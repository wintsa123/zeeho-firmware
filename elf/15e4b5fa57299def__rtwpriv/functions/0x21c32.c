// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021c32
// 地址：0x21c32
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021c32(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x10);
  piVar2 = (int *)(param_1 + 0x14);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      *piVar2 = *piVar2 + -1;
      return;
    }
    *piVar2 = -1;
    piVar2 = piVar3;
  } while (piVar3 < (int *)(param_1 + 0x14) + iVar1);
  return;
}
