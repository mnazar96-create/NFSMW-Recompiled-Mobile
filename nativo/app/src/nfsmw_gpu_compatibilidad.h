#pragma once
#include <cstdint>
#include <string_view>

namespace nfsmw::compatibilidad {
// Allowlist futura por deviceName (desactivada hasta confirmar estabilidad con 2-3 testers G615).
inline bool MaliEnAllowlist(std::string_view device_name) {
  (void)device_name;
  // Candidatos tras verificacion: "G615", "G715", "G720", "Immortalis"
  return false;
}

// Conservative workaround for tester-reported Mali query driver crashes.
// Covers both game flare and reflection queries, including pool creation/reset.
inline bool OclusionGpu(std::string_view modo, bool android, uint32_t vendor,
                        bool mali_override = false, std::string_view device_name = {}) {
  if (modo == "off") return false;
  if (modo == "on") return true;
  if (android && vendor == 0x13B5) {  // Arm Mali
    if (mali_override) return true;
    return MaliEnAllowlist(device_name);
  }
  return true;
}
}  // namespace nfsmw::compatibilidad
