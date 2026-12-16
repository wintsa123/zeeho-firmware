// 功能：通过过程链接表转发对 direct_stream_destroy 的调用。
// 名称：direct_stream_destroy
// 地址：0x3059c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_stream_destroy(void)

{
  direct_stream_destroy();
  return;
}
