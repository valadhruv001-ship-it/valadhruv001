#include <stdio.h>
 
int main(){
    int firstAngel, secondAngel, thirdAngel;

    printf("enter first angel: ");
    scanf ("%d",&firstAngel);

    printf("enter second angel: ");
    scanf ("%d",& secondAngel);

    thirdAngel =180-(firstAngel+secondAngel);

    printf("third angel: %d\n", thirdAngel);

    return 0;
}