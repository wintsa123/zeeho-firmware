// 功能：调用 ASN1_STRING_cmp 并返回其结果。
// 名称：ASN1_OCTET_STRING_cmp
// 地址：0x1d7458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_OCTET_STRING_cmp(ASN1_STRING *a,ASN1_STRING *b)

{
  int iVar1;

  iVar1 = ASN1_STRING_cmp(a,b);
  return iVar1;
}
