// 功能：platformtheme::slots_FestivalEggsIndex：节日彩蛋索引槽，参数非 0 时启动 this+0x4d0 处的 QTimer 定时器。
// 名称：slots_FestivalEggsIndex
// 地址：0xccffe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsIndex(int) */

void __thiscall platformtheme::slots_FestivalEggsIndex(platformtheme *this,int param_1)

{
  if (param_1 == 0) {
    return;
  }
  QTimer::start((int)(this + 0x4d0));
  return;
}
