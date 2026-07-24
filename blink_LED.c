#define F_CPU 16000000UL   // 16 MHz
#include <util/delay.h>

#define DDRB   _SFR_IO8(0x04)
#define PORTB  _SFR_IO8(0x05)
#define DDB5 5
#define PORTB5 5

int main(void) {
    DDRB |= (1 << DDB5);   // Set PB5 as output

    while (1) { 
        PORTB ^= (1 << PORTB5);  // Toggle PB5
        _delay_ms(500);
    }
}
