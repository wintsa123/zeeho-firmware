// 功能：QAbstractSpinBox：设置 Alignment。
// 名称：setAlignment
// 地址：0x418c1126
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setAlignment(QFlags<Qt::AlignmentFlag>) */

void QAbstractSpinBox::setAlignment(int param_1)

{
  QLineEdit::setAlignment(*(QLineEdit **)(*(int *)(param_1 + 4) + 0x100));
  return;
}
