#include <stdio.h>

int main() {
    int arr[100], stack[100], top = -1;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++) {
        while(top != -1 && arr[i] > stack[top]) {
            printf("%d -> %d\n", stack[top--], arr[i]);
        }
        stack[++top] = arr[i];
    }

    while(top != -1) {
        printf("%d -> -1\n", stack[top--]);
    }

    return 0;
}