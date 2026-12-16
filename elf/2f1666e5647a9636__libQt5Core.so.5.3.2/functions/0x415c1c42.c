// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415c90a6、FUN_415c5f82、FUN_415c5f8c、QStateMachinePrivate::isDescendantOf、FUN_415c64fa，操作全局量 LAB_415c1c7e，根据条件分支处理，包含循环遍历。
// 名称：FUN_415c1c42
// 地址：0x415c1c42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c1c42(int param_1,QAbstractState *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  QAbstractState *pQStack_14;

  uVar3 = 0;
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  pQStack_14 = param_2;
  FUN_415c90a6(&pQStack_14,uVar3,param_3,param_4,param_1);
  for (iVar4 = 0; iVar1 = FUN_415c5f82(&pQStack_14), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_415c5f8c(&pQStack_14,iVar4);
    if (((QAbstractState *)*puVar2 == param_2) ||
       (iVar1 = QStateMachinePrivate::isDescendantOf(param_2,(QAbstractState *)*puVar2), iVar1 != 0)
       ) goto LAB_415c1c7e;
  }
  iVar4 = -1;
LAB_415c1c7e:
  FUN_415c64fa(&pQStack_14);
  return iVar4;
}
