// 功能：QStateMachine：移除 DefaultAnimation。
// 名称：removeDefaultAnimation
// 地址：0x415c2a24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::removeDefaultAnimation(QAbstractAnimation*) */

void QStateMachine::removeDefaultAnimation(QAbstractAnimation *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int *piVar3;
  undefined4 in_r3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_1c [2];

  iVar5 = *(int *)(param_1 + 4);
  iVar6 = iVar5 + 0xb4;
  local_1c[0] = in_r1;
  iVar1 = FUN_414d54e6(iVar6,local_1c,0,in_r3,param_1);
  if (iVar1 != -1) {
    FUN_415c7db4(iVar6);
    iVar5 = *(int *)(iVar5 + 0xb4);
    iVar6 = *(int *)(iVar5 + 0xc);
    piVar2 = (int *)(iVar5 + 0x10 + (*(int *)(iVar5 + 8) + iVar1) * 4);
    piVar4 = (int *)(iVar5 + 0x10 + iVar6 * 4);
    piVar3 = piVar2;
    while (piVar2 = piVar2 + 1, piVar4 != piVar2) {
      if (local_1c[0] != *piVar2) {
        *piVar3 = *piVar2;
        piVar3 = piVar3 + 1;
      }
    }
    *(int *)(iVar5 + 0xc) = iVar6 - ((int)piVar4 - (int)piVar3 >> 2);
  }
  return;
}
