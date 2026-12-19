#pragma once
// What Pinocchio's CMake generates, as superdex_robotics/control/cmake/third_party.cmake writes it:
// everything is linked statically, so the export macros are empty.
#define PINOCCHIO_PARSERS_VERSION "3.5.0"
#define PINOCCHIO_PARSERS_MAJOR_VERSION 3
#define PINOCCHIO_PARSERS_MINOR_VERSION 5
#define PINOCCHIO_PARSERS_PATCH_VERSION 0
#define PINOCCHIO_PARSERS_VERSION_AT_LEAST(major, minor, patch) \
  ((major) < 3 || \
   ((major) == 3 && ((minor) < 5 || ((minor) == 5 && (patch) <= 0))))
#define PINOCCHIO_PARSERS_VERSION_AT_MOST(major, minor, patch) \
  ((major) > 3 || \
   ((major) == 3 && ((minor) > 5 || ((minor) == 5 && (patch) >= 0))))
#define PINOCCHIO_PARSERS_DLLAPI
#define PINOCCHIO_PARSERS_LOCAL
#define PINOCCHIO_PARSERS_EXPLICIT_INSTANTIATION_DECLARATION_DLLAPI
#define PINOCCHIO_PARSERS_EXPLICIT_INSTANTIATION_DEFINITION_DLLAPI
