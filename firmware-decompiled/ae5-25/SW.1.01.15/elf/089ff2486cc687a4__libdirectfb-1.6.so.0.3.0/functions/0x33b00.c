// 功能：通过过程链接表转发对 dfb_layer_suspend 的调用。
// 名称：dfb_layer_suspend
// 地址：0x33b00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_suspend(void)

{
  dfb_layer_suspend();
  return;
}
