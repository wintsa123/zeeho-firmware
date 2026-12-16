// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sinf32、cosf32，根据条件分支处理。
// 名称：FUN_41f3854c
// 地址：0x41f3854c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3854c(float param_1)

{
  if (param_1 <= 0.25) {
    sinf32(param_1 * 3.1415927);
    return;
  }
  cosf32((0.5 - param_1) * 3.1415927);
  return;
}
