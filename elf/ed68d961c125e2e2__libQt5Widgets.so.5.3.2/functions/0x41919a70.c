// 功能：QMessageBox：设置 DefaultButton。
// 名称：setDefaultButton
// 地址：0x41919a70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setDefaultButton(QMessageBox::StandardButton) */

void QMessageBox::setDefaultButton(QPushButton *param_1)

{
  QDialogButtonBox::button(*(QDialogButtonBox **)(*(int *)(param_1 + 4) + 0x160));
  setDefaultButton(param_1);
  return;
}
