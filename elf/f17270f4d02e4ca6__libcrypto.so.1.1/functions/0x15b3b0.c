// 功能：调用 X509v3_get_ext_count 并返回其结果。
// 名称：X509_CRL_get_ext_count
// 地址：0x15b3b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_count(X509_CRL *x)

{
  int iVar1;

  iVar1 = X509v3_get_ext_count((stack_st_X509_EXTENSION *)x->idp_flags);
  return iVar1;
}
