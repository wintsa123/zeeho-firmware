// 功能：通过过程链接表转发对 opus_multistream_decoder_destroy 的调用。
// 名称：opus_multistream_decoder_destroy
// 地址：0x29718
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void opus_multistream_decoder_destroy(void)

{
  opus_multistream_decoder_destroy();
  return;
}
