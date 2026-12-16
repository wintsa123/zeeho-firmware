// 功能：将 param_2 写入 param_1 偏移 0x53c 处的字段。
// 名称：av_format_set_audio_codec
// 地址：0x9cfec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_format_set_audio_codec(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x53c) = param_2;
  return;
}
