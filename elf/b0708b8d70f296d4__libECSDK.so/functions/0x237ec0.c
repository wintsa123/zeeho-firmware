// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00237ec0
// 地址：0x237ec0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00237ec0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if ((*param_1 == 0) && (*(int **)(param_1[1] + 4) == param_1)) {
    iVar1 = (*(int **)(param_1[1] + 4))[3];
  }
  else {
    iVar1 = param_1[2];
    if (param_1[2] == 0) {
      iVar1 = param_1[1];
      if (param_1 == *(int **)(iVar1 + 8)) {
        do {
          iVar2 = *(int *)(iVar1 + 4);
          bVar3 = *(int *)(iVar2 + 8) == iVar1;
          iVar1 = iVar2;
        } while (bVar3);
        return iVar2;
      }
    }
    else {
      while (*(int *)(iVar1 + 0xc) != 0) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    }
  }
  return iVar1;
}
