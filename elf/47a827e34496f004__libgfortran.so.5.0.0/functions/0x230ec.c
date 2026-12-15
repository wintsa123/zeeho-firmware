// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c4810、DAT_000c4804，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000230ec
// 地址：0x230ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000230ec(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (DAT_000c4810 == 0) {
    *param_2 = 0;
    return 0;
  }
  iVar1 = DAT_000c4810 + -1;
  iVar3 = 0;
  do {
    iVar2 = (iVar3 + iVar1) / 2;
    iVar4 = *(int *)(DAT_000c4804 + iVar2 * 8);
    if (iVar4 == param_1) {
      *param_2 = iVar2;
      return 1;
    }
    if (iVar4 < param_1) {
      iVar3 = iVar2 + 1;
    }
    else {
      iVar1 = iVar2 + -1;
    }
  } while (iVar3 <= iVar1);
  if (iVar4 < param_1) {
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  return 0;
}
