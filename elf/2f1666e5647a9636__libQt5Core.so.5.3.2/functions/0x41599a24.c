// 功能：QCoreApplication：通知 Internal。
// 名称：notifyInternal
// 地址：0x41599a24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::notifyInternal(QObject*, QEvent*) */

uint __thiscall
QCoreApplication::notifyInternal(QCoreApplication *this,QObject *param_1,QEvent *param_2)

{
  int iVar1;
  uint uVar2;
  byte local_25;
  QObject *local_24;
  QEvent *pQStack_20;
  byte *local_1c;

  local_1c = &local_25;
  local_25 = 0;
  local_24 = param_1;
  pQStack_20 = param_2;
  iVar1 = QInternal::activateCallbacks((QInternal *)0x0,&local_24);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x20);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    uVar2 = (**(code **)(*(int *)this + 0x30))(this,param_1,param_2);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  }
  else {
    uVar2 = (uint)local_25;
  }
  return uVar2;
}
