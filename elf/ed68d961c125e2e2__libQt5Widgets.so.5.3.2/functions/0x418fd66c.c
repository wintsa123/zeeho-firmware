// 功能：QTextEdit：设置 CursorWidth。
// 名称：setCursorWidth
// 地址：0x418fd66c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setCursorWidth(int) */

void QTextEdit::setCursorWidth(int param_1)

{
  QWidgetTextControl::setCursorWidth(*(int *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
