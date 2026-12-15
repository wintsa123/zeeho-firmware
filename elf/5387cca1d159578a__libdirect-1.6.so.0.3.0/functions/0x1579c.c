// 功能：通过过程链接表转发对 direct_fifo_wait_timed 的调用。
// 名称：direct_fifo_wait_timed
// 地址：0x1579c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_wait_timed(void)

{
  direct_fifo_wait_timed();
  return;
}
