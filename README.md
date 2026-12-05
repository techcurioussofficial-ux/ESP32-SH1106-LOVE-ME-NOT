# ESP32 SH1106 OLED Lyrics Visualizer – Love Me Not

An ESP32-based OLED lyrics visualizer featuring 9 animated backgrounds on a 128×64 SH1106 SPI OLED display.

This project combines OLED graphics and animations to create a mini visualizer that displays lyrics with animated backgrounds.

## Project Overview

The ESP32 controls the SH1106 OLED display and renders lyrics along with animated visual effects.

The project includes 9 different animated backgrounds, creating a unique visual experience on a compact OLED display.

## Features

- 9 animated OLED backgrounds
- Lyrics display on OLED
- SH1106 128×64 SPI OLED support
- ESP32-based animation control
- Compact and low-cost DIY project
- Offline operation

## Components Required

- ESP32 Development Board
- SH1106 1.3-inch OLED Display (128×64, SPI)
- Jumper Wires
- USB Cable
- Computer with Arduino IDE

## Software Required

- Arduino IDE
- ESP32 Board Package
- Required libraries used by the project code

## Circuit Connections

The project uses an SH1106 SPI OLED display with an ESP32.

**Important:** Follow the exact GPIO pin connections defined in the Arduino code. SPI OLED modules may have different pin arrangements depending on the wiring and configuration.


### ESP8266 NodeMCU Connections

| OLED Pin | ESP8266 NodeMCU |
|---|---|
| VCC | 3V3 |
| GND | GND |
| SDA | D2 (GPIO 4) |
| SCL | D1 (GPIO 5) |

**Note:** Use the same connections for compatible 0.96-inch and 1.3-inch I2C OLED displays.
## Installation & Setup

1. Download or clone this repository.
2. Extract the project ZIP file.
3. Open the Arduino `.ino` file in Arduino IDE.
4. Install the libraries required by the code.
5. Connect the SH1106 OLED display to the ESP32 according to the configured SPI pins.
6. Select your ESP32 board and COM port.
7. Upload the code.
8. Enjoy the animated OLED lyrics visualizer!

## How It Works

The ESP32 processes the animation frames and lyrics, then sends the graphics to the SH1106 OLED display through SPI communication.

The different animation backgrounds create visual effects while the lyrics are displayed on the screen.

## Applications

- DIY OLED Animation Projects
- Music Lyrics Visualizers
- ESP32 Display Experiments
- Embedded Graphics Projects
- Electronics Learning Projects


## Project Images

### OLED Setup
![OLED Setup](Images/OLED-Setup.png)

### OLED Animation
![OLED Animation](Images/OLED-Animation.png)

### Wiring Diagram
![Wiring Diagram](Images/Wiring-Diagram.png)

## Author

**Created by TechCurious**

Website: https://techcurious.in

GitHub: https://github.com/techcurioussofficial-ux

If you like this project, don't forget to ⭐ the repository!
