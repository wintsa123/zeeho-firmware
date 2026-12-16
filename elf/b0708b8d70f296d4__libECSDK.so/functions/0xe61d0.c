// 功能：通过过程链接表转发对 i2s_ASN1_INTEGER 的调用。
// 名称：i2s_ASN1_INTEGER
// 地址：0xe61d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * i2s_ASN1_INTEGER(X509V3_EXT_METHOD *meth,ASN1_INTEGER *aint)

{
  char *pcVar1;

  pcVar1 = i2s_ASN1_INTEGER(meth,aint);
  return pcVar1;
}
