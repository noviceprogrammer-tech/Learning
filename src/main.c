#define F_CPU 12000000UL  // 12 MHz external crystal
#include <avr/io.h>
#include <util/delay.h>

#define LED_PIN PB1  // Use PB1 for LED

int main(void)
{
	
	// Set PB1 as output
	DDRB |= (1 << LED_PIN);

	while (1)
	{
		// Turn LED on
		PORTB |= (1 << LED_PIN);
		_delay_ms(500);  // 500ms delay

		// Turn LED off
		PORTB &= ~(1 << LED_PIN);
		_delay_ms(500);  // 500ms delay
	}
}
