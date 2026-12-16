// 功能：将调用转交给 QWidgetTextControl::overwriteMode。
// 名称：overwriteMode
// 地址：0x418fd5d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::overwriteMode() const */

void __thiscall QTextEdit::overwriteMode(QTextEdit *this)

{
  QWidgetTextControl::overwriteMode(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  return;
}
