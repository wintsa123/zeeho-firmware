// 功能：将 param_2 写入 param_1 偏移 0x80 处的字段。
// 名称：EVP_PKEY_asn1_set_set_priv_key
// 地址：0x6c3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_set_priv_key(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}
