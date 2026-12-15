// 功能：实现 redo：处理相关业务逻辑；调用 QTextEdit::redo、QWidgetTextControl::redo，返回处理结果。
// 名称：redo
// 地址：0x418fcdaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::redo() */

void QTextEdit::redo(void)

{
  int in_r0;

  QWidgetTextControl::redo(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
