// 功能：通过过程链接表转发对 ASN1_INTEGER_set 的调用。
// 名称：ASN1_INTEGER_set
// 地址：0x176ac
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_INTEGER_set(ASN1_INTEGER *a,long v)

{
  int iVar1;

  iVar1 = ASN1_INTEGER_set(a,v);
  return iVar1;
}
