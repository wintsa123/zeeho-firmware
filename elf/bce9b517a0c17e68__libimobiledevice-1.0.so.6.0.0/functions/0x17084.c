// 功能：通过过程链接表转发对 ASN1_INTEGER_new 的调用。
// 名称：ASN1_INTEGER_new
// 地址：0x17084
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * ASN1_INTEGER_new(void)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = ASN1_INTEGER_new();
  return pAVar1;
}
