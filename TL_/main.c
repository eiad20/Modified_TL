#include"STD_TYPES.h"
#include"BIT_MATH.h"
#include"DIO_interface.h"
#include<avr/io.h>
#include<util/delay.h>

 int main(void)
{
	 u16 time1[5] = {0b01101111,0xFF,0b00000111,0b01111101,0b01101101}; //9 ~ 5
	 u16 time2[5] = {0b01100110,0b01001111,0b01011011,0b00000110,0b00111111}; //4 ~ 0

    DIO_voidInit();
   while(1)
   {
	DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN0,DIO_HIGH);
    PORTC = 0b01011011;
    PORTD = 0b00111111;
    _delay_ms(1000);
    PORTC = 0b00000110;
    for (int i = 0; i < 4; i++)
    {
    	PORTD = time1[i];
    	_delay_ms(1000);
    }
    PORTD = 0b01101101;
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN1,DIO_HIGH);
   _delay_ms(1000);
    for (int i = 0; i < 4; i++)
        {
        	PORTD = time2[i];
        	_delay_ms(1000);
        }
    PORTD = 0b00111111;
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN2,DIO_HIGH);
    _delay_ms(1000);
    PORTC = 0b00111111;
    for (int i = 0; i < 4; i++)
       {
           PORTD = time1[i];
           _delay_ms(1000);
       }
    PORTD = 0b01101101;
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN3,DIO_HIGH);
    _delay_ms(1000);
    for (int i = 0; i < 4; i++)
       {
           PORTD = time2[i];
           _delay_ms(1000);
       }
    PORTD = 0b00111111;
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN4,DIO_HIGH);
    _delay_ms(200);
    PORTA = 0b00100000;
    PORTD = 0b01101101;
    _delay_ms(1000);
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN6,DIO_HIGH);
    PORTD = 0b01100110;
    _delay_ms(1000);
    DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN7,DIO_HIGH);
    PORTD = 0b01001111;
    _delay_ms(1000);
    DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN0,DIO_HIGH);
    PORTD = 0b01011011;
    _delay_ms(1000);
    DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN1,DIO_HIGH);
    PORTD = 0b00000110;
    _delay_ms(1000);
    PORTA = 0x00;
    PORTB = 0b00000100;
    DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN2,DIO_HIGH);
        PORTC = 0b01011011;
        PORTD = 0b00111111;
        _delay_ms(1000);
        PORTC = 0b00000110;
        for (int i = 0; i < 4; i++)
        {
        	PORTD = time1[i];
        	_delay_ms(1000);
        }
        PORTD = 0b01101101;
        DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN3,DIO_HIGH);
       _delay_ms(1000);
        for (int i = 0; i < 4; i++)
            {
            	PORTD = time2[i];
            	_delay_ms(1000);
            }
        PORTD = 0b00111111;
        DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN4,DIO_HIGH);
        _delay_ms(1000);
        PORTC = 0b00111111;
        for (int i = 0; i < 4; i++)
           {
               PORTD = time1[i];
               _delay_ms(1000);
           }
        PORTD = 0b01101101;
        DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN5,DIO_HIGH);
        _delay_ms(1000);
        for (int i = 0; i < 4; i++)
           {
               PORTD = time2[i];
               _delay_ms(1000);
           }
        PORTD = 0b00111111;
        DIO_u8SetPinValue(DIO_u8_PORTB,DIO_u8_PIN6,DIO_HIGH);
        _delay_ms(200);
        PORTB = 0x00;
//while
   }
 //int main
}

