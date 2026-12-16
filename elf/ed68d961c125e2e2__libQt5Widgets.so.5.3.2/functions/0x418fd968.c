// 功能：将调用转交给 QWidgetTextControl::insertPlainText。
// 名称：insertPlainText
// 地址：0x418fd968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::insertPlainText(QString const&) */

void QTextEdit::insertPlainText(QString *param_1)

{
  QWidgetTextControl::insertPlainText(*(QString **)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
