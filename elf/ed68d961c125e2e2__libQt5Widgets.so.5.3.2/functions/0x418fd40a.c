// 功能：将调用转交给 QTextEdit::currentCharFormatChanged。
// 名称：FUN_418fd40a
// 地址：0x418fd40a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fd40a(int param_1,QTextCharFormat *param_2)

{
  QTextEdit::currentCharFormatChanged(*(QTextEdit **)(param_1 + 4),param_2);
  return;
}
