// 功能：QAbstractButton：判断是否为 Checkable。
// 名称：isCheckable
// 地址：0x418bef60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::isCheckable() const */

byte __thiscall QAbstractButton::isCheckable(QAbstractButton *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x110) & 1;
}
