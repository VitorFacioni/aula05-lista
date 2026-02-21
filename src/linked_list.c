#include "linked_list.h"
#include "element.h"
#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    Element element;
    struct Node * next;
    
    
}Node;

struct LinkedList
{
    Node* head;
    size_t size;
};

LinkedList* linked_list_create(void){
    LinkedList* list = malloc(sizeof(LinkedList));
    list->head = NULL;
    list->size = 0;
    return list;
}
void list_destroy(LinkedList* list){
    Node* trash = list->head;
    while (trash != NULL){
        list ->head = trash->next;
        free(trash);
        trash = list->head;
    }
    free(list);
}
void list_insert_first(LinkedList* list, int element){
    Node* new_node = malloc(sizeof(Node));
    new_node->element = element;
    new_node->next = list->head;
    list->head = new_node;
    list->size++;
}
void list_print(LinkedList* list){
    Node* cur = list->head;
    while (cur != NULL){
        element_print(cur->element);
        cur = cur->next;
    }
}


/**
 * 
Node* create_list(void){
    Node* head = malloc(sizeof(Node));

    head ->element = 30;
    head ->next = malloc(sizeof(Node));
    head-> next-> element = 10;
    head ->next -> next = malloc(sizeof(Node));  
    head ->next -> next -> element = 15;
    head ->next -> next -> next = NULL;

    return head;
}

void print_list(Node * node){
    Node* cur = node;

    while (cur != NULL){
        element_print(cur->element);
        cur = cur->next;
    }
}
int main(void){
    Node* head = create_list();
    print_list(head);
    return 0;
}
 **/


