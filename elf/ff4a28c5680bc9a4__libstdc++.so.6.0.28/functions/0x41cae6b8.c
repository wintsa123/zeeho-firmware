// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41cae6b8
// 地址：0x41cae6b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41cae6b8(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if ((*param_1 == 0) && (*(int **)(param_1[1] + 4) == param_1)) {
    return (*(int **)(param_1[1] + 4))[3];
  }
  iVar2 = param_1[2];
  if (param_1[2] != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0xc);
    } while (iVar2 != 0);
    return iVar1;
  }
  iVar1 = param_1[1];
  iVar2 = iVar1;
  if (param_1 == *(int **)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar2 + 4);
      bVar3 = *(int *)(iVar1 + 8) == iVar2;
      iVar2 = iVar1;
    } while (bVar3);
  }
  return iVar1;
}
