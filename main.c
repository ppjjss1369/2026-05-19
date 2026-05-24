#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "Linkedstack.h"

int main() {
    LinkedStack* myStack = createLinkedStack();
    int menu;
    stackElement inputItem;
    stackElement poppedItem;

    while (1) {
        if (scanf("%d", &menu) == EOF) break;

        if (menu == 1) {
            printf("URL 입력:\n");
            scanf("%s", inputItem.url);
            pushLinkedStack(myStack, inputItem);
            printf("현재 창: %s\n", peekLinkedStack(myStack).url);
        }
        else if (menu == 2) {
            poppedItem = popLinkedStack(myStack);
            printf("이탈: %s\n", poppedItem.url);

            if (emptyLinkedStack(myStack)) {
                printf("브라우저가 종료되었습니다.\n");
                destroyLinkedStack(myStack);
                return 0;
            }
            printf("현재 창: %s\n", peekLinkedStack(myStack).url);
        }
        else if (menu == 3) {
            printf("현재 창: %s\n", peekLinkedStack(myStack).url);
        }
    }
    return 0;
}