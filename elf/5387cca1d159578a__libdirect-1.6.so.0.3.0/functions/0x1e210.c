// 功能：返回表达式 *(int *)(param_1 + 0x60) != 0 的值。
// 名称：direct_stream_seekable
// 地址：0x1e210
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool direct_stream_seekable(int param_1)

{
  return *(int *)(param_1 + 0x60) != 0;
}
