// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：X509_CRL_match
// 地址：0x15ad6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_match(X509_CRL *a,X509_CRL *b)

{
  int iVar1;

  iVar1 = memcmp(&a[1].idp_flags,&b[1].idp_flags,0x14);
  return iVar1;
}
