// 功能：QMessageBox：设置 DefaultButton。
// 名称：setDefaultButton
// 地址：0x41919a32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setDefaultButton(QPushButton*) */

void QMessageBox::setDefaultButton(QPushButton *param_1)

{
  int iVar1;
  QPushButton *in_r1;
  int iVar2;
  QPushButton *pQStack_20;
  undefined1 local_1c [8];

  iVar2 = *(int *)(param_1 + 4);
  pQStack_20 = param_1;
  QDialogButtonBox::buttons();
  iVar1 = FUN_4191abea(&pQStack_20,local_1c);
  FUN_418c0236(&pQStack_20);
  if (iVar1 != 0) {
    *(QPushButton **)(iVar2 + 0x16c) = in_r1;
    QPushButton::setDefault(in_r1,true);
    QWidget::setFocus();
  }
  return;
}
