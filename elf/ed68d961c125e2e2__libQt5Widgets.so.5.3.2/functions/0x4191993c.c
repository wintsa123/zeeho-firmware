// 功能：QMessageBox：设置 EscapeButton。
// 名称：setEscapeButton
// 地址：0x4191993c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setEscapeButton(QMessageBox::StandardButton) */

void QMessageBox::setEscapeButton(QAbstractButton *param_1)

{
  QDialogButtonBox::button(*(QDialogButtonBox **)(*(int *)(param_1 + 4) + 0x160));
  setEscapeButton(param_1);
  return;
}
