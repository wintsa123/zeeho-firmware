// 功能：QPlainTextEdit：加载 Resource。
// 名称：loadResource
// 地址：0x41913940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::loadResource(int, QUrl const&) */

void QPlainTextEdit::loadResource(int param_1,QUrl *param_2)

{
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return;
}
