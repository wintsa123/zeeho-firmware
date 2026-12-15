// 功能：通过过程链接表转发对 ASN1_NULL_new 的调用。
// 名称：ASN1_NULL_new
// 地址：0xdfb38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_NULL * ASN1_NULL_new(void)

{
  ASN1_NULL *pAVar1;

  pAVar1 = ASN1_NULL_new();
  return pAVar1;
}
