// 功能：通过过程链接表转发对 ASN1_STRING_copy 的调用。
// 名称：ASN1_STRING_copy
// 地址：0xe5644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_copy(ASN1_STRING *dst,ASN1_STRING *str)

{
  int iVar1;

  iVar1 = ASN1_STRING_copy(dst,str);
  return iVar1;
}
