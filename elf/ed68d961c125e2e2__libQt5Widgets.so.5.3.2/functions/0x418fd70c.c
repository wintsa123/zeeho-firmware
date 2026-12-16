// 功能：QTextEdit：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x418fd70c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void QTextEdit::setTextInteractionFlags(int param_1)

{
  QWidgetTextControl::setTextInteractionFlags
            (*(QWidgetTextControl **)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
