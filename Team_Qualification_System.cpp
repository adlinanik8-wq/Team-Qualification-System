#include <iostream>
#include<string>
using namespace std;


string total_marks(int mark)
{
	if (mark > 300)
	{
		return " OUSTANDING ";
	}

	else if (mark >= 270 <= 300)
	{
		return " OUTSTANDING ";
	}

	else if (mark >= 240 <= 269)
	{
		return " EXCELLENT ";
	}

	else if (mark >= 210 <= 239)
	{
		return " GOOD ";
	}

	else if (mark >= 180 <= 209)
	{
		return " AVERAGE ";
	}

	else (mark < 180);
	{
		return " POOR ";
	}

		return total_marks(mark);
}

string score(int technical, int innovation, int teamwork)
{
	if ( technical <= 100)
	{
		return " VALID ";
	}
	else ( technical > 100);
	{
		return " INVALID ";
	}

	if (innovation <= 100)
	{
		return " VALID ";
	}

	else (teamwork > 100);
	{
		return " INVALID ";
	}

	return score(technical, innovation, teamwork);
}

int total_score_calculation(int technical, int innovation, int teamwork)

{
	int total_score;
	total_score = technical + innovation + teamwork;
	return total_score;
}

int main()
{
	int technical;
	int innovation;
	int teamwork;
	int total_score;
	int mark{};

	cout << " INSERT YOUR MARKS  " << endl;
	cout << endl << " TECHNICAL : ";
	cin >> technical;
	cout << " INNOVATION : ";
	cin >> innovation;
	cout << " TEAMWORK : " ;
	cin >> teamwork;

	cout << " TOTAL SCORE : " << total_score_calculation(technical, innovation, teamwork) << endl;
	cout << " PERFORMANCE SCORE : " << total_marks(mark) << endl;
	cout << " QUALIFICATION : " << score(technical, innovation, teamwork);
	
	return 0;

} 