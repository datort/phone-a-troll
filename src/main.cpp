#include <Arduino.h>
#include "USB.h"
#include "USBHIDKeyboard.h"
#include <FastLED.h>

USBHIDKeyboard Keyboard;
USBHID HID;

#define LED_PIN 21
#define NUM_LEDS 1

CRGB leds[NUM_LEDS];

#define NUM_COLUMNS 3
#define NUM_ROWS 4


int columns[NUM_COLUMNS] = { 4, 5, 6 };
int rows[NUM_ROWS] = { 7, 8, 9, 10 };

const int regularKeySet[NUM_COLUMNS][NUM_ROWS] = {
  { KEY_KP_1, KEY_KP_4, KEY_KP_7, -2 },
  { KEY_KP_2, KEY_KP_5, KEY_KP_8, KEY_KP_0 },
  { KEY_KP_3, KEY_KP_6, KEY_KP_9, -3 },
};

const int flippedKeySet[NUM_COLUMNS][NUM_ROWS] = {
  { KEY_KP_7, KEY_KP_4, KEY_KP_1, -2 },
  { KEY_KP_8, KEY_KP_5, KEY_KP_2, KEY_KP_0 },
  { KEY_KP_9, KEY_KP_6, KEY_KP_3, -3 },
};

int previousReading = -1;
bool keymapFlipped = false;

int getUserInput() {
  int detectedKeyPress = -1;

  for (int i = 0; i < NUM_COLUMNS; i++) {
    digitalWrite(columns[i], HIGH);
    delay(2);

    for (int j = 0; j < NUM_ROWS; j++) {
      int buttonPressed = digitalRead(rows[j]);
      int value = !keymapFlipped ? regularKeySet[i][j] : flippedKeySet[i][j];

      if (!buttonPressed && value == previousReading) {
        previousReading = -1;
      }

      if (buttonPressed && value == previousReading) {
        continue;
      }

      if (buttonPressed) {
        previousReading = value;
        detectedKeyPress = value;
        Serial.println(value);
      }

      delay(2);
    }

    digitalWrite(columns[i], LOW);
    delay(2);
  }

  return detectedKeyPress;
}

void setup() {
  FastLED.addLeds<WS2812, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(50);
  FastLED.clear();
  FastLED.show();

  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);

  pinMode(7, INPUT_PULLDOWN);
  pinMode(8, INPUT_PULLDOWN);
  pinMode(9, INPUT_PULLDOWN);
  pinMode(10, INPUT_PULLDOWN);

  Serial.begin(115200);
  while (!Serial)
    ;

  delay(1000);
  Serial.println("Starting USB Keyboard");

  HID.begin();
  Keyboard.begin();
  USB.begin();
}

void loop() {
  int value = getUserInput();
  Serial.println(value);

  if (value != -1) {
    if (value == -2 || value == -3) {
      keymapFlipped = !keymapFlipped;
    } else {
      leds[0] = CRGB::Blue;
      FastLED.show();
      Keyboard.press(value);

      delay(80);

      Keyboard.release(value);
      leds[0] = CRGB::Black;
      FastLED.show();
    }
  }

  Serial.print(".");
  delay(10);
}
