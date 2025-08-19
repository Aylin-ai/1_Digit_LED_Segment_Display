#include <avr/io.h>
#include <util/delay.h>

#define UP_PIN PD4
#define UP_RIGHT_PIN PD5
#define UP_LEFT_PIN PD3
#define MIDDLE_PIN PD2
#define DOWN_LEFT_PIN PD6
#define DOWN_PIN PD7
#define DOWN_RIGHT_PIN PB0
#define DP_PIN PB1

void clear_pin()
{
    for (int i = 2; i < 8; i++)
    {
        PORTD &= ~(1 << i);
    }

    PORTB &= ~(1 << PB0) & ~(1 << PB1);
}

void set_1(void)
{
    clear_pin();
    PORTD |= (1 << UP_RIGHT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_2(void)
{
    clear_pin();
    PORTD |= (1 << UP_PIN) | (1 << UP_RIGHT_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_LEFT_PIN) | (1 << DOWN_PIN);
    PORTB |= (1 << DP_PIN);
}

void set_3(void)
{
    clear_pin();
    PORTD |= (1 << UP_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_PIN) | (1 << UP_RIGHT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_4(void)
{
    clear_pin();
    PORTD |= (1 << UP_LEFT_PIN) | (1 << MIDDLE_PIN) | (1 << UP_RIGHT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_5(void)
{
    clear_pin();
    PORTD |= (1 << UP_PIN) | (1 << UP_LEFT_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_6(void)
{
    clear_pin();
    PORTD |= (1 << UP_PIN) | (1 << MIDDLE_PIN) | (1 << UP_LEFT_PIN) | (1 << DOWN_LEFT_PIN) | (1 << DOWN_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_7(void)
{
    clear_pin();
    PORTD |= (1 << UP_PIN) | (1 << UP_RIGHT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_8(void)
{
    clear_pin();
    for (int i = 2; i < 8; i++)
    {
        PORTD |= (1 << i);
    }
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

void set_9(void)
{
    clear_pin();
    for (int i = 2; i < 8; i++)
    {
        if (i == 6)
            continue;
        PORTD |= (1 << i);
    }
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN);
}

int main(void) {
    
    for (int i = 2; i < 8; i++)
    {
        DDRD |= (1 << i);
    }

    DDRB |= (1 << PB0) | (1 << PB1);

    while (1) 
    {
        set_1();

        _delay_ms(1000);

        set_2();

        _delay_ms(1000);

        set_3();

        _delay_ms(1000);

        set_4();

        _delay_ms(1000);

        set_5();

        _delay_ms(1000);

        set_6();

        _delay_ms(1000);

        set_7();

        _delay_ms(1000);

        set_8();

        _delay_ms(1000);

        set_9();

        _delay_ms(1000);
    }
}
