#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,sum,diff;
printf("enter the first number ");
scanf("%d",&a);
printf("enter the second number");
scanf("%d",&b);
sum=a+b;
diff=a-b;
printf("addition of %d and %d is %d\n",a,b,sum);
printf("subtraction of %d and %d is %d\n",a,b,diff);
getch();
}