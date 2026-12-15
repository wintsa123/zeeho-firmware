// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x188，返回处理结果。
// 名称：FUN_00030104
// 地址：0x30104
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00030104(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x188);
  if (iVar2 == param_1 + 8) {
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0xa1;
      return 0;
    }
  }
  else {
    if (*(int *)(iVar2 + -4) == 2) {
      uVar1 = *(undefined4 *)(iVar2 + -8);
      *(int *)(param_1 + 0x188) = iVar2 + -8;
      return uVar1;
    }
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0xa0;
      return 0;
    }
  }
  return 0;
}
