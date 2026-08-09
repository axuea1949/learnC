//platinum.c your weight in platinnum
#include <stdio.h>
int main(void)
{
	float weight; 
	float value;
	printf("Are you worth your weight in platinum?\n");
	printf("Let's check it out.\n");
	printf("please enter your weight in pounds:  ");
	scanf_s("%f", &weight);
	value = 1700.0 * weight * 14.5833;

	printf("Your weight in platinum is worth %.2f.\n", value);
	printf("you are easity worth that! if platinum prices drop,\n");
	printf("eat more to maintian your value.\n");

	return 0;

}
//yes ol