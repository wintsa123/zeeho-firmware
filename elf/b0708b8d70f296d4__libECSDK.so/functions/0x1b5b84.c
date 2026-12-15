// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：RSA_get_ex_data
// 地址：0x1b5b84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * RSA_get_ex_data(RSA *r,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data(&r->ex_data,idx);
  return pvVar1;
}
