// 功能：QFileDevice：设置 Permissions。
// 名称：setPermissions
// 地址：0x41555c08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::setPermissions(QFlags<QFileDevice::Permission>) */

int __thiscall QFileDevice::setPermissions(QFileDevice *this,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r2;
  int *piVar3;
  undefined4 uStack_14;

  piVar3 = *(int **)(this + 4);
  uStack_14 = param_2;
  piVar1 = (int *)(**(code **)(*piVar3 + 0x14))(piVar3);
  iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_2,extraout_r2,*(code **)(*piVar1 + 0x58),this);
  if (iVar2 == 0) {
    QAbstractFileEngine::errorString();
    piVar3[0x2b] = 0xd;
    QString::operator=((QString *)(piVar3 + 0x11),(QString *)&uStack_14);
    FUN_414d7bdc((QString *)&uStack_14);
  }
  else {
    unsetError();
  }
  return iVar2;
}
