// 功能：读取并返回 param_1 偏移 0xf8 处的字段。
// 名称：av_stream_get_parser
// 地址：0x9d03c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_stream_get_parser(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}
