// 功能：将 param_2 写入 param_1 偏移 0x38 处的字段。
// 名称：EVP_PKEY_asn1_set_security_bits
// 地址：0x6c3ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_security_bits(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}
