// 功能：通过过程链接表转发对 speex_decoder_destroy 的调用。
// 名称：speex_decoder_destroy
// 地址：0x91fc
// 组件：speexdec
// 反编译器：Ghidra 12.2

void speex_decoder_destroy(void)

{
  speex_decoder_destroy();
  return;
}
