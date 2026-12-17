#ifndef __OLED_H
#define __OLED_H 

#include "main.h"   /* HAL 库头文件（提供 HAL_GPIO_WritePin 等） */

/* ---- 外部变量声明 ----
   hi2c1 真正定义在 main.c 里；别的 .c 文件想用它，
   必须在 .h 里写上 extern 声明，编译器才知道"它定义在别处"。 */
extern I2C_HandleTypeDef hi2c1;
#include "stdlib.h"	

//-----------------测试LED端口定义---------------- 


//-----------------OLED端口定义---------------- 






#define OLED_CMD  0	//写命令
#define OLED_DATA 1	//写数据
#define u8 unsigned char
#define u32 unsigned int

void OLED_ClearPoint(u8 x,u8 y);
void OLED_ColorTurn(u8 i);
void OLED_DisplayTurn(u8 i);
/* 已改为硬件 I2C：内部用 HAL_I2C_Master_Transmit，不再用 GPIO 模拟时序 */
void OLED_WR_Byte(u8 dat,u8 mode);
void OLED_DisPlay_On(void);
void OLED_DisPlay_Off(void);
void OLED_Refresh(void);
void OLED_Clear(void);
void OLED_DrawPoint(u8 x,u8 y);
void OLED_DrawLine(u8 x1,u8 y1,u8 x2,u8 y2);
void OLED_DrawCircle(u8 x,u8 y,u8 r);
void OLED_ShowChar(u8 x,u8 y,u8 chr,u8 size1);
void OLED_ShowString(u8 x,u8 y,u8 *chr,u8 size1);
void OLED_ShowNum(u8 x,u8 y,u32 num,u8 len,u8 size1);
void OLED_ShowChinese(u8 x,u8 y,u8 num,u8 size1);
void OLED_ScrollDisplay(u8 num,u8 space);
void OLED_WR_BP(u8 x,u8 y);
void OLED_ShowPicture(u8 x0,u8 y0,u8 x1,u8 y1,u8 BMP[]);
void OLED_Init(void);

#endif
