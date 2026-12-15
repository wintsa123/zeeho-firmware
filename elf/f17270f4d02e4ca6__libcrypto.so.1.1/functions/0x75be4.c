// 功能：调用 ASN1_STRING_type_new 并返回其结果。
// 名称：ASN1_ENUMERATED_new
// 地址：0x75be4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_ENUMERATED * ASN1_ENUMERATED_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_type_new(10);
  return pAVar1;
}
