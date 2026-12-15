// 功能：QTextEdit：加载 Resource。
// 名称：loadResource
// 地址：0x418fbfee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::loadResource(int, QUrl const&) */

void QTextEdit::loadResource(int param_1,QUrl *param_2)

{
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return;
}
