// 功能：读取并返回 param_1 偏移 0x1b0 处的字段。
// 名称：av_frame_get_best_effort_timestamp
// 地址：0x205ac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 av_frame_get_best_effort_timestamp(int param_1)

{
  return *(undefined8 *)(param_1 + 0x1b0);
}
