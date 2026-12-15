// 功能：QTextEdit：设置 Document。
// 名称：setDocument
// 地址：0x418fd462
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setDocument(QTextDocument*) */

void QTextEdit::setDocument(QTextDocument *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  QWidgetTextControl::setDocument(*(QTextDocument **)(iVar1 + 0x18c));
  FUN_418fd410(iVar1);
  FUN_418fce20(iVar1);
  return;
}
