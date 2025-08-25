#include <stdio.h>

int q_insert(int a[], int *rear, int n) {
    if(*rear == n) {
        printf("\nQueue Overflow\n");
        return -1;
    }
    printf("\nEnter the element: ");
    scanf("%d", &a[*rear]);
    (*rear)++;
    return 0;
}

int q_delete(int a[], int *front, int rear) {
    if(*front == rear) {
        printf("\nQueue Underflow\n");
        return -1;
    }
    printf("Element deleted (%d)\n", a[*front]);
    (*front)++;
    return 0;
}

int main() {
    int a[20], front, rear, n, x;
    printf("Enter the size of Queue: ");
    scanf("%d", &n);
    front = 0;
    rear = 0;
    
    while(1) {
        printf("\nQueue Operations: \n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Exit\n: ");
        
        scanf("%d", &x);
        
        switch(x) {
            case 1:q_insert(a, &rear, n);
            break;
            case 2:q_delete(a, &front, rear);
            break;
            case 3:return -1;
            break;
            default:printf("Invalid Input (E42356)");
            break;
        }   
    }

    return 0;
}
