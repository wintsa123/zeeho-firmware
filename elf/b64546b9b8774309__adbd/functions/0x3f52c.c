// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_0003f52c
// 地址：0x3f52c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f52c(int param_1)

{
  int local_14;
  double local_10;

  local_10 = 1.0;
  for (local_14 = param_1; local_14 != 0; local_14 = local_14 + -1) {
    local_10 = local_10 * 10.0;
  }
  return local_10._0_4_;
}
