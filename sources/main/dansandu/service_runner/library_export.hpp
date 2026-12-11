#pragma once
#if defined(_WIN32)
#if defined(DANSANDU_SERVICE_RUNNER_BUILDING)
#define DANSANDU_SERVICE_RUNNER_EXPORT __declspec(dllexport)
#else
#define DANSANDU_SERVICE_RUNNER_EXPORT __declspec(dllimport)
#endif
#else
#define DANSANDU_SERVICE_RUNNER_EXPORT __attribute__((visibility("default")))
#endif
