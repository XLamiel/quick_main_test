// Compte de fer
//
// :set nolist
//
// Aixi no es copiaran els marcados d'espai, tabuladors i finals de linea
//
//gcc /home/xlamiel-/gitroot/quick_main_test/src/quick_test_main.c -I/home/xlamiel-/gitroot/libft/include -L/home/xlamiel-/gitroot/libft -lft -o ./exec_quick_test_main && ./exec_quick_test_main
//

#include <unistd.h> // Sense us per ara
#include <stdio.h> // Per el printf
#include <ctype.h> // Per isdigit()
#include "/home/xlamiel-/gitroot/libft/include/libft.h"
int main(void)
{

	printf("%d\n", isdigit('a'));
	ft_printf("%d\n", ft_isdigit('a'));
	
	printf("%d\n", isdigit('0'));
	ft_printf("%d\n", ft_isdigit('0'));

	return (0);
}
