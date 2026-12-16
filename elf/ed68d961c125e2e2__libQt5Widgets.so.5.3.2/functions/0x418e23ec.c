// 功能：QLineEdit：判断是否为 ReadOnly。
// 名称：isReadOnly
// 地址：0x418e23ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isReadOnly() const */

uint __thiscall QLineEdit::isReadOnly(QLineEdit *this)

{
  return (*(byte *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x24) & 7) >> 2;
}
