/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: copassam <67050115@kmitl.ac.th>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 05:41:28 by copassam          #+#    #+#             */
/*   Updated: 2025/09/15 08:59:26 by copassam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}

// #include <stdio.h>

// int main(void)
// {
//     int *arr = (int *)ft_calloc(5, sizeof(int));

//     if (!arr) {
//         printf("Allocation failed\n");
//         return 1;
//     }

//     for (int i = 0; i < 5; i++)
//         printf("arr[%d] = %d\n", i, arr[i]);

//     free(arr);
//     return 0;
// }
