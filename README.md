# Chapter 15 Programming Assignment

## Summary
This C++ program demonstrates **inheritance, encapsulation, and polymorphism** through an employee management hierarchy. It models a company’s employee structure by defining a base `Employee` class and derived classes `ProductionWorker`, `ShiftSupervisor`, and `TeamLeader`. Each subclass extends the base class with additional attributes and accessors to represent unique roles and responsibilities within the organization.

The program highlights **object-oriented principles** such as class inheritance, constructor initialization, and data encapsulation through private data members and public getter/setter methods. The main function showcases how to instantiate and display detailed information for each employee type.

## Program Behavior
1. **Employee Hierarchy**  
   - `Employee` is the base class containing the name, employee number, and hire date.  
   - `ProductionWorker` adds a shift number and hourly pay rate.  
   - `ShiftSupervisor` adds an annual salary and production bonus.  
   - `TeamLeader` extends `ProductionWorker` with a monthly bonus and training hours data.

2. **Display Output**  
   The program outputs the details for each type of employee using standard I/O formatting (`<iomanip>`) for clean and readable numeric display.

3. **Demonstrated Concepts**
   - Inheritance from base to derived classes  
   - Constructor initialization lists  
   - Data encapsulation and member access control  
   - Output formatting using `fixed` and `setprecision` manipulators  

## Key Concepts
- **Object-Oriented Programming:** Inheritance, encapsulation, and constructor chaining.
- **Class Relationships:** Demonstrates base and derived class interactions.
- **Data Formatting:** Use of `fixed` and `setprecision` for monetary values.
- **Reusability and Organization:** Promotes structured and scalable class-based design.

## How to Compile and Run
1. Open a terminal or IDE that supports C++ (such as Visual Studio, Code::Blocks, or g++).
2. Compile the program:
   ```bash
   g++ nazarioCPP215.cpp -o nazarioCPP215
