// 功能：通过过程链接表转发对 X509_CRL_get_ext_d2i 的调用。
// 名称：X509_CRL_get_ext_d2i
// 地址：0xe46b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509_CRL_get_ext_d2i(X509_CRL *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509_CRL_get_ext_d2i(x,nid,crit,idx);
  return pvVar1;
}
