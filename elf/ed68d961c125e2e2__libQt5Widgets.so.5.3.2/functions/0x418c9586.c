// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x124) 的值。
// 名称：maxVisibleItems
// 地址：0x418c9586
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::maxVisibleItems() const */

undefined4 __thiscall QComboBox::maxVisibleItems(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x124);
}
