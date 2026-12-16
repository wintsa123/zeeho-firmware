// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：SSL_CIPHER_get_protocol_id
// 地址：0x312f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined2 SSL_CIPHER_get_protocol_id(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}
