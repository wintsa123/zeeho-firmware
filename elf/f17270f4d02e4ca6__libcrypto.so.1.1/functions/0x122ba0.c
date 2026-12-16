// 功能：调用 X509V3_add1_i2d 并返回其结果。
// 名称：OCSP_REQUEST_add1_ext_i2d
// 地址：0x122ba0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQUEST_add1_ext_i2d(OCSP_REQUEST *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = X509V3_add1_i2d((stack_st_X509_EXTENSION **)&x[1].optionalSignature,nid,value,crit,flags);
  return iVar1;
}
