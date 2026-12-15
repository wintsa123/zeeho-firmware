// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x1a8) & 3) >> 1 的值。
// 名称：backgroundVisible
// 地址：0x41914a0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::backgroundVisible() const */

uint __thiscall QPlainTextEdit::backgroundVisible(QPlainTextEdit *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x1a8) & 3) >> 1;
}
