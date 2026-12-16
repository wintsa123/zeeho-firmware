// 功能：通过过程链接表转发对 s2i_ASN1_INTEGER 的调用。
// 名称：s2i_ASN1_INTEGER
// 地址：0xe1b9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * s2i_ASN1_INTEGER(X509V3_EXT_METHOD *meth,char *value)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = s2i_ASN1_INTEGER(meth,value);
  return pAVar1;
}
