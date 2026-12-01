#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
	int data;
	struct Node *next;
}node;

void insertion(node **head, node *temp){
	int end = 0;
	int *pend = &end;
	while(*pend != 1){
		node *newnode = malloc(sizeof(*newnode));

		scanf("%d",&(*newnode).data);

		(*newnode).next = NULL;

		if(*head == NULL){
			*head = newnode;
			temp = newnode;
		}else{
			(*temp).next = newnode;
			temp = newnode;
		}
		printf("enter 1 to stop or 0 to continue :\n");
		scanf("%d",pend);
	}
}

void display(node *head, node *temp){
	temp = head;
	while(temp!=NULL){
		printf("%d\n",(*temp).data);
		temp = (*temp).next;
	}
}

void clear(node **head, node *temp){
	temp = *head;
	while(temp!=NULL){
		node *newnode = (*temp).next;
		free(temp);
		temp = newnode;
	}
}

void search(node *head, node *temp, int key){
	temp = head;

	while(temp != NULL){
		if((*temp).data == key){
			printf("the key %d found at pid: %p\n",key,&(*temp).data);
		}else{
			printf("the key not found we are sorry\n");
		temp = (*temp).next;
	}
}

int main(void){
	node *head = NULL;
	node *temp = NULL;

	insertion(&head,temp);

	display(head,temp);
	search(head,temp,3);

	clear(&head,temp);
}
