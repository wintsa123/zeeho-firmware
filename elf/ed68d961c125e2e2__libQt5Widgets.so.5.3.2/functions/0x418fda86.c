// 功能：QTextEdit：设置 WordWrapMode。
// 名称：setWordWrapMode
// 地址：0x418fda86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setWordWrapMode(QTextOption::WrapMode) */

void __thiscall QTextEdit::setWordWrapMode(QTextEdit *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x1ac) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x1ac) = param_2;
  FUN_418fd410();
  return;
}
