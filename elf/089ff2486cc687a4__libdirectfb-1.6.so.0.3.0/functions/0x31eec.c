// 功能：通过过程链接表转发对 dfb_window_destroy 的调用。
// 名称：dfb_window_destroy
// 地址：0x31eec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_window_destroy(void)

{
  dfb_window_destroy();
  return;
}
