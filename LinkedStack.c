#define _CRT_SECURE_NO_WARNINGS
#include "Linkedstack.h"

LinkedStack* createLinkedStack() {
	LinkedStack* re = (LinkedStack*)malloc(sizeof(LinkedStack));
	re->head = NULL;
	re->size = 0;

	return re;
}

int emptyLinkedStack(LinkedStack* s) {
	return s->size == 0;
}

int fullLinkedStack(LinkedStack* s) {
	return 0;
}

int pushLinkedStack(LinkedStack* s, stackElement item) {
	Node* temp = (Node*)malloc(sizeof(Node));
	strcpy(temp->data.url, item.url);
	temp->next = s->head;
	s->head = temp;
	s->size++;
	return 1;
}

void printLinkedStack(LinkedStack* s) {
	printf("Stack:\n");
	printf("Size: %d\n", s->size);
	Node* temp = s->head;
	while (temp != NULL) {
		printf("%d\n", temp->data.url);
		temp = temp->next;
	}
}



stackElement popLinkedStack(LinkedStack* s) {
    Node* temp = s->head;
    stackElement item = temp->data;
    s->head = temp->next;
    free(temp);
    s->size--;
    return item;
}

stackElement peekLinkedStack(LinkedStack* s) {
    return s->head->data;
}

void destroyLinkedStack(LinkedStack* s) {
    while (!emptyLinkedStack(s)) {
        popLinkedStack(s);
    }
    free(s);
}