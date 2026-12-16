// 功能：通过过程链接表转发对 ASN1_STRING_data 的调用。
// 名称：ASN1_STRING_data
// 地址：0x2ee088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * ASN1_STRING_data(ASN1_STRING *x)

{
  uchar *puVar1;

  puVar1 = ASN1_STRING_data(x);
  return puVar1;
}
