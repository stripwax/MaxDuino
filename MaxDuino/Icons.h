#ifndef ICONS_H_INCLUDED
#define ICONS_H_INCLUDED

#ifdef USE_ICONS

#ifndef OLED1306_128_64
#error "Icons are supported only on OLED1306"
#else

#define ICON_MOTOR_CTL 0
#define ICON_NO_MOTOR_CTL 1
#define ICON_NO_UEFINV 2
#define ICON_UEFINV 3
#define ICON_TURBO_2X 4
#define ICON_TURBO_4X 5
#define ICON_BAUD_1200 6
#define ICON_BAUD_2400 7
#define ICON_BAUD_3150 8
#define ICON_BAUD_3600 9
#define ICON_BAUD_3850 10
#define ICON_ERROR 11
#define ICON_BLANK 12
#define ICON_SKIP_2A 13
#define ICON_STOP_2A 14
#define ICON_DIR 15

const unsigned char iconFont[][32] PROGMEM = {
#include "icons/icons_32x16.h"
};

#endif  // OLED1306
#endif  // USE_ICONS

#endif  // FONTS_H_INCLUDED
