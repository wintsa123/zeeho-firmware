// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af598，根据条件分支处理，包含循环遍历。
// 名称：FUN_001af8a0
// 地址：0x1af8a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af8a0(int *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[4];
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      iVar1 = *param_1;
      piVar2 = *(int **)(iVar1 + iVar5 * 0x10);
      if (piVar2 != (int *)0x0) {
        do {
          piVar4 = (int *)piVar2[2];
          if ((param_3 == (code *)0x0) ||
             (iVar3 = (*param_3)(param_2,*(undefined4 *)(*piVar2 + 0xc)), iVar3 != 0)) {
            FUN_001af598(iVar1 + iVar5 * 0x10,piVar2,param_1);
            param_1[5] = param_1[5] + -1;
          }
          piVar2 = piVar4;
        } while (piVar4 != (int *)0x0);
        iVar3 = param_1[4];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}
