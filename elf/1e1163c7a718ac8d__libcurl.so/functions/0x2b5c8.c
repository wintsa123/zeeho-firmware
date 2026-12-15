// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b5c8
// 地址：0x2b5c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002b5c8(int *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  iVar1 = param_1[4];
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      iVar2 = *param_1;
      piVar3 = *(int **)(iVar2 + iVar5 * 0x10);
      if (piVar3 != (int *)0x0) {
        do {
          piVar4 = (int *)piVar3[2];
          if ((param_3 == (code *)0x0) ||
             (iVar1 = (*param_3)(param_2,*(undefined4 *)(*piVar3 + 0xc)), iVar1 != 0)) {
            FUN_00035148(iVar2 + iVar5 * 0x10,piVar3,param_1);
            param_1[5] = param_1[5] + -1;
          }
          piVar3 = piVar4;
        } while (piVar4 != (int *)0x0);
        iVar1 = param_1[4];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}
