// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x110) & 7) >> 2 的值。
// 名称：autoRepeat
// 地址：0x418bf00c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::autoRepeat() const */

uint __thiscall QAbstractButton::autoRepeat(QAbstractButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x110) & 7) >> 2;
}
