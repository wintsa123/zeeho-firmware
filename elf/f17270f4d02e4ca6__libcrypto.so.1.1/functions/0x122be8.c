// 功能：调用 X509V3_get_d2i 并返回其结果。
// 名称：OCSP_ONEREQ_get1_ext_d2i
// 地址：0x122be8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * OCSP_ONEREQ_get1_ext_d2i(OCSP_ONEREQ *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509V3_get_d2i(x->singleRequestExtensions,nid,crit,idx);
  return pvVar1;
}
