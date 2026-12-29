#pragma once

#include "rack.hpp"

#ifdef CARDINALMUTANTS
#define sanguineCommonCode mutantsCommonCode
#endif

#ifdef CARDINALMONSTERS
#define sanguineCommonCode monstersCommonCode
#endif

namespace sanguineCommonCode {
rack::math::Vec millimetersToPixelsVec(const float x, const float y);

rack::math::Vec centerWidgetInMillimeters(rack::widget::Widget *theWidget,
                                          const float x, const float y);

inline long long getSystemTimeMs() {
  return static_cast<long long>(rack::system::getTime() * 1000);
}

inline bool strToUInt32(const char *inString, uint32_t &value) {
  char *endPtr = {};
  errno = 0;
  value = std::strtoul(inString, &endPtr, 10);
  return errno != ERANGE && errno != EINVAL && *endPtr == '\0';
}
} // namespace sanguineCommonCode