/*
 * button.h
 *
 *  Created on: May 18, 2026
 *      Author: dev0
 */

#ifndef APPLICATION_USER_BOARD_BUTTON_H_
#define APPLICATION_USER_BOARD_BUTTON_H_

#include "stm32f4xx_hal.h"

// 按键枚举
typedef enum {
    BUTTON_K1 = 0,
    BUTTON_K2,
    BUTTON_K3,
    BUTTON_ENCODER, // 编码器按键
    BUTTON_MAX
} Button_TypeDef;

// 初始化所有按键
void Board_Button_Init(void);
// 读取按键状态（返回1表示按下，0表示松开）
uint8_t Board_Button_GetState(Button_TypeDef button);
// 检测按键是否被按下（消抖后的单次触发）
uint8_t Board_Button_IsPressed(Button_TypeDef button);

#endif

#endif /* APPLICATION_USER_BOARD_BUTTON_H_ */
