#include <stdio.h>
#include <math.h>

float area_triangle(float a, float b, float c) 
{

	float p = (a + b + c) / 2;
	float s = sqrt(p*(p-a)*(p-b)*(p-c));

	return s;

}

int compare_round(int a, int b)
{
	int rastiza;

	if (a > b) {
		rastiza = a - b;
		return rastiza;
	}
	else if (a < b) {
		rastiza = b - a;
		return rastiza;
	}
	else {
		return 0;
	}

}

void draw_round(char a)
{
	printf("\nЗакрашенный треугольник:\n\n");

	for (int i = 1; i <= 8; i++) {
		for (int j = 1; j <= i; j++) {
			printf("%c", a);
		}
		printf("\n");
	}
	printf("\n");
}

void main() 
{
	int menu, vis_a, vis_b;
	char simbol;
	float a, b, c;

	menu: printf("Напишите номер пункта меню:\n");
	printf("- 1 - рассчитать площадь\n");
	printf("- 2 - сравнить фигуры по высоте\n");
	printf("- 3 - нарисовать фигуру\n");

	scanf("%d", &menu);

	switch (menu) {
	case(1):
		printf("Введите сторону a: ");
		scanf("%f", &a);
		printf("Введите сторону b: ");
		scanf("%f", &b);
		printf("Введите сторону c: ");
		scanf("%f", &c);

		printf("Площадь треугольника = %f\n\n", area_triangle(a, b, c));
		goto menu;

	case(2):
		printf("Введите высоту a: ");
		scanf("%d", &vis_a);
		printf("Введите высоту b: ");
		scanf("%d", &vis_b);
		printf("Разница %d\n\n", compare_round(vis_a, vis_b));
		goto menu;

	case(3):
		printf("Введите символ закрашивания: ");
		scanf(" %c", &simbol);
		draw_round(simbol);
		goto menu;

	default: 
		break;
	}

	return 0;
}