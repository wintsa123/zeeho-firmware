// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：DH_set_ex_data
// 地址：0xace84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_set_ex_data(DH *d,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data(&d->ex_data,idx,arg);
  return iVar1;
}
