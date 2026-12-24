#pragma once

namespace OfflineServicePolicy
{
    // Offline edition: disable third-party remote auth heartbeat by default.
    inline constexpr bool IsRemoteAuthCircuitBroken = true;
}
