#include <stdio.h>
#include <stdlib.h>  
#include <time.h>    

#define MAX 50

int stack[MAX], top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("The stack is overflow\n");
    } else {
        top++;
        stack[top] = value;
        printf("%d has been inserted\n", value);
    }
}

void pop() {
    if (top == -1) {
        printf("The stack is underflow\n");
    } else {
        printf("%d has been deleted\n", stack[top]);
        top--;
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty!!!\n");
    } else {
        printf("The elements of stack:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int rollDice() {
    return (rand() % 6) + 1;  
}

int main() {
    srand(time(NULL));  

    int position = 0;
    int death_positions[] = {13, 25, 37, 49}; 
    int num_deaths = sizeof(death_positions) / sizeof(death_positions[0]);

    while (position < MAX) {
        printf("\nPress Enter to roll the dice...");
        getchar();  

        int dice = rollDice();
        printf("Dice: %d\n", dice);

        push(dice);
        position += dice;
        if (position > MAX) position = MAX;

        printf("Player position: %d\n", position);

        
        for (int i = 0; i < num_deaths; i++) {
            if (position == death_positions[i]) {
                printf(" Oh no! You landed on a death position (%d)\n", position);
                printf("Game Over — you died!\n");
                return 0;
            }
        }

        if (position == MAX) {
            printf(" You reached %d! You win!\n", MAX);
            break;
        }
    }

    return 0;
}
