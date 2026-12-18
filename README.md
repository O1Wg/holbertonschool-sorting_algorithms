# C - Sorting algorithms & Big O

Implementation of sorting algorithms in C, with the time complexity of each one in Big O notation. Written for the Holberton School curriculum.

Team project (2 people, pair programmed): Ahmed Alharbi, Abdullah Alwadii.

## Learning objectives

You should be able to explain, without help:

- At least four different sorting algorithms
- What Big O notation is, and how to evaluate the time complexity of an algorithm
- How to select the best sorting algorithm for a given input
- What a stable sorting algorithm is

## Concepts

| Term | Meaning |
| --- | --- |
| Big O | Upper bound on how running time grows with input size `n`. Constants are dropped: `O(2n)` is written `O(n)`. |
| Stable sort | Equal elements keep their original relative order after sorting. |
| In-place sort | Sorts using only O(1) extra memory. |
| Best / average / worst case | Running time for the most favorable, typical and least favorable input. |

Big O answers use the short notation: `O(1)`, `O(n)`, `O(n!)`, `O(n^2)`, `O(log(n))`, `O(nlog(n))`, `O(n+k)`.

## Requirements

- Allowed editors: `vi`, `vim`, `emacs`
- Compiled on Ubuntu 20.04 LTS with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Every file ends with a new line
- Code follows the Betty style (checked with `betty-style.pl` and `betty-doc.pl`)
- No global variables
- No more than 5 functions per file
- No standard library functions unless specified (`printf`, `puts`, ... are forbidden)
- All prototypes, including `print_array` and `print_list`, live in `sort.h`, which is include guarded
- An array or list with fewer than 2 elements is not sorted

## Data structure

```c
/**
 * struct listint_s - Doubly linked list node
 *
 * @n: Integer stored in the node
 * @prev: Pointer to the previous element of the list
 * @next: Pointer to the next element of the list
 */
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;
```

## Files

| File | Description |
| --- | --- |
| `sort.h` | Header: structure and prototypes |
| `0-bubble_sort.c` | Bubble sort on an array |
| `0-O` | Big O of bubble sort (best, average, worst) |
| `1-insertion_sort_list.c` | Insertion sort on a doubly linked list |
| `1-O` | Big O of insertion sort |
| `2-selection_sort.c` | Selection sort on an array |
| `2-O` | Big O of selection sort |
| `3-quick_sort.c` | Quick sort on an array (Lomuto partition) |
| `3-O` | Big O of quick sort |

<!-- Add one row per task file as you finish it -->

## Compilation and testing

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 0-main.c 0-bubble_sort.c print_array.c -o bubble
./bubble
```

`main.c`, `print_array.c` and `print_list.c` are for local testing only. They are not pushed to the repository; the checker uses its own.

Style check:

```sh
betty-style.pl *.c *.h
betty-doc.pl *.c *.h
```

## Authors

- Ahmed Alharbi - [O1Wg](https://github.com/O1Wg)
- Abdullah Alwadii - [jjyr711](https://github.com/jjyr711)
