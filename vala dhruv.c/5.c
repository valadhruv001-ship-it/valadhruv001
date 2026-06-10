#include<stdio.h>

int main () {
    float base,hra,da,ta,gross;

    printf("enter base salary:");
    scanf("%f",&base);

    printf("enter hra percentage: ");
    scanf ("%f",&hra);

    printf("enter da percentage: ");
    scanf ("%f",&da);

    printf("enter ta percentage: ");
    scanf ("%f", &ta);



    float salary = (base / 100  * hra) + (base / 100 * da) + (base / 100 * ta);
    gross = base + salary;
    
    printf("gross salary = %.2f", gross);
    
    return 0;
    
}