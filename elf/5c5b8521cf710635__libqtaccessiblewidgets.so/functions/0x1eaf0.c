// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::widget、QPlainTextEdit::setTextCursor。
// 名称：FUN_0001eaf0
// 地址：0x1eaf0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001eaf0(void)

{
  QTextCursor *pQVar1;

  pQVar1 = (QTextCursor *)QAccessibleWidget::widget();
  QPlainTextEdit::setTextCursor(pQVar1);
  return;
}
