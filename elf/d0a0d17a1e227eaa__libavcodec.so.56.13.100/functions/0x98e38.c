// 功能：将调用转交给 av_free，不传入参数。
// 名称：av_audio_convert_free
// 地址：0x98e38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_audio_convert_free(void)

{
  av_free();
  return;
}
