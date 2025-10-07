# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\sponsor_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\sponsor_autogen.dir\\ParseCache.txt"
  "sponsor_autogen"
  )
endif()
