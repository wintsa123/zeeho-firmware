// 功能：调用 ASN1_STRING_type_new 并返回其结果。
// 名称：ASN1_STRING_new
// 地址：0x1e1418
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * ASN1_STRING_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_type_new(4);
  return pAVar1;
}
