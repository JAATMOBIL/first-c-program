//SUM 
//AREA OF rectangle
//AREA OF CIRCLE 
//#include <iostream>
#include<stdio.h>
#define pi 3.14
int sum(int a, int b)
{
    int c;
    c=a+b;
    return c;
}
int aor(int a, int b)
{
    int c;
    c=a*b;
    return c;
}
int aoc(int a)
{
    float c=2*a*pi;
    printf("%f\n",c);
    
    return (c);
}
main()
{
    int a;
    printf("1. Display your content\n2. Sum\n3. Area of rectangle\n4. Area of circle\n");
    scanf("%d",&a);
    if(a==1)
    printf("your input-%d",a);
    else if(a==2)
    {
        int m,n;
        printf("enter fist no");
        scanf("%d",&m);
        printf("enter second no");
        scanf("%d",&n);
        int x=sum(m,n);
        printf("sum-%d",x);
    }
    else if(a==3)
    {
        int m,n;
        printf("enter fist side");
        scanf("%d",&m);
        printf("enter second side");
        scanf("%d",&n);
        int x=aor(m,n);
        printf("Area of the rectangle%d",x);
    }
    else if (a==4)
    {
        int m;
        printf("enter radius");
        scanf("%d",&m);
        float x=aoc(m);
        printf("area of circle-%f",x);
    }
}
