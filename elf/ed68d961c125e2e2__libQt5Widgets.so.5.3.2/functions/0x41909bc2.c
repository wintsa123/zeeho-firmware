// 功能：实现 textCursor：处理相关业务逻辑；调用 QWidgetTextControl::textCursor、QTextCursor::QTextCursor，返回处理结果。
// 名称：textCursor
// 地址：0x41909bc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::textCursor() const */

void QWidgetTextControl::textCursor(void)

{
  QTextCursor *in_r0;
  int in_r1;

  QTextCursor::QTextCursor(in_r0,(QTextCursor *)(*(int *)(in_r1 + 4) + 0x48));
  return;
}
