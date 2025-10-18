#include <stdio.h>
#include <locale.h>
#include <math.h>
#define _CRT_SECURE_NO_DEPRECATE

int main()
{
	setlocale(LC_CTYPE, "RUS");
	float n, x;
	float res = 0;
	scanf("%f", &n);
	scanf("%f", &x);
	for (float i = 1; i <= n; i++)
		res += pow(sin(x), i);
		printf("Результат: %f", res);
}