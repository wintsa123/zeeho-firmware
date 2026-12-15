// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：direct_stream_offset
// 地址：0x1e22c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_stream_offset(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
