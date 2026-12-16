// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da2738、FUN_41da1af4，操作全局量 LAB_41da3b28，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da3b08
// 地址：0x41da3b08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da3b08(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (((*param_1 != 0) && (param_1[1] == 0x66)) &&
     (iVar2 = param_1[2], param_1[2] = iVar2 + -1, 0 < iVar2)) {
    return 0x30;
  }
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    iVar2 = param_1[3];
    iVar3 = param_1[4] + 0x3fffffff;
    iVar4 = *(int *)(iVar2 + iVar3 * 4);
    uVar1 = FUN_41da2738(iVar2,iVar2,param_1[4] + -1,10);
    *(undefined4 *)(iVar2 + iVar3 * 4) = uVar1;
    return iVar4 + 0x30;
  }
  iVar4 = param_1[4];
  if (iVar4 < iVar2) {
    iVar3 = param_1[3];
    iVar2 = 0x30;
LAB_41da3b28:
    iVar4 = FUN_41da2738(iVar3,iVar3,iVar4,10);
    if (iVar4 != 0) {
      iVar3 = param_1[4];
      param_1[4] = iVar3 + 1;
      *(int *)(param_1[3] + iVar3 * 4) = iVar4;
    }
    return iVar2;
  }
  iVar2 = FUN_41da1af4(param_1[7],0,param_1[3],iVar4,param_1[5],iVar2);
  piVar5 = (int *)param_1[7];
  piVar5[param_1[4] - param_1[6]] = iVar2;
  iVar4 = param_1[6];
  iVar2 = *piVar5;
  param_1[4] = iVar4;
  if (iVar4 != 0) {
    iVar3 = param_1[3];
    piVar5 = (int *)(iVar3 + iVar4 * 4);
    do {
      piVar5 = piVar5 + -1;
      iVar4 = iVar4 + -1;
      if (*piVar5 != 0) {
        iVar4 = param_1[4];
        iVar2 = iVar2 + 0x30;
        goto LAB_41da3b28;
      }
      param_1[4] = iVar4;
    } while (iVar4 != 0);
  }
  param_1[4] = 1;
  return iVar2 + 0x30;
}
