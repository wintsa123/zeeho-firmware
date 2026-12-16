// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x800，返回处理结果。
// 名称：FUN_0002d32c
// 地址：0x2d32c
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0002d32c(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 0x29c) == 0x800;
  }
  return bVar1;
}
