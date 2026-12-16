// 功能：通过过程链接表转发对 ASN1_BIT_STRING_get_bit 的调用。
// 名称：ASN1_BIT_STRING_get_bit
// 地址：0xe9fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_get_bit(ASN1_BIT_STRING *a,int n)

{
  int iVar1;

  iVar1 = ASN1_BIT_STRING_get_bit(a,n);
  return iVar1;
}
