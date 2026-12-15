// 功能：通过过程链接表转发对 d2i_ASN1_UTF8STRING 的调用。
// 名称：d2i_ASN1_UTF8STRING
// 地址：0x30dd94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_UTF8STRING * d2i_ASN1_UTF8STRING(ASN1_UTF8STRING **a,uchar **in,long len)

{
  ASN1_UTF8STRING *pAVar1;

  pAVar1 = d2i_ASN1_UTF8STRING(a,in,len);
  return pAVar1;
}
