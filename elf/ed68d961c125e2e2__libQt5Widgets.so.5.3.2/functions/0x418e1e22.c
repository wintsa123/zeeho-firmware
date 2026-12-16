// 功能：实现 backspace：处理相关业务逻辑；调用 QLineEdit::backspace、QWidgetLineControl::backspace，返回处理结果。
// 名称：backspace
// 地址：0x418e1e22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::backspace() */

void QLineEdit::backspace(void)

{
  int in_r0;

  QWidgetLineControl::backspace(*(QWidgetLineControl **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
