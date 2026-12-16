// 功能：通过过程链接表转发对 dfb_clipboard_get 的调用。
// 名称：dfb_clipboard_get
// 地址：0x32b30
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_clipboard_get(void)

{
  dfb_clipboard_get();
  return;
}
