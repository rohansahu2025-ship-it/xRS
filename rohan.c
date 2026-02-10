#include<stdio.h>
#include<conio.h>
int main(){
              // without scanf ----
//     int a,b,c,avg;
//     a=2;
//     b=3;
//     c=4;
//     avg= (a+b+c)/3;
//     printf("average:%d",avg);
//     return 0;
//     getch();
// }


            //with scanf -------  

    int a,b,c,avg;

    printf("val1:");
    scanf("%d",&a);

    printf("val2:");
    scanf("%d",&b);

    printf("val3:");
    scanf("%d",&c);

avg=(a+b+c)/3;

printf("average value %d ",avg);
    return 0;
    getch();
}
