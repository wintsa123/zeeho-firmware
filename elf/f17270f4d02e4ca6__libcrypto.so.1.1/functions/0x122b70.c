// 功能：调用 X509v3_get_ext_by_NID 并返回其结果。
// 名称：OCSP_REQUEST_get_ext_by_NID
// 地址：0x122b70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQUEST_get_ext_by_NID(OCSP_REQUEST *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_NID((stack_st_X509_EXTENSION *)x[1].optionalSignature,nid,lastpos);
  return iVar1;
}
