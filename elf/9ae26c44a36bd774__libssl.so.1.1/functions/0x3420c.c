// 功能：读取并返回 param_1 偏移 0x5d8 处的字段。
// 名称：SSL_get_key_update_type
// 地址：0x3420c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_key_update_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5d8);
}
