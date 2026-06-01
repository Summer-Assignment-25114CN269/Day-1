#include <stdio.h>

int countDigits(int n) {
    if (n == 0) return 1; 
    if (n < 0) n = -n;    
    
    int count = 0;
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}

int main() {
    int num = 12345;
    printf("Digits: %d\n", countDigits(num));
    return 0;
}   