// 功能：通过过程链接表转发对 dfb_layer_region_lock 的调用。
// 名称：dfb_layer_region_lock
// 地址：0x307a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_region_lock(void)

{
  dfb_layer_region_lock();
  return;
}
