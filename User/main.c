#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"


uint32_t i;

int main(void)
{
	/*OLED初始化*/
	OLED_Init();
	
	OLED_Clear();
	//用全局数组刷新显示
	OLED_UPDate();


	// 显示日期
	OLED_ShowString(1,1,"2025-12-31");
	


	// //23时倒计时显示
	OLED_ShowTime(4,2,2);
	OLED_ShowTime(4,4,3);
	OLED_ShowTime(4,6,10);
	// //59分倒计时显示
	OLED_ShowTime(4,7,5);
	OLED_ShowTime(4,9,9);
	OLED_ShowTime(4,11,10);


	//秒倒计时显示
	for(i=45;i<60;i++){
		OLED_ShowTime(4,12,i/10);
		OLED_ShowTime(4,14,i%10);
		Delay_ms(1000);
	}

	// //23时倒计时显示
	OLED_ShowTime(4,2,0);
	OLED_ShowTime(4,4,0);
	OLED_ShowTime(4,6,10);
	// //59分倒计时显示
	OLED_ShowTime(4,7,0);
	OLED_ShowTime(4,9,0);
	OLED_ShowTime(4,11,10);
	//秒计时
	OLED_ShowTime(4,12,0);
	OLED_ShowTime(4,14,0);

	OLED_ShowString(1,1,"2026-1-1     ");
	Delay_ms(600);


	//用全局数组刷新显示
	OLED_Clear();
	OLED_UPDate();
	//显示新年快乐
	OLED_ShowBMP(1);
	OLED_UPDate();

	Delay_ms(2500);

	for(i=0;i<128;i++){
		//每行左移不循环
		OLED_Shift_left_nocycle(1,1);
		OLED_Shift_left_nocycle(2,1);
		OLED_Shift_left_nocycle(3,1);
		OLED_Shift_left_nocycle(4,1);
		OLED_Shift_left_nocycle(5,1);
		OLED_Shift_left_nocycle(6,1);
		OLED_Shift_left_nocycle(7,1);
		OLED_Shift_left_nocycle(8,1);
		OLED_UPDate();
		Delay_ms(10);
	}


	//在新的一年里
	OLED_Clear();
	OLED_UPDate();
	OLED_ShowCHinese(1,2,12);
	Delay_ms(400);
	OLED_ShowCHinese(1,4,13);
	Delay_ms(400);
	OLED_ShowCHinese(1,6,14);
	Delay_ms(400);
	OLED_ShowCHinese(1,8,15);
	Delay_ms(400);
	OLED_ShowCHinese(1,10,16);
	Delay_ms(400);
	OLED_ShowCHinese(1,12,17);
	Delay_ms(1000);

	//芳淋真诚的
	OLED_ShowCHinese(4,3,6);
	Delay_ms(400);
	OLED_ShowCHinese(4,5,7);
	Delay_ms(400);
	OLED_ShowCHinese(4,8,18);
	Delay_ms(400);
	OLED_ShowCHinese(4,10,19);
	Delay_ms(400);
	OLED_ShowCHinese(4,12,20);
	Delay_ms(1000);


	//祝福大家
	OLED_ShowCHinese(7,4,8);
	Delay_ms(400);
	OLED_ShowCHinese(7,6,9);
	Delay_ms(400);
	OLED_ShowCHinese(7,8,21);
	Delay_ms(400);
	OLED_ShowCHinese(7,10,22);
	Delay_ms(2000);
	

	//用全局数组刷新显示
	OLED_Clear();
	OLED_UPDate();

	//新的一年
	OLED_ShowCHinese(5,4,13);
	OLED_ShowCHinese(5,6,14);
	OLED_ShowCHinese(5,8,15);
	OLED_ShowCHinese(5,10,16);
	Delay_ms(1500);
	//快乐+1
	OLED_ShowCHinese(1,1,24);
	OLED_ShowCHinese(1,3,25);
	OLED_ShowCHinese(1,5,23);
	Delay_ms(1000);
	//健康+1
	OLED_ShowCHinese(3,5,26);
	OLED_ShowCHinese(3,7,27);
	OLED_ShowCHinese(3,9,23);
	Delay_ms(1000);
	//金钱+1
	OLED_ShowCHinese(7,5,28);
	OLED_ShowCHinese(7,7,29);
	OLED_ShowCHinese(7,9,23);
	Delay_ms(1000);

	//一行二行左移，三行四行右移，七行八行左移
	for(i=0;i<400;i++){
		OLED_Shift_left(1,2);
		OLED_Shift_left(2,2);
		OLED_Shift_right(3,1);
		OLED_Shift_right(4,1);
		OLED_Shift_left(7,3);
		OLED_Shift_left(8,3);
		OLED_UPDate();
		Delay_ms(10);
	}


	//交错移动显示图像
	OLED_BMPShiftEffect(2,1);


	//显示全屏图像
	OLED_ShowBMP(0);
	OLED_UPDate();


	

	while (1)
	{

	}
}
