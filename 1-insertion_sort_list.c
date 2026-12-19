#include "sort.h"

/**
 * swap_nodes - swaps two adjacent nodes of a doubly linked list
 * @list: double pointer to the head of the list
 * @left: node that comes first (left->next == right)
 * @right: node that comes second
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;
	if (right->next != NULL)
		right->next->prev = left;

	left->next = right->next;
	right->prev = left->prev;
	right->next = left;
	left->prev = right;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers in
 * ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 *
 * Description: swaps nodes (not values) and prints the list
 * after each swap.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			swap_nodes(list, current->prev, current);
			print_list(*list);
		}
		current = next_node;
	}
}
