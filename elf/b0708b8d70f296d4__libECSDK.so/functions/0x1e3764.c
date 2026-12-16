// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：X509_CRL_match
// 地址：0x1e3764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_match(X509_CRL *a,X509_CRL *b)

{
  int iVar1;

  iVar1 = memcmp(a->sha1_hash,b->sha1_hash,0x14);
  return iVar1;
}
