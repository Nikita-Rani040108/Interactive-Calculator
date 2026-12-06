#include<stdio.h>
int main()
{
	float num1,num2,result;
	char op;
	printf("Enter 1st number:");
	scanf("%f",&num1);
	printf("Enter 2nd number:");
	scanf("%f",&num2);
	printf("Enter your operator:+,-,*,/:");
	scanf(" %c",&op);
	switch(op)
	{
		case'+':
			result=num1+num2;
			printf("Result=%.2f",result);
			break;
		case'-':
			result=num1-num2;
			printf("Result=%.2f",result);
			break;
		case'*':
			result=num1*num2;
			printf("Result=%.2f",result);
			break;
		case'/':
			if(num2!=0)
				printf("Result=%.2f",num1/num2);
			else
				printf("Division is not possible");
			break;
		default:
			printf("Invalid Operator");
	}
	return 0;
}
