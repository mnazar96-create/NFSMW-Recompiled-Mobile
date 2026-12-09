#pragma once
#include <cstdint>
#include <string_view>

namespace nfsmw::compatibilidad {
// Aktifkan kembali GPU Occlusion Query untuk Mali-G615 agar flare taillight & NOS stabil.
inline bool OclusionGpu(std::string_view modo, bool android, uint32_t vendor) {
  (void)android;
  (void)vendor;
  if (modo == "off") return false;
  return true;
}
}  // namespace nfsmw::compatibilidad
