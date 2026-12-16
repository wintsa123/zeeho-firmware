// 功能：QWidgetTextControl：设置 CurrentCharFormat。
// 名称：setCurrentCharFormat
// 地址：0x41909ef0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setCurrentCharFormat(QTextCharFormat const&) */

void QWidgetTextControl::setCurrentCharFormat(QTextCharFormat *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  QTextCursor::setCharFormat((QTextCharFormat *)(iVar1 + 0x48));
  FUN_419092e6(iVar1);
  return;
}
