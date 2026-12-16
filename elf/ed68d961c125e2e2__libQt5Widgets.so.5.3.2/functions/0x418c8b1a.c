// 功能：QCheckBox：判断是否为 Tristate。
// 名称：isTristate
// 地址：0x418c8b1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::isTristate() const */

byte __thiscall QCheckBox::isTristate(QCheckBox *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x134) & 1;
}
