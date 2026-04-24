#include <stdio.h>
#include <stdlib.h>
// Structure to store user data
struct CommuteData {
	char name[50];
	float dailyDistance;
	float fuelPrice;
	float mileage;
	float publicTransportCost;
	int commuteType; // 1-Private, 2-Public, 3-Carpool
};
// Function to calculate trees required
float calculateTrees(float emissions) {
	return emissions / 21.0;
}
// Main analysis function
void runAnalysis() {
	struct CommuteData user;
	float monthlyDistance, weeklyDistance;
	float fuelCost = 0, emissions = 0;
	float fuelUsed = 0;
	printf("\nEnter your name: ");
	scanf(" %[^\n]", user.name);
	printf("Enter daily travel distance (in km): ");
	scanf("%f", &user.dailyDistance);
	printf("Choose commute type:\n");
	printf("1. Private Vehicle\n2. Public Transport\n3. Carpool\n");
	scanf("%d", &user.commuteType);
	printf("Enter fuel price per litre: ");
	scanf("%f", &user.fuelPrice);
	printf("Enter your vehicle mileage (km/l): ");
	scanf("%f", &user.mileage);
	printf("Enter monthly public transport cost: ");
	scanf("%f", &user.publicTransportCost);
// Distance calculations
	monthlyDistance = user.dailyDistance * 22;
	weeklyDistance = user.dailyDistance * 5;
// Fuel usage
	fuelUsed = monthlyDistance / user.mileage;
	fuelCost = fuelUsed * user.fuelPrice;
// Emission calculation
	if (user.commuteType == 1) {
		emissions = monthlyDistance * 0.12;
	}
	else if (user.commuteType == 2) {
		emissions = monthlyDistance * 0.04;
		fuelCost = user.publicTransportCost; // use PT cost
		fuelUsed = 0;
	}
	else if (user.commuteType == 3) {
		emissions = (monthlyDistance * 0.12) / 2;
		fuelCost /= 2;
		fuelUsed /= 2;
	}
	float yearlyCost = fuelCost * 12;
	float yearlyEmissions = emissions * 12;
// Output
	printf("\n========== ADVANCED GREEN COMMUTE REPORT ==========\n");
	printf("User: %s\n", user.name);
	printf("\n--- Distance Analysis ---\n");
	printf("Daily Distance: %.2f km\n", user.dailyDistance);
	printf("Weekly Distance: %.2f km\n", weeklyDistance);
	printf("Monthly Distance: %.2f km\n", monthlyDistance);
	printf("\n--- Travel Cost Details ---\n");
	printf("Fuel Consumed (Monthly): %.2f litres\n", fuelUsed);
	printf("Your Current Mode Cost (Monthly): Rs %.2f\n", fuelCost);
	printf("Public Transport Cost (Monthly): Rs %.2f\n", user.publicTransportCost);
	printf("Yearly Travel Cost: Rs %.2f\n", yearlyCost);
// Cost Comparison
	printf("\n--- Cost Comparison ---\n");
	if (fuelCost > user.publicTransportCost) {
		printf(" Public transport is CHEAPER by Rs %.2f\n", fuelCost -
		       user.publicTransportCost);
	}
	else if (fuelCost < user.publicTransportCost) {
		printf("Your current mode is CHEAPER by Rs %.2f\n", user.publicTransportCost -
		       fuelCost);
	}
	else {
		printf(" Both options cost the SAME\n");
	}
	printf("\n--- Environmental Impact ---\n");
	printf("Monthly CO2 Emissions: %.2f kg\n", emissions);
	printf("Yearly CO2 Emissions: %.2f kg\n", yearlyEmissions);
	float trees = calculateTrees(emissions);
	printf("Trees Required to Offset (Monthly): %.2f \n", trees);
	printf("\n--- Pollution Insight ---\n");
	if (emissions > 60) {
		printf(" High emissions detected\n");
		printf("Equivalent to heavy daily energy consumption\n");
	} else {
		printf(" Emissions are within a controlled range\n");
	}
	printf("\n--- SDG Impact Analysis ---\n");
	if (emissions < 50) {
		printf("b Supports SDG 13 (Climate Action)\n");
		printf("b Promotes SDG 11 (Sustainable Cities)\n");
	} else {
		printf(" Negative impact on SDG 13 & SDG 11\n");
		printf(" Shift to public transport or carpool recommended\n");
	}
	printf("\n--- Smart Suggestions ---\n");
	if (user.commuteType == 1) {
		printf(" Try carpooling to reduce cost by ~50%%\n");
		printf(" Consider electric or fuel-efficient vehicles\n");
	}
	else if (user.commuteType == 2) {
		printf(" Excellent eco-friendly choice!\n");
	}
	else {
		printf(" Carpooling is efficient and sustainable\n");
	}
// Recommendation based on cost
	printf("\n--- Recommendation ---\n");
	if (user.publicTransportCost < fuelCost) {
		printf(" Switching to PUBLIC TRANSPORT will reduce your expenses\n");
	} else {
		printf(" Your current commute choice is cost-efficient\n");
	}
	printf(" Maintain vehicle regularly for better mileage\n");
	printf("=================================================\n");
}
// Main function
int main() {
	int choice;
	while (1) {
		printf("\n===== GREEN COMMUTE ANALYZER (SDG BASED) =====\n");
		printf("1. Run Analysis\n");
		printf("2. Exit\n");
		printf("Enter your choice: ");
		scanf("%d", &choice);
		switch (choice) {
		case 1:
			runAnalysis();
			break;
		case 2:
			printf("Exiting program...\n");
			exit(0);
		default:
			printf("Invalid choice! Try again.\n");
		}
	}
	return 0;
}