// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x114) & 0x1f) >> 4 的值。
// 名称：separatorsCollapsible
// 地址：0x418e7f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::separatorsCollapsible() const */

uint __thiscall QMenu::separatorsCollapsible(QMenu *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x114) & 0x1f) >> 4;
}
