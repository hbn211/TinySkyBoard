// Forced into every file by the top CMakeLists.txt. LVGL's default assert handler is while(1): the panel
// freezes with no report. Trap instead, so it restarts and the crash notice says where (main/crash.c).
#pragma once
#define LV_ASSERT_HANDLER __builtin_trap();
