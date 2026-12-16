// 功能：通过过程链接表转发对 X509v3_get_ext_by_NID 的调用。
// 名称：X509v3_get_ext_by_NID
// 地址：0xdf390
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509v3_get_ext_by_NID(stack_st_X509_EXTENSION *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_NID(x,nid,lastpos);
  return iVar1;
}
