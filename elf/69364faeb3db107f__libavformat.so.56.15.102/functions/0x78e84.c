// 功能：读取并返回 param_1 偏移 0x4c8 处的字段。
// 名称：av_fmt_ctx_get_duration_estimation_method
// 地址：0x78e84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_fmt_ctx_get_duration_estimation_method(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c8);
}
