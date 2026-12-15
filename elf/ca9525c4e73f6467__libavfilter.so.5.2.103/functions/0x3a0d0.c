// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_0003a0d0
// 地址：0x3a0d0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003a0d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    piVar4 = *(int **)(param_1 + 8);
    iVar1 = 0;
    piVar2 = piVar4;
    do {
      iVar1 = iVar1 + 1;
      if (*piVar2 == param_2) {
        iVar1 = piVar4[iVar3 + 0x3fffffff];
        piVar4[iVar3 + 0x3fffffff] = param_2;
        *piVar2 = iVar1;
        *(int *)(param_1 + 0x14) = iVar3 + -1;
        return;
      }
      piVar2 = piVar2 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}
