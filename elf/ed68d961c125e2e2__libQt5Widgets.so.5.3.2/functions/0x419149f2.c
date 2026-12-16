// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1a4) 的值。
// 名称：wordWrapMode
// 地址：0x419149f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::wordWrapMode() const */

undefined4 __thiscall QPlainTextEdit::wordWrapMode(QPlainTextEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1a4);
}
