#include "dod.h"
#include "var.h"

using namespace nsVar;

void nsDod::dod()
{
    n++;
    a *= 1.0 / (x * x) * (2.0 * n - 1) / (2.0 * n + 1);
}
