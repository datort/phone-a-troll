# PhoneATroll - FeTAp 0111 Game Controller Project

Turn your vintage Deutsche Bundespost FeTAp 0111 phone into a unique game controller! This project transforms an old phone into a numpad controller, perfect for playing retro games like Hugo.

[![Watch the Video](https://img.shields.io/badge/YouTube-Watch%20Tutorial-red)](https://youtu.be/7n7WMO9uasc)

## 🎮 Project Overview

This project demonstrates how to repurpose a classic FeTAp 0111 telephone by Deutsche Bundespost into a USB input device. The main goal was to use the phone's dial pad as a controller for playing games, specifically the classic game Hugo, adding a unique retro twist to your gaming experience.

## 🛠️ Hardware Requirements

- FeTAp 0111 telephone (or similar)
- ESP 32 S3 Zero
- Basic soldering equipment
- USB cable

## ⚙️ PlatformIO Installation & Setup

1. Install [VSCode](https://code.visualstudio.com/)
2. Install the [PlatformIO extension](https://platformio.org/install/ide?install=vscode)
3. Clone this repository or download the source code
4. Open the project folder in VSCode
5. Let PlatformIO initialize the project and install dependencies
6. Build and upload the project to your Arduino board using PlatformIO

## 🔧 Arduino IDE Setup

If you prefer using the Arduino IDE, follow these steps:

1. Download and install the [Arduino IDE](https://www.arduino.cc/en/software)
2. Install required libraries through the Arduino Library Manager:
   - Keyboard Library (usually included with Arduino IDE)
   - FastLED Library (3.6.0)

3. Create a new sketch and copy the contents of `src/main.cpp` into it
   - Remove the `#include <Arduino.h>` line as it's automatically included in Arduino IDE
   - Ensure the file extension is `.ino` instead of `.cpp`

4. Configure your Arduino IDE:
   - Select the correct board
   - Select the correct port
   - Set the appropriate processor settings if required

5. Upload the code to your Arduino board

## 📌 Important Notes

- The PlatformIO version includes additional project management features and automated dependency handling
- When using Arduino IDE, you'll need to manage libraries manually
- Make sure to select the correct board type as this project requires a board with USB capabilities (like the Pro Micro)

## 🔌 Wiring Instructions

Connect your FeTAp 0111 keypad to the ESP32-S3-ZERO according to this wiring diagram:

![Wiring Diagram](images/wiring_diagram.png)


## 🎯 How to Use

1. Connect the modified FeTAp 0111 to your computer via USB
2. The phone will be recognized as a USB keyboard device
3. Use these inputs to control your game (e.g., Hugo)
4. Use * to flip the keyboard layout to match a real keyboards numpad orientation


## 🔍 Troubleshooting

- **Phone not recognized**: Check USB connections and ensure correct board type is selected
- **Wrong inputs**: Verify the wiring connections between the phone and Arduino
- **No inputs detected**: Make sure the correct pins are defined in the code

## 📺 Video Tutorial

Check out the complete build and demonstration in my YouTube video: [https://youtu.be/7n7WMO9uasc]

## 📝 License

This project is open source and available under the [MIT License](LICENSE).

## 🤝 Contributing

Feel free to fork this project, submit issues, and create pull requests. All contributions are welcome!

---

Made with ❤️ by datort | youtube.com/@datort