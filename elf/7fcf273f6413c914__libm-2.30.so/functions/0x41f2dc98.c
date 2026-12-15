// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cosf32x、sin，根据条件分支处理。
// 名称：FUN_41f2dc98
// 地址：0x41f2dc98
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f2dc98(void)

{
  double in_d0;

  if (in_d0 <= 0.25) {
    cosf32x(in_d0 * 3.141592653589793);
    return;
  }
  sin((0.5 - in_d0) * 3.141592653589793);
  return;
}
