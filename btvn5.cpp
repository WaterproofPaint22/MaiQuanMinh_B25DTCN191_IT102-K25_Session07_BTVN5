#include <stdio.h>
#include <math.h>
int main(){
    int n, temp, sum = 0, digit, count = 0;
    printf("Input a positive integer: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number.");
        return 1;
    }
    temp = n;
    while (temp > 0) {
        count++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }
    if (sum == n)
        printf("%d is a Armstrong number.\n", n);
    else
        printf("%d is not a Armstrong number.\n", n);
    return 0;
}
