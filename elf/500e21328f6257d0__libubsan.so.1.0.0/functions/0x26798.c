// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_00026798
// 地址：0x26798
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026798(void)

{
  DataMemoryBarrier(0x1b);
  DAT_004c2ff4 = 0;
  DAT_004c2ff0 = 0;
  return;
}
