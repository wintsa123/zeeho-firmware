// 功能：实现 textInteractionFlags：处理相关业务逻辑；调用 QPlainTextEdit::textInteractionFlags、QWidgetTextControl::textInteractionFlags，返回处理结果。
// 名称：textInteractionFlags
// 地址：0x4191498c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::textInteractionFlags() const */

void QPlainTextEdit::textInteractionFlags(void)

{
  int in_r0;

  QWidgetTextControl::textInteractionFlags(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
