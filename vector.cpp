//Vector main file
//CARDENAS, Alexis Harriet
//CMSC 116 - Q

#include <iostream>
#include "vector.hpp"

int main()
{
	// Construct zero vector of size 5.
	cs116::Vector<double> v(5);
	std::cout<< "Size of v: " << v.size() << std::endl;

	// Construct vector using list of values.
	cs116::Vector<int> w{1,2,3,4,5,6};

	// Print elements of the vectors.
	w.print();

	cs116::Vector<double>u{1,1,2,2,3,3};
	u.print();

	// Compute dot product of the vectors.
	std::cout << w.dot(u) << std::endl;


	// Initially, the is_equal method only checks if the number of elements of two vectors are equal.
	// However, by definition, equal vectors/matrices also mean that every corresponding element has the same value.
	// Hence, in this implementation, each element is also checked with the other vector.

	// w{1,2,3,4,5,6} and u{1,1,2,2,3,3} (MUST BE FALSE)
	std::cout <<std::boolalpha << "Is vector w equal to vector u? " << w.is_equal(u) << std::endl;

	// Construct vector equal to vector w.
	cs116::Vector<int> x{1,2,3,4,5,6};
	x.print();

	// w{1,2,3,4,5,6} and x{1,2,3,4,5,6} (MUST BE TRUE)
	std::cout <<std::boolalpha << "Is vector w equal to vector x? " << w.is_equal(x) << std::endl;
return 0;

}

