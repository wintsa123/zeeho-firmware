// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000d39d8
// 地址：0xd39d8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000d39d8(void)

{
  DataMemoryBarrier(0x1b);
  return DAT_0015dd84 != '\0';
}
