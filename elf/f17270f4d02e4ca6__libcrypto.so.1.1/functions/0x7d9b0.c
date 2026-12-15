// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：BIO_get_ex_data
// 地址：0x7d9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * BIO_get_ex_data(BIO *bio,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)&bio[1].cb_arg,idx);
  return pvVar1;
}
