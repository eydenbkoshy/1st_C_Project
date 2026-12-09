#include <stdio.h>
int main() {
    int r;
    float area;
    printf("Enter the radius of the circle: ");
    scanf("%d", &r);
    area = 3.14*r*r;
    printf("The area of the circle of radius %d is %.2f\n", r, area);
    return 0;
}