// 功能：通过过程链接表转发对 dfb_surface_buffer_unlock 的调用。
// 名称：dfb_surface_buffer_unlock
// 地址：0x33194
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_buffer_unlock(void)

{
  dfb_surface_buffer_unlock();
  return;
}
