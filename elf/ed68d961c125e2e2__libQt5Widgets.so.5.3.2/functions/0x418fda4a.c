// 功能：QTextEdit：设置 LineWrapMode。
// 名称：setLineWrapMode
// 地址：0x418fda4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setLineWrapMode(QTextEdit::LineWrapMode) */

void __thiscall QTextEdit::setLineWrapMode(QTextEdit *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x1a4) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x1a4) = param_2;
  FUN_418fd410(iVar1);
  FUN_418fce20(iVar1);
  return;
}
