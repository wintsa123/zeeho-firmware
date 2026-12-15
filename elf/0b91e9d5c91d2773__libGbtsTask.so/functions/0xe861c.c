// 功能：通过过程链接表转发对 spp_fifo_state_unlock 的调用。
// 名称：spp_fifo_state_unlock
// 地址：0xe861c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_state_unlock(void)

{
  spp_fifo_state_unlock();
  return;
}
