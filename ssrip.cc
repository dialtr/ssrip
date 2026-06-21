#include <cmath>
#include <iostream>

using std::cout;
using std::endl;

const int kYearsWorked = 40;
const double kInitialSalary = 40000.0f;
const double kAnnualRaisePercent = 0.03f;
const double kStockMarketRate = 0.07;
const double kSocialSecurityTax = 0.124;

int main(int argc, char* argv[]) {
  double kSavings = 0.0f;

  // For every year worked (assumes 40 years.)
  for (int i = 0; i < kYearsWorked; ++i) {
    // Calculate the salary earned that year, assuming that it starts at
    // 40K and grows by 3% a year.
    const double kThisYearSalary =
        kInitialSalary * pow(1.0 + kAnnualRaisePercent, static_cast<double>(i));

    // Calculate the social security tax paid by both employee and
    // employer, current total rate of 12.4%. Assumes no cap, which is
    // acceptable for this base salary.
    const double kSocialSecurityContribution =
        kThisYearSalary * kSocialSecurityTax;

    // Calculate the amount this tax would have grown in an equity fund
    // over the time period, assuming 7% average growth. Assumes first
    // year grows for 39 years, last year grows for zero years.
    const double kTaxInvestedOverPeriod =
        kSocialSecurityContribution *
        pow(1.0 + kStockMarketRate, (kYearsWorked - i - 1));

    // Add to accumulated savings
    kSavings += kTaxInvestedOverPeriod;
  }

  cout << "Total savings: " << kSavings << endl;

  return 0;
}
