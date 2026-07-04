# LED Brightness Buttons Project
Simple arduino project on a breadboard. Utilizes a 10K ohm resistor, two 330 ohm resistors, an LED, an active buzzer, and two buttons.

## Function
The circuit is simple and easy to understand. A 5V rail and ground rail are created to hook up the buttons and ground wires for the components. One wire carrying 5V runs to a pull-up resistor connected to one button, while another wire connects to a second button. These two buttons are the controls for turning brightness up and down. The pull-up resistors keep the buttons at a steady 1 value, which is read by arduino pins. When the arduino detects that a button is pushed (value changes to 0) it increases or decreases the brightness of the LED. If the LED goes above 255 or below 0, a buzzer turns on to tell the user the limit has been reached.

## Breadboard Build
<img width="4032" height="3024" alt="IMG_5536" src="https://github.com/user-attachments/assets/4a388a3d-c3bf-4e14-aec3-2552eee8a2c7" />
