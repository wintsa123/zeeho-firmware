// 功能：返回表达式 *(undefined4 *)(*param_1 + 8) 的值。
// 名称：av_buffer_get_ref_count
// 地址：0x1b7d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_buffer_get_ref_count(int *param_1)

{
  return *(undefined4 *)(*param_1 + 8);
}
