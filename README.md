# AVR Bare-Metal LED Blink (ATmega328P)

A simple bare-metal C project that blinks an LED connected to **PB5 (Digital Pin 13)** on the **ATmega328P** using direct register manipulation. This project does not use the Arduino framework or any external libraries except the standard AVR delay utility.

---

## Overview

This project demonstrates the fundamentals of AVR embedded programming by directly configuring GPIO registers instead of using high-level Arduino functions such as `pinMode()` and `digitalWrite()`.

The LED connected to **PB5** is toggled every **500 ms**, creating a continuous blinking effect.

---

## Features

- Bare-metal AVR programming
- Direct register-level GPIO control
- No Arduino framework
- No HAL or third-party libraries
- Uses AVR-GCC
- Simple and beginner-friendly project
- Suitable as the first project in an AVR embedded learning roadmap

---

## Hardware Requirements

| Component | Description |
|-----------|-------------|
| Microcontroller | ATmega328P |
| Development Board | Arduino Uno (used only as hardware) or standalone ATmega328P |
| Clock | 16 MHz |
| LED | On-board LED connected to PB5 (Digital Pin 13) |

---

## Software Requirements

- AVR-GCC
- AVR-LibC
- AVRDUDE (for flashing)
- Microchip Studio or VS Code + AVR Toolchain

---

## Project Structure

```
AVR_LED_Blink/
│
├── main.c
├── README.md
```

---

## Working Principle

1. Configure **PB5** as an output by setting its corresponding bit in the `DDRB` register.
2. Continuously toggle the PB5 output using the `PORTB` register.
3. Wait for **500 milliseconds** using `_delay_ms()`.
4. Repeat forever.

---

## Register Explanation

### DDRB (Data Direction Register B)

Controls whether each pin on Port B acts as an input or output.

```
0 = Input
1 = Output
```

```
DDRB |= (1 << DDB5);
```

Sets PB5 as an output.

---

### PORTB (Port B Data Register)

Controls the output level of Port B pins.

```
PORTB ^= (1 << PORTB5);
```

Uses the XOR operator (`^=`) to toggle PB5.

If PB5 is:

- LOW → becomes HIGH
- HIGH → becomes LOW

---

## Code Flow

```
Start
   │
   ▼
Configure PB5 as Output
   │
   ▼
Infinite Loop
   │
   ├── Toggle PB5
   │
   ├── Delay 500 ms
   │
   └── Repeat
```

---

## Expected Output

The onboard LED connected to **PB5 (Digital Pin 13)** blinks continuously with a **500 ms ON** and **500 ms OFF** interval.

---

## Key Concepts Covered

- AVR architecture
- GPIO fundamentals
- Registers
- Bit manipulation
- Output pin configuration
- Infinite loop
- Software delay
- Bare-metal embedded programming

---

## Source Code

```c
#define F_CPU 16000000UL
#include <util/delay.h>

#define DDRB   _SFR_IO8(0x04)
#define PORTB  _SFR_IO8(0x05)

#define DDB5   5
#define PORTB5 5

int main(void)
{
    DDRB |= (1 << DDB5);

    while (1)
    {
        PORTB ^= (1 << PORTB5);
        _delay_ms(500);
    }
}
```

---

## Learning Objectives

After completing this project, you should understand:

- How AVR GPIO registers work
- Difference between DDR and PORT registers
- Bitwise operations in embedded C
- Infinite loops in firmware
- Generating delays using AVR-LibC
- Writing simple bare-metal firmware without Arduino APIs

---

## Future Improvements

- LED blink using Timer0 interrupts
- Multiple LED patterns
- Push button input
- External interrupt-based LED control
- PWM LED brightness control
- Modular GPIO driver development

---

## Author

**Pavan**

Embedded Firmware Developer (Fresher)

GitHub: https://github.com/pavan-firmware

LinkedIn: https://www.linkedin.com/in/pavan-firmware

---

## License

This project is released under the MIT License. Feel free to use, modify, and learn from it.
