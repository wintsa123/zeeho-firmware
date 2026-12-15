// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_bad_alloc、operator_new，根据条件分支处理。
// 名称：FUN_000135c0
// 地址：0x135c0
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void FUN_000135c0(uint param_1)

{
  if (0x38e38e3 < param_1) {
    param_1 = std::__throw_bad_alloc();
  }
  operator_new(param_1 * 0x24);
  return;
}
