/*
 * board.h
 *
 *  Created on: May 18, 2026
 *      Author: dev0
 */

#ifndef APPLICATION_USER_BOARD_BOARD_H_
#define APPLICATION_USER_BOARD_BOARD_H_

#include "stm32f4xx_hal.h"

#include "adc.h"
#include "button.h"
#include "eeprom.h"
#include "encoder.h"
#include "lcd.h"

void Board_Init(void);

#endif /* APPLICATION_USER_BOARD_BOARD_H_ */
