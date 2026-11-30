// Yu-Gi-Oh! Master Duel (v2.6.4) — AOB Signature & Hotkey Profile Header (build 464293dc)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Yu-Gi-Oh! Master Duel";
    constexpr const char* kBuildVer    = "v2.6.4";
    constexpr uint32_t    kBuildSalt   = 0x464293dc;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
