// 功能：通过过程链接表转发对 X509_CRL_get_ext_by_NID 的调用。
// 名称：X509_CRL_get_ext_by_NID
// 地址：0xe6598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_by_NID(X509_CRL *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509_CRL_get_ext_by_NID(x,nid,lastpos);
  return iVar1;
}
