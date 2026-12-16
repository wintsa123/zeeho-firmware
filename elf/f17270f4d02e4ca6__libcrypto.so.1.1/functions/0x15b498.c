// 功能：调用 X509V3_add1_i2d 并返回其结果。
// 名称：X509_REVOKED_add1_ext_i2d
// 地址：0x15b498
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REVOKED_add1_ext_i2d(X509_REVOKED *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = X509V3_add1_i2d((stack_st_X509_EXTENSION **)&x->sequence,nid,value,crit,flags);
  return iVar1;
}
