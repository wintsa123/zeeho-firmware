// 功能：将 param_2 写入 param_1 偏移 0x3c4 处的字段。
// 名称：av_codec_set_seek_preroll
// 地址：0x340c54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_codec_set_seek_preroll(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c4) = param_2;
  return;
}
