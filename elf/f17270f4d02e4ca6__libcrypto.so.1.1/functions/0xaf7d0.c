// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：DSA_set_ex_data
// 地址：0xaf7d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_set_ex_data(DSA *d,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)&d->flags,idx,arg);
  return iVar1;
}
