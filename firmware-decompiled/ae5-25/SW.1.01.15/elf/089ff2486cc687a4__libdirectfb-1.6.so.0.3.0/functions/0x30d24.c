// 功能：通过过程链接表转发对 dfb_layer_context_unlock 的调用。
// 名称：dfb_layer_context_unlock
// 地址：0x30d24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_context_unlock(void)

{
  dfb_layer_context_unlock();
  return;
}
