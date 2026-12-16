// 功能：调用 X509v3_get_ext_by_critical 并返回其结果。
// 名称：X509_CRL_get_ext_by_critical
// 地址：0x15b3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_by_critical(X509_CRL *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_critical((stack_st_X509_EXTENSION *)x->idp_flags,crit,lastpos);
  return iVar1;
}
