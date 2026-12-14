#pragma once
#include <vector>

#include "core/process.h"
#include "core/sim_config.h"

// HRRN (Highest Response Ratio Next)
RunResult runHRRN(std::vector<Process> in, const SimConfig& cfg = SimConfig());