// 功能：platformtheme::property_Stack_removeStackCntindex(int)：清除指定槽位的节日索引与时间（两个数组 this+0x5dc 与 this+0x5f0 的对应项置 0），并调用 property_Stack_sync 同步属性。
// 名称：property_Stack_removeStackCntindex
// 地址：0xd56a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_removeStackCntindex(int) */

void __thiscall platformtheme::property_Stack_removeStackCntindex(platformtheme *this,int param_1)

{
  *(undefined4 *)(this + param_1 * 4 + 0x5dc) = 0;
  *(undefined4 *)(this + param_1 * 4 + 0x5f0) = 0;
  property_Stack_sync(this);
  return;
}
