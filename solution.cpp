#include "str.hpp"
#include <iostream>
#include <vector>

int main()
{
	// Test default constructor
	str s1;
	std::cout << "s1 len: " << s1.len() << std::endl;

	// Test char constructor
	str s2('A');
	std::cout << "s2: " << s2.c_str() << ", len: " << s2.len() << std::endl;

	// Test C-string constructor
	str s3("Hello");
	std::cout << "s3: " << s3.c_str() << ", len: " << s3.len() << std::endl;

	// Test copy constructor
	str s4(s3);
	std::cout << "s4: " << s4.c_str() << ", len: " << s4.len() << std::endl;

	// Test assignment
	str s5;
	s5 = "World";
	std::cout << "s5: " << s5.c_str() << ", len: " << s5.len() << std::endl;

	// Test operator[]
	std::cout << "s3[0]: " << s3[0] << std::endl;
	s3[0] = 'h';
	std::cout << "s3 after modification: " << s3.c_str() << std::endl;

	// Test join
	std::vector<str> vec;
	vec.push_back(str("1"));
	vec.push_back(str("2"));
	vec.push_back(str("3"));
	str separator(", ");
	str joined = separator.join(vec);
	std::cout << "joined: " << joined.c_str() << ", len: " << joined.len() << std::endl;

	// Test slice
	str s6("12345");
	str sliced = s6.slice(0, 2);
	std::cout << "sliced: " << sliced.c_str() << ", len: " << sliced.len() << std::endl;

	str sliced2 = s6.slice(1, 4);
	std::cout << "sliced2: " << sliced2.c_str() << ", len: " << sliced2.len() << std::endl;

	// Test empty join
	std::vector<str> empty_vec;
	str empty_join = separator.join(empty_vec);
	std::cout << "empty_join len: " << empty_join.len() << std::endl;

	// Test single element join
	std::vector<str> single_vec;
	single_vec.push_back(str("only"));
	str single_join = separator.join(single_vec);
	std::cout << "single_join: " << single_join.c_str() << std::endl;

	return 0;
}
