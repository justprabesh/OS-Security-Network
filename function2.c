#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int main() {
    int sum = add(15, 10);
    int difference = subtract(15, 10);

    printf("The sum is: %d\n", sum);
    printf("The difference is: %d\n", difference);

    return 0;
}
