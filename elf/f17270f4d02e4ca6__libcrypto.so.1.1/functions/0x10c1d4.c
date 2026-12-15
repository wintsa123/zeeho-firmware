// 功能：返回表达式 param_1 + 0x10 的值。
// 名称：EVP_CIPHER_CTX_original_iv
// 地址：0x10c1d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_original_iv(int param_1)

{
  return param_1 + 0x10;
}
