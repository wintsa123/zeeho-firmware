// 功能：调用 X509V3_get_d2i 并返回其结果。
// 名称：OCSP_REQUEST_get1_ext_d2i
// 地址：0x122b98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * OCSP_REQUEST_get1_ext_d2i(OCSP_REQUEST *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509V3_get_d2i((stack_st_X509_EXTENSION *)x[1].optionalSignature,nid,crit,idx);
  return pvVar1;
}
