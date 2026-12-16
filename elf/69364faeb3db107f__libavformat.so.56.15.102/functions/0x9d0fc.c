// 功能：读取并返回 param_1 偏移 0x4e4 处的字段。
// 名称：av_format_get_probe_score
// 地址：0x9d0fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_format_get_probe_score(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4e4);
}
