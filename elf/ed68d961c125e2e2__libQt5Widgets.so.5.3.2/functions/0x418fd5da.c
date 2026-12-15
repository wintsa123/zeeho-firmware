// 功能：QTextEdit：设置 OverwriteMode。
// 名称：setOverwriteMode
// 地址：0x418fd5da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setOverwriteMode(bool) */

void __thiscall QTextEdit::setOverwriteMode(QTextEdit *this,bool param_1)

{
  QWidgetTextControl::setOverwriteMode(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c),param_1)
  ;
  return;
}
