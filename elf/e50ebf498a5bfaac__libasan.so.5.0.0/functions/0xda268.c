// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000da268
// 地址：0xda268
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000da268(void)

{
  DataMemoryBarrier(0x1b);
  return DAT_0015ea10;
}
