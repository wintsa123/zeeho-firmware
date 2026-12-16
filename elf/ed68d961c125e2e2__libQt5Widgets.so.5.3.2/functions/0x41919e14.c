// 功能：QMessageBox：添加 Button。
// 名称：addButton
// 地址：0x41919e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::addButton(QAbstractButton*, QMessageBox::ButtonRole) */

void __thiscall QMessageBox::addButton(QMessageBox *this,int param_1,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = *(int *)(this + 4);
    removeButton((QAbstractButton *)this);
    QDialogButtonBox::addButton(*(QDialogButtonBox **)(iVar2 + 0x160),param_1,param_3);
    if (**(uint **)(iVar2 + 0x164) < 2) {
      piVar1 = (int *)QListData::append();
      *piVar1 = param_1;
    }
    else {
      piVar1 = (int *)FUN_418c02ae(iVar2 + 0x164,0x7fffffff,1);
      *piVar1 = param_1;
    }
    *(undefined1 *)(iVar2 + 0x181) = 0;
  }
  return;
}
