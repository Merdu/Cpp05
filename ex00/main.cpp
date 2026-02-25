/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 16:29:54 by mersahin          #+#    #+#             */
/*   Updated: 2024/05/26 16:25:37 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

void	tests()
{
	Bureaucrat *a =  new Bureaucrat("Peter", 120);
	std::cout << a;
	try
	{
		a->decrementGrade();
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << std::endl;
	}
	std::cout << a;
	delete a;
	std::cout << std::endl;
	Bureaucrat *b = new Bureaucrat("Joe", -1);
	std::cout << b;
	delete b;
	Bureaucrat *c = new Bureaucrat("Quagmire", 150);
	std::cout << c;
	try
	{
		c->decrementGrade();
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << std::endl;
	}
	std::cout << c;
	delete c;
}

int main()
{
	tests();
	system("leaks Bureaucrat");
	return (0);
}
