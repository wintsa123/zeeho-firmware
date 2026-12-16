// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x164) & 0xf) >> 3 的值。
// 名称：autoRaise
// 地址：0x419041fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::autoRaise() const */

uint __thiscall QToolButton::autoRaise(QToolButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x164) & 0xf) >> 3;
}
