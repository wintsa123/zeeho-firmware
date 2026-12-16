// 功能：调用 X509V3_add1_i2d 并返回其结果。
// 名称：OCSP_SINGLERESP_add1_ext_i2d
// 地址：0x122c90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_SINGLERESP_add1_ext_i2d(OCSP_SINGLERESP *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = X509V3_add1_i2d(&x->singleExtensions,nid,value,crit,flags);
  return iVar1;
}
