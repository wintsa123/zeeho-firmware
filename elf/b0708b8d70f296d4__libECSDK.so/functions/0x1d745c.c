// 功能：调用 ASN1_STRING_set 并返回其结果。
// 名称：ASN1_OCTET_STRING_set
// 地址：0x1d745c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_OCTET_STRING_set(ASN1_STRING *str,void *data,int len)

{
  int iVar1;

  iVar1 = ASN1_STRING_set(str,data,len);
  return iVar1;
}
