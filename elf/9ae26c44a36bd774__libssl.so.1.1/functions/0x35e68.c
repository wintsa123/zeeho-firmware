// 功能：读取并返回 param_1 偏移 0xf58 处的字段。
// 名称：SSL_get_num_tickets
// 地址：0x35e68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_num_tickets(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf58);
}
