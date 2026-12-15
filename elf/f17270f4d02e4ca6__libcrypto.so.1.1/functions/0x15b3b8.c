// 功能：调用 X509v3_get_ext_by_NID 并返回其结果。
// 名称：X509_CRL_get_ext_by_NID
// 地址：0x15b3b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_by_NID(X509_CRL *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_NID((stack_st_X509_EXTENSION *)x->idp_flags,nid,lastpos);
  return iVar1;
}
