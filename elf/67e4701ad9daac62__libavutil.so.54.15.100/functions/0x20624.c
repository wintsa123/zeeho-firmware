// 功能：将 param_2 写入 param_1 偏移 0x1cc 处的字段。
// 名称：av_frame_set_decode_error_flags
// 地址：0x20624
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_decode_error_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
  return;
}
