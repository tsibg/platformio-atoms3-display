# M5Stack AtomS3 Display Example - Minimal PlatformIO Project

A minimal running example to get the M5Stack AtomS3 display working quickly in PlatformIO.

## Quick Summary

Every second, the program draws a random colored circle at a random position and displays the seconds since boot, along with the display dimensions.

## Dependencies

This project requires the following libraries:

* **M5GFX**: https://github.com/m5stack/M5GFX
* **M5Unified**: https://github.com/m5stack/M5Unified  
* **M5AtomS3**: https://github.com/m5stack/M5AtomS3

## Documentation
This served me as a foundation for more complex AtomS3 display applications.

This is a minimal PlatformIO project designed to get the M5Stack AtomS3's built-in display running with the least amount of code. The example demonstrates basic display functionality using the M5GFX graphics library, providing a simple starting point for AtomS3 development.

### Key Features
- Minimal setup with essential M5AtomS3 initialization
- Text rendering with customizable size and color
- Continuous display update loop for responsive operation

## Dependencies

`platformio.ini` Dependancies:
* **M5GFX**: https://github.com/m5stack/M5GFX
* **M5Unified**: https://github.com/m5stack/M5Unified  
* **M5AtomS3**: https://github.com/m5stack/M5AtomS3


## Hardware Requirements

- M5Stack AtomS3 development board
- USB-C cable for programming and power

## Usage

1. Install PlatformIO
2. Clone this repository
3. Open the project in PlatformIO
4. Build and upload to your AtomS3 device

## Original Example

This project is based on the official M5Stack example: [display.ino](https://github.com/m5stack/M5AtomS3/blob/main/examples/Basics/display/display.ino)