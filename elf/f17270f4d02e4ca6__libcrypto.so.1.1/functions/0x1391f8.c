// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：RSA_get_ex_data
// 地址：0x1391f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * RSA_get_ex_data(RSA *r,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)&r->references,idx);
  return pvVar1;
}
