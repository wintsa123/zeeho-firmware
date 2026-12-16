// 功能：QMessageBox：关闭 Event。
// 名称：closeEvent
// 地址：0x4191a650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::closeEvent(QCloseEvent*) */

void __thiscall QMessageBox::closeEvent(QMessageBox *this,QCloseEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x184) == 0) {
    param_1[10] = (QCloseEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  QDialog::closeEvent((QDialog *)this,param_1);
  *(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(iVar1 + 0x184);
  iVar1 = FUN_41918f36(iVar1);
  QDialog::setResult((QDialog *)this,iVar1);
  return;
}
