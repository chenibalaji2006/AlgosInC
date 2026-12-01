#include <stdio.h>
#include <stdlib.h>

struct Node{
	int data;
	struct Node *next;
};

int main(void){
	struct Node *head = NULL;
	struct Node *temp = NULL;

	for(int i=0;i<10;i++){
		struct Node *newnode = malloc(sizeof(*newnode));

		scanf("%d\n",&(*newnode).data);
		(*newnode).next = NULL;

		if(head == NULL){
			head = newnode;
			temp = newnode;
		}else{
			(*temp).next = newnode;
			temp = newnode;
		}
	}

	temp = head;

	for(int i=0;i<10;i++){
		printf("%d\n",(*temp).data);
		temp = (*temp).next;
	}

	temp = head;

	while(&(*temp) != NULL){
		struct Node *next = (*temp).next;
		free(temp);
		temp = next;
	}
}
