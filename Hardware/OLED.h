#ifndef __OLED_H
#define __OLED_H

#include <stdint.h>
#include "OLED_Data.h"

/*参数宏定义*********************/
#define OLED_8X16				8
#define OLED_6X8				6

/*IsFilled参数数值*/
#define OLED_UNFILLED			0
#define OLED_FILLED				1

/*初始化函数*/
void OLED_Init(void);

//刷新显示函数，传入一个128x64的显存数组指针，刷新显示
void OLED_UPDate(void);

//清屏函数
void OLED_Clear(void);

//指定位置显示数字0-9
//参数1：要显示的行数，范围：1~4
//参数2：要显示的列数，范围：1~16
//参数3：要显示的数字，范围：0~9
void OLED_Test(uint8_t row, uint8_t col, uint8_t num);

//在指定位置显示字符串
//参数1：要显示的行数，范围：1~4
//参数2：要显示的列数，范围：1~16
//参数3：要显示的字符串
void OLED_ShowString(uint8_t row, uint8_t col, char *str);

//显示汉字
void OLED_ShowCHinese(uint8_t row, uint8_t col, uint8_t num);

//在指定位置绘制下框线
void OLED_DrawBottomLine(uint8_t row, uint8_t col, uint8_t length);

//在指定位置绘制上框线
void OLED_DrawTopLine(uint8_t row, uint8_t col, uint8_t length);

//在指定行左移
void OLED_Shift_left(unsigned char row, unsigned char speed);

//在指定行左移,不循环
void OLED_Shift_left_nocycle(unsigned char row, unsigned char speed);

//在指定行右移
void OLED_Shift_right(unsigned char row, unsigned char speed);

//在指定位置使用TimeNum16x32字模显示时间数字
void OLED_ShowTime(uint8_t row, uint8_t col, uint8_t num);

//图像显示函数
void OLED_ShowBMP(uint8_t num);

//交错移动显示图像
void OLED_BMPShiftEffect(uint8_t num, uint8_t speed);

//显示效果预设函数
void OLED_DisplayEffect(uint8_t effect);
#endif

