// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x110) & 0xf) >> 3 的值。
// 名称：dragEnabled
// 地址：0x418e1f6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::dragEnabled() const */

uint __thiscall QLineEdit::dragEnabled(QLineEdit *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x110) & 0xf) >> 3;
}
