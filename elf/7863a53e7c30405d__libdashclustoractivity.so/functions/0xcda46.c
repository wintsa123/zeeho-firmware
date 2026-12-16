// 功能：platformtheme：判断是否为 EggsRunning。
// 名称：isEggsRunning
// 地址：0xcda46
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::isEggsRunning() */

bool __thiscall platformtheme::isEggsRunning(platformtheme *this)

{
  if ((*(int *)(this + 0x5b8) == 0) && (*(int *)(this + 0x5b0) == 0)) {
    return *(int *)(this + 0x5c0) != 0;
  }
  return true;
}
