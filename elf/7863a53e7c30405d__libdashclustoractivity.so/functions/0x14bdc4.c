// 功能：将 0 写入 this 偏移 0xd0 处的字段。
// 名称：slot_ClearSelect
// 地址：0x14bdc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::slot_ClearSelect() */

void __thiscall SystemInfo::slot_ClearSelect(SystemInfo *this)

{
  *(undefined4 *)(this + 0xd0) = 0;
  return;
}
