/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: copassam <67050115@kmitl.ac.th>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 11:12:42 by copassam          #+#    #+#             */
/*   Updated: 2025/09/15 08:57:16 by copassam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}

// #include <stdio.h>
// #include <string.h>

// int main() {

//     char buffer_my[10];
//     char buffer_sys[10];

//     ft_bzero(buffer_my, sizeof(buffer_my));
//     bzero(buffer_sys, sizeof(buffer_sys));

//     if (memcmp(buffer_my, buffer_sys, sizeof(buffer_my)) == 0) {
//         printf("same\n");
//     } else {
//         printf("wrong\n");
//     }
//     return 0;
// }
