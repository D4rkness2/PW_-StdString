#include <iostream>
#include <string>

int main()
{
	std::cout << "Enter your words:";
	std::string mystring;
	std::cin >> mystring;

	std::cout << "Words:" << mystring << std::endl;

	std::cout << "Words length:" << mystring.length() << std::endl;
		if (!mystring.empty()) 
		{

		std::cout << "First letter:" << mystring.front() << std::endl;

		std::cout << "Last letter:" << mystring.back() << std::endl;

		}
		else
		{
			std::cout << "here is empty." << std::endl;
		}

		return 0;

}