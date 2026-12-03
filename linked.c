#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

typedef struct node *NODE;

NODE getnode(int item){
    NODE temp = (NODE)malloc(sizeof(struct node));

if(temp==NULL) {
    printf("Memory allocation failed\n");
    exit(1);
}
temp->data=item;
temp->next=NULL;
return temp;
}
NODE insert_front(NODE first,int item) {
    NODE temp = getnode(item);
    temp->next=first;
    return temp;      
}
NODE delete_front(NODE first) {
    NODE temp;
    if (first==NULL)
    {
        printf("list is empty\n");
        return NULL;
    }
    temp=first;
    first=first->next;
    printf("Deleted %d",temp->data);
    free(temp);
    return first;
}
void display(NODE first){
    if(first==NULL){
        printf("list is empty\n");
    }
    printf("list\n");
    for(;first!=NULL;first=first->next)
        printf("%d->",first->data);
    printf("NULL\n");   
}

NODE insert_end(NODE last,int item){
    int temp;
    if(last==NULL){ 
        temp->next=temp;
        return temp;
    }
    temp->next=last->next;
    last->next=temp;
    return temp;
}
NODE insert_pos(NODE last,int item,int pos) {
    NODE temp,cur;
    int i,n=count(last);
    if(pos<1||pos>n+1){
        printf("Invalid position\n");
    return;
    }
}

int main() {

}