// 功能：platformtheme::slots_FestivalEggsTimeout：节日彩蛋超时槽，调用 slots_FestivalEggsfinish(this) 结束彩蛋流程并输出调试日志。
// 名称：slots_FestivalEggsTimeout
// 地址：0xd5cac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsTimeout() */

void __thiscall platformtheme::slots_FestivalEggsTimeout(platformtheme *this)

{
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  slots_FestivalEggsfinish(this);
  local_1c = 1;
  uStack_18 = 0x616;
  local_14 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_10 = "void platformtheme::slots_FestivalEggsTimeout()";
  local_c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_20,"slots_FestivalEggsTimeout");
  QDebug::~QDebug(aQStack_20);
  return;
}
