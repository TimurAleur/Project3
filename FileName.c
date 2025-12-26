#include<stdio.h>
#include<conio.h>
#include<locale.h>
#include<math.h>
#define _USE_MATH_DEFINES
void main(void)
{
	setlocale(LC_ALL, "rus");
	int x;
	printf("Введите номер детали:\n");
	scanf_s("%d", &det);
	switch (det)
	{
	case  1: printf("\n Ваша деталь - шуруп");
		break;
	case  2: printf("\n Ваша деталь - винт");
		break;
	case  3: printf("\n Ваша деталь - гвоздь");
		break;
	case  4: printf("\n Ваша деталь - гайка");
		break;
	case  5: printf("\n Ваша деталь - болт");
		break;
	default: printf("\n Детали под таким номером нет");
		break;
	}
	_getch();
}
