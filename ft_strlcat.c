/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shrajan <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:44:24 by shrajan           #+#    #+#             */
/*   Updated: 2025/11/09 16:44:31 by shrajan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t		i;
	size_t		dest_len;
	size_t		src_len;

	i = 0;
	dest_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (n <= dest_len)
		return (n + src_len);
	while (src[i] && (dest_len + 1) < n)
		dst[dest_len++] = src[i++];
	dst[dest_len] = '\0';
	return (dest_len + (src_len - i));
}
