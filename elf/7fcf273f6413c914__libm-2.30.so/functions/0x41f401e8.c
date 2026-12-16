// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN_41f40118，根据条件分支处理。
// 名称：FUN_41f401e8
// 地址：0x41f401e8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f401e8(void)

{
  double in_d0;

  if (ABS(in_d0) <= 1.79769313486232e+308) {
    return;
  }
  FUN_41f40118(0x22);
  return;
}
