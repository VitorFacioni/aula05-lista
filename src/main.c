#include <stdio.h>
#include "linked_list.h"
int main(void) {
    LinkedList* list = linked_list_create();
    for (size_t i = 0; i < 10; i++)
    {
        list_insert_first(list, i + 1);
    }
    list_print(list);
    list_destroy(list);
    return 0;
}