// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：RSA_set_ex_data
// 地址：0x1391f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)&r->references,idx,arg);
  return iVar1;
}
