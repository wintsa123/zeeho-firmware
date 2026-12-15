// 功能：读取并返回 param_1 偏移 0x1cc 处的字段。
// 名称：av_frame_get_decode_error_flags
// 地址：0x2061c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_get_decode_error_flags(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1cc);
}
