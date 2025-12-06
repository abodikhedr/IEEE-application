

#include <iostream>
#include <string>
#include <exception>
using namespace std;
//====================================
//q1

string repeatLetters(string s, int n) {
	
	string repeat;
	if ( n<1)
	{
		throw exception("number of repeats should be 1 or higher");
	}

	for (int i = 0; i < s.size()*n; i++)
	{
		repeat.push_back(s[i / n]);

	}

	return repeat;

}


int main()
{
	string s;
	int n;
	cout << "plese enter the string: ";
	cin >> s;
	cout << "please enter the amount of reapeats: ";
	cin >> n;

	try {
		string r = repeatLetters(s, n);
		cout << r;
	}
	catch (exception& e) {
		cout << e.what();
	}
	
	
}
//====================================
//q2
// array
//a client is the one who sends a request to a server it could be a computer a phone it could even be another server sending a request
//q3
//a server takes request from the client uses the info in it makes a response and then sends the response to the client
//q4
//the end user is the person who is waiting for th response or the actual person who is on the computer or using the client
//q5 
//if you want to load the website then http method used in there will be GET
//q6 
//the http status code could be 200 ok if everything workedout fine or 400 bad request or 403 forbidden if you dont have permission on the site
//q7 
//  select
//  user_name,city
//  from
//  user
//  where age >20