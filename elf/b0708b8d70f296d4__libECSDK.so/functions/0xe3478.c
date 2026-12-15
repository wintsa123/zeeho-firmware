// 功能：通过过程链接表转发对 ASN1_STRING_type_new 的调用。
// 名称：ASN1_STRING_type_new
// 地址：0xe3478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_STRING_type_new(int type)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_type_new(type);
  return pAVar1;
}
