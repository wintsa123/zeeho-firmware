// 功能：读取并返回 param_1 偏移 0x148 处的字段。
// 名称：SSL_SESSION_get_max_fragment_length
// 地址：0x522f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined1 SSL_SESSION_get_max_fragment_length(int param_1)

{
  return *(undefined1 *)(param_1 + 0x148);
}
