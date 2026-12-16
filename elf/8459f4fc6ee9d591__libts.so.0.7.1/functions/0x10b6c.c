// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00010b6c
// 地址：0x10b6c
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b6c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = param_1;
  param_2[1] = iVar1;
  *(int **)(param_1 + 8) = param_2;
  if (iVar2 == 0 || iVar2 == iVar1) {
    *(int **)(param_1 + 4) = param_2;
  }
  else {
    do {
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0 && iVar1 != iVar2);
    *(int **)(iVar2 + 4) = param_2;
  }
  return 0;
}
