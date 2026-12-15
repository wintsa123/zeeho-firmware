// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013fb4、FUN_00013e4c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00014194
// 地址：0x14194
// 组件：nanddump
// 反编译器：Ghidra 12.2

undefined4 FUN_00014194(int param_1)

{
  int iVar1;
  int local_a8 [40];

  iVar1 = FUN_00013fb4(local_a8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00013e4c(local_a8);
    if (iVar1 == 0) {
      return 0;
    }
  } while (local_a8[0] != param_1);
  return 1;
}
