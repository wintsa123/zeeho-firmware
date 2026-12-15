// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x194) 的值。
// 名称：tabChangesFocus
// 地址：0x418fda32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::tabChangesFocus() const */

undefined1 __thiscall QTextEdit::tabChangesFocus(QTextEdit *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x194);
}
