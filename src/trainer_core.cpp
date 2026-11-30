// Age of Empires II: Definitive Edition (v3.3.6) — AOB Signature & Hotkey Profile Header (build 62e9ddf8)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Age of Empires II: Definitive Edition";
    constexpr const char* kBuildVer    = "v3.3.6";
    constexpr uint32_t    kBuildSalt   = 0x62e9ddf8;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
