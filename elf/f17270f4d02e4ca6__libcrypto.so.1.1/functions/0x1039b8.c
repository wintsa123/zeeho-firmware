// 功能：将调用转交给 CRYPTO_free。
// 名称：EVP_CIPHER_meth_free
// 地址：0x1039b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_meth_free(void *param_1)

{
  CRYPTO_free(param_1);
  return;
}
