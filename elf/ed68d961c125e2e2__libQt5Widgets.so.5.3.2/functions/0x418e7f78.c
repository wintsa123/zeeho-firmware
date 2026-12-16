// 功能：返回表达式 *(byte *)(*(int *)(this + 4) + 0x114) & 0xf 的值。
// 名称：columnCount
// 地址：0x418e7f78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::columnCount() const */

byte __thiscall QMenu::columnCount(QMenu *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x114) & 0xf;
}
