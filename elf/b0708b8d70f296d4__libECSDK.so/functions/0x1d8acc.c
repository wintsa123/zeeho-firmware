// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：X509_set_ex_data
// 地址：0x1d8acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_set_ex_data(X509 *r,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data(&r->ex_data,idx,arg);
  return iVar1;
}
