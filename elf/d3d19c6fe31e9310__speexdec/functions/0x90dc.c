// 功能：通过过程链接表转发对 ogg_stream_clear 的调用。
// 名称：ogg_stream_clear
// 地址：0x90dc
// 组件：speexdec
// 反编译器：Ghidra 12.2

void ogg_stream_clear(void)

{
  ogg_stream_clear();
  return;
}
