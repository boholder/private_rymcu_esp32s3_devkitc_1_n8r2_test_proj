#define BOARD_ENV 1
#define SIM_ENV 2

#ifdef ARDUINO
#include <Arduino.h>

#if PIO_ENV == BOARD_ENV
#include <bb_spi_lcd.h>
#endif

BB_SPI_LCD lcd;

void setup()
{
    lcd.begin(DISPLAY_WS_LCD_169);
    lcd.setRotation(90);
    lcd.fillScreen(TFT_WHITE);
    lcd.setTextColor(TFT_BLACK);
    lcd.setFont(FONT_12x16);
    lcd.println("Generic SPI display");
    lcd.println("Using bb_spi_lcd");
}

void loop()
{
}

#else

#if PIO_ENV == SIM_ENV
#include "lvgl.h"
#include "demos/lv_demos.h"
#include "../hal/sdl2/app_hal.h"
#endif

int main(void)
{
    lv_init();

    hal_setup();

    lv_demo_widgets();

    hal_loop();
}

#endif /*ARDUINO*/
