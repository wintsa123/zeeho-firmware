// 功能：通过过程链接表转发对 ogg_stream_init 的调用。
// 名称：ogg_stream_init
// 地址：0x92bc
// 组件：speexdec
// 反编译器：Ghidra 12.2

void ogg_stream_init(void)

{
  ogg_stream_init();
  return;
}
