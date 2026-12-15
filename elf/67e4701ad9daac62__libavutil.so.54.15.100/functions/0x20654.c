// 功能：将 param_2 写入 param_1 偏移 0x19c 处的字段。
// 名称：av_frame_set_color_range
// 地址：0x20654
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_color_range(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  return;
}
