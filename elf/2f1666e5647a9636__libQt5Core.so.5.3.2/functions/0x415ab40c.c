// 功能：QObjectPrivate：设置 ThreadData_helper。
// 名称：setThreadData_helper
// 地址：0x415ab40c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::setThreadData_helper(QThreadData*, QThreadData*) */

void __thiscall
QObjectPrivate::setThreadData_helper(QObjectPrivate *this,QThreadData *param_1,QThreadData *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(this + 4);
  iVar6 = 0;
  for (iVar5 = 0; iVar3 = *(int *)(param_1 + 0xc), iVar5 < *(int *)(iVar3 + 4); iVar5 = iVar5 + 1) {
    iVar4 = iVar5 * 0xc + *(int *)(iVar3 + 0xc);
    iVar2 = iVar3 + iVar4;
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar3 + iVar4) == iVar7)) {
      FUN_4159c0a0(param_2 + 0xc);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  if ((iVar6 != 0) && (*(int **)(param_2 + 0x28) != (int *)0x0)) {
    param_2[0x3d] = (QThreadData)0x0;
    (**(code **)(**(int **)(param_2 + 0x28) + 0x54))();
  }
  if (*(int *)(this + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(this + 0x2c) + 8) = 0;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  FUN_414df676(param_2);
  FUN_414dfc98(*(undefined4 *)(this + 0x20));
  *(QThreadData **)(this + 0x20) = param_2;
  for (iVar5 = 0; iVar6 = FUN_415ae42c(this + 0xc), iVar5 < iVar6; iVar5 = iVar5 + 1) {
    piVar1 = (int *)FUN_415ae436(this + 0xc,iVar5);
    setThreadData_helper(*(QObjectPrivate **)(*piVar1 + 4),param_1,param_2);
  }
  return;
}
