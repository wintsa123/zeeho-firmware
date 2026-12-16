// 功能：读取并返回 param_1 偏移 0xf3c 处的字段。
// 名称：SSL_get_recv_max_early_data
// 地址：0x37afc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_recv_max_early_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf3c);
}
