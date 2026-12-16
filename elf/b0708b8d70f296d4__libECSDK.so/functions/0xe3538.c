// 功能：通过过程链接表转发对 ASN1_OCTET_STRING_cmp 的调用。
// 名称：ASN1_OCTET_STRING_cmp
// 地址：0xe3538
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_OCTET_STRING_cmp(ASN1_STRING *a,ASN1_STRING *b)

{
  int iVar1;

  iVar1 = ASN1_OCTET_STRING_cmp(a,b);
  return iVar1;
}
