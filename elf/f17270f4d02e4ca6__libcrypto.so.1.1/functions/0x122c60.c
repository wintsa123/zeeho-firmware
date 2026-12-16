// 功能：调用 X509v3_get_ext_by_NID 并返回其结果。
// 名称：OCSP_SINGLERESP_get_ext_by_NID
// 地址：0x122c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_SINGLERESP_get_ext_by_NID(OCSP_SINGLERESP *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_NID(x->singleExtensions,nid,lastpos);
  return iVar1;
}
