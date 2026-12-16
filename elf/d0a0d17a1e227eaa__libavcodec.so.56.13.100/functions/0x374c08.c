// 功能：将调用转交给 av_vorbis_parse_frame_flags，不传入参数。
// 名称：av_vorbis_parse_frame
// 地址：0x374c08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_vorbis_parse_frame(void)

{
  av_vorbis_parse_frame_flags();
  return;
}
