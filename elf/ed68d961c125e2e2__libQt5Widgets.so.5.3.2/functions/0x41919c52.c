// 功能：QMessageBox：移除 Button。
// 名称：removeButton
// 地址：0x41919c52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::removeButton(QAbstractButton*) */

void QMessageBox::removeButton(QAbstractButton *param_1)

{
  QAbstractButton *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  QAbstractButton *local_c;

  iVar1 = *(int *)(param_1 + 4);
  local_c = in_r1;
  FUN_418c048e(iVar1 + 0x164,&local_c,in_r2,in_r3,param_1);
  if (*(QAbstractButton **)(iVar1 + 0x168) == local_c) {
    *(undefined4 *)(iVar1 + 0x168) = 0;
  }
  if (local_c == *(QAbstractButton **)(iVar1 + 0x16c)) {
    *(undefined4 *)(iVar1 + 0x16c) = 0;
  }
  QDialogButtonBox::removeButton(*(QDialogButtonBox **)(iVar1 + 0x160),local_c);
  FUN_41919014(iVar1);
  return;
}
