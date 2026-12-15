// 功能：通过过程链接表转发对 spp_fifo_mutex_init 的调用。
// 名称：spp_fifo_mutex_init
// 地址：0xe1160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_mutex_init(void)

{
  spp_fifo_mutex_init();
  return;
}
