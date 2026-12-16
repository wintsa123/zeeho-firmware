// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035148，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002b4d8
// 地址：0x2b4d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b4d8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    for (piVar4 = *(int **)(iVar3 + iVar1 * 0x10); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2])
    {
      iVar2 = (*(code *)param_1[2])(*piVar4 + 0x14,*(undefined4 *)(*piVar4 + 0x10),param_2,param_3);
      if (iVar2 != 0) {
        FUN_00035148(iVar3 + iVar1 * 0x10,piVar4,param_1);
        param_1[5] = param_1[5] + -1;
        return 0;
      }
    }
  }
  return 1;
}
