// Nazario, Xavier
// November 8, 2025 ©
// Chaper 15 Programming Assignment
// References:
// Gaddis, Tony. Starting Out with C++ from
//  Control Structures Through Objects. (10th Edition). Pearson Education (US), 2022.
// C++ Tutorials -
//  Friendship and inheritance - https://cplusplus.com/doc/tutorial/inheritance/
//  Polymorphism - https://cplusplus.com/doc/tutorial/polymorphism/

//						*** Watch Video Notes provided by Instructor ***
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Base class Employee
class Employee
{
	private:
		string employeeName;
		int employeeNumber;
		string hireDate;

	public:

		// Constructor
		Employee(string name, int number, string hDate)
		{
			employeeName = name;
			employeeNumber = number;
			hireDate = hDate;
		}

		// Mutators
		void setEmployeeName(string name) { employeeName = name; }
		void setEmployeeNumber(int number) { employeeNumber = number; }
		void setHireDate(string hDate) { hireDate = hDate; }

		// Accessors
		string getEmployeeName() { return employeeName; }
		int getEmployeeNumber() { return employeeNumber; }
		string getHireDate() { return hireDate; }
};

// Derived class ProductionWorker from Employee
class ProductionWorker : public Employee
{
	private:
		int shift;
		double hourlyPayRate;

	public:

		// Constructor
		ProductionWorker(string name, int number, string hDate, int shiftNum, double payRate)
			: Employee(name, number, hDate)
		{
			shift = shiftNum;
			hourlyPayRate = payRate;
		}

		// Mutators
		void setShift(int shiftNum) { shift = shiftNum; }
		void setHourlyPayRate(double payRate) { hourlyPayRate = payRate; }

		// Accessors
		int getShift() { return shift; }
		double getHourlyPayRate() { return hourlyPayRate; }
};

// Derived class ShiftSupervisor from Employee
class ShiftSupervisor : public Employee
{
	private:
		double annualSalary;			// Holds annual salary
		double annualProductionBonus;	// Holds annual production bonus

	public:

		// Constructor
		ShiftSupervisor(string name, int number, string hDate, double salary, double bonus)
			: Employee(name, number, hDate)
		{
			annualSalary = salary;
			annualProductionBonus = bonus;
		}

		// Mutators
		void setAnnualSalary(double salary) { annualSalary = salary; }
		void setAnnualProductionBonus(double bonus) { annualProductionBonus = bonus; }

		// Accessors
		double getAnnualSalary() { return annualSalary; }
		double getAnnualProductionBonus() { return annualProductionBonus; }
};

// Derived class TeamLeader from ProductionWorker
class TeamLeader : public ProductionWorker
{
	private:
		double monthlyBonus;		// Holds monthly bonus
		int requiredTrainingHours;	// Holds required training hours
		int attendedTrainingHours;	// Holds attended training hours

	public:

		// Constructor
		TeamLeader(string name, int number, string hDate, int shiftNum, double payRate,
				   double bonus, int reqHours, int attHours)
			: ProductionWorker(name, number, hDate, shiftNum, payRate)
		{
			monthlyBonus = bonus;
			requiredTrainingHours = reqHours;
			attendedTrainingHours = attHours;
		}

		// Mutators
		void setMonthlyBonus(double bonus) { monthlyBonus = bonus; }
		void setRequiredTrainingHours(int reqHours) { requiredTrainingHours = reqHours; }
		void setAttendedTrainingHours(int attHours) { attendedTrainingHours = attHours; }

		// Accessors
		double getMonthlyBonus() { return monthlyBonus; }
		int getRequiredTrainingHours() { return requiredTrainingHours; }
		int getAttendedTrainingHours() { return attendedTrainingHours; }
};

// Main function starts here
int main()
{
	// Create a ProductionWorker Object
	ProductionWorker worker("John Doe", 1234, "12/01/2009", 1, 22.50);

	// Display the values stored in the object
	cout << "Name: " << worker.getEmployeeName() << endl;
	cout << "Employee Number: " << worker.getEmployeeNumber() << endl;
	cout << "Hire Date: " << worker.getHireDate() << endl;
	cout << "Shift Number: " << worker.getShift() << endl;
	cout << "Hourly Pay Rate: $" << fixed << setprecision(2) << worker.getHourlyPayRate() << endl;

	// Create a ShiftSupervisor Object
	ShiftSupervisor supervisor("Jane Smith", 5678, "03/15/2015", 55000.00, 5000.00);

	// Display the values stored in the object
	cout << "\nName: " << supervisor.getEmployeeName() << endl;
	cout << "Employee Number: " << supervisor.getEmployeeNumber() << endl;
	cout << "Hire Date: " << supervisor.getHireDate() << endl;
	cout << "Annual Salary: $" << fixed << setprecision(2) << supervisor.getAnnualSalary() << endl;
	cout << "Annual Production Bonus: $" << fixed << setprecision(2) << supervisor.getAnnualProductionBonus() << endl;

	// Create a TeamLeader Object
	TeamLeader leader("Amy Lee", 9101, "06/20/2018", 2, 25.00, 300.00, 40, 30);

	// Display the values stored in the object
	cout << "\nName: " << leader.getEmployeeName() << endl;
	cout << "Employee Number: " << leader.getEmployeeNumber() << endl;
	cout << "Hire Date: " << leader.getHireDate() << endl;
	cout << "Shift Number: " << leader.getShift() << endl;
	cout << "Hourly Pay Rate: $" << fixed << setprecision(2) << leader.getHourlyPayRate() << endl;
	cout << "Monthly Bonus: $" << fixed << setprecision(2) << leader.getMonthlyBonus() << endl;
	cout << "Required Training Hours: " << leader.getRequiredTrainingHours() << endl;
	cout << "Attended Training Hours: " << leader.getAttendedTrainingHours() << endl;

	return 0;
}