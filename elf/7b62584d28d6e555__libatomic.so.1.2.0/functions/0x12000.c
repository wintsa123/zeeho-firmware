// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：atomic_flag_clear
// 地址：0x12000
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void atomic_flag_clear(undefined1 *param_1)

{
  DataMemoryBarrier(0x1b);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  return;
}
