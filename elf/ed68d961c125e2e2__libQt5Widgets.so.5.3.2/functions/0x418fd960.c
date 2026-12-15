// 功能：QTextEdit：设置 AutoFormatting。
// 名称：setAutoFormatting
// 地址：0x418fd960
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setAutoFormatting(QFlags<QTextEdit::AutoFormattingFlag>) */

void __thiscall QTextEdit::setAutoFormatting(QTextEdit *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 400) = param_2;
  return;
}
