// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00014980
// 地址：0x14980
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014980(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (piVar2 != (int *)0x0);
  return iVar1;
}
