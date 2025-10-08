#include<stdio.h>
#include<math.h>
int main()
{
int a=3,b=6,c=8;
float s,area;
s= (a+b+c) /2.0;
area=sqrt(s*(s-a)*(s-b)*(s-c));
printf("area =%.2f",area);








return 0;}
