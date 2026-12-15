// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000e9954
// 地址：0xe9954
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9954(void)

{
  DataMemoryBarrier(0x1b);
  DAT_00589ef4 = 0;
  DAT_00589ef0 = 0;
  return;
}
