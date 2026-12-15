// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000da258
// 地址：0xda258
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da258(undefined4 param_1)

{
  DataMemoryBarrier(0x1b);
  DAT_0015ea10 = param_1;
  return;
}
