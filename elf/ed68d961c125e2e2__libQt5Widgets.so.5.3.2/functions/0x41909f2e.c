// 功能：实现 toPlainText：处理相关业务逻辑；调用 QWidgetTextControl::toPlainText、document、QTextDocument::toPlainText，返回处理结果。
// 名称：toPlainText
// 地址：0x41909f2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::toPlainText() const */

void QWidgetTextControl::toPlainText(void)

{
  QWidgetTextControl *in_r1;

  document(in_r1);
  QTextDocument::toPlainText();
  return;
}
