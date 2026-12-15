// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：X509_get_ex_data
// 地址：0x1d8ad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509_get_ex_data(X509 *r,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data(&r->ex_data,idx);
  return pvVar1;
}
