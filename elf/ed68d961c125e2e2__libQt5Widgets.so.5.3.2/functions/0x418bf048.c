// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x110) & 0xf) >> 3 的值。
// 名称：autoExclusive
// 地址：0x418bf048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::autoExclusive() const */

uint __thiscall QAbstractButton::autoExclusive(QAbstractButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x110) & 0xf) >> 3;
}
