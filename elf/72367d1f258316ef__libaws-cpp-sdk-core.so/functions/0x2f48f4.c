// 功能：通过过程链接表转发对 X509_cmp_time 的调用。
// 名称：X509_cmp_time
// 地址：0x2f48f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_cmp_time(ASN1_TIME *s,time_t *t)

{
  int iVar1;

  iVar1 = X509_cmp_time(s,t);
  return iVar1;
}
