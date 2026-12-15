// 功能：实现 X509at_delete_attr：清理、释放相关资源或注销对象；调用 OPENSSL_sk_num、OPENSSL_sk_delete，根据条件分支处理，返回处理结果。
// 名称：X509at_delete_attr
// 地址：0x15a7e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509at_delete_attr(stack_st_X509_ATTRIBUTE *x,int loc)

{
  int iVar1;
  X509_ATTRIBUTE *pXVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if (x == (stack_st_X509_ATTRIBUTE *)0x0) {
    return (X509_ATTRIBUTE *)0x0;
  }
  iVar1 = OPENSSL_sk_num();
  if (loc < iVar1 && -1 < loc) {
    pXVar2 = (X509_ATTRIBUTE *)OPENSSL_sk_delete(x,loc,extraout_r2,in_r3);
    return pXVar2;
  }
  return (X509_ATTRIBUTE *)0x0;
}
