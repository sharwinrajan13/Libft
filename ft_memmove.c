/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shrajan <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 18:50:46 by shrajan           #+#    #+#             */
/*   Updated: 2025/11/08 19:11:08 by shrajan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*adest;
	unsigned char		*asrc;
	size_t				i;

	adest = (unsigned char *)dest;
	asrc = (unsigned char *)src;
	i = 0;
	if (adest > asrc)
	{
		while (n--)
			adest[n] = asrc[n];
	}
	else
	{
		while (i < n)
		{
			adest[i] = asrc[i];
			i++;
		}
	}
	return (dest);
}
