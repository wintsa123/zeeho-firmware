// 功能：QTextEdit：设置 LineWrapColumnOrWidth。
// 名称：setLineWrapColumnOrWidth
// 地址：0x418fda74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setLineWrapColumnOrWidth(int) */

void __thiscall QTextEdit::setLineWrapColumnOrWidth(QTextEdit *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x1a8) = param_1;
  FUN_418fce20();
  return;
}
