// 功能：QPlainTextEdit：设置 TabChangesFocus。
// 名称：setTabChangesFocus
// 地址：0x419149e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setTabChangesFocus(bool) */

void __thiscall QPlainTextEdit::setTabChangesFocus(QPlainTextEdit *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 400) = param_1;
  return;
}
