// 功能：通过过程链接表转发对 dfb_window_post_event 的调用。
// 名称：dfb_window_post_event
// 地址：0x315dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_window_post_event(void)

{
  dfb_window_post_event();
  return;
}
