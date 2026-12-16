// 功能：调用 ASN1_STRING_dup 并返回其结果。
// 名称：ASN1_OCTET_STRING_dup
// 地址：0x1d7454
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_OCTET_STRING_dup(ASN1_STRING *a)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_dup(a);
  return pAVar1;
}
