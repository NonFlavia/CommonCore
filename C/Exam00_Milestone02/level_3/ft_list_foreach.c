/*
we walk through the list one node at a time.
for every node we call f on its data, then we move to the next one.
when begin_list is NULL, the list is over.
*/

#include "ft_list.h"
void    ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
    while (begin_list)
    {
        (*f)(begin_list->data);
        begin_list = begin_list->next;
    }
}
