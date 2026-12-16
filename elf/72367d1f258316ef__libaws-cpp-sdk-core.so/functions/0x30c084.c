// 功能：通过过程链接表转发对 ASN1_STRING_to_UTF8 的调用。
// 名称：ASN1_STRING_to_UTF8
// 地址：0x30c084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_STRING_to_UTF8(uchar **out,ASN1_STRING *in)

{
  int iVar1;

  iVar1 = ASN1_STRING_to_UTF8(out,in);
  return iVar1;
}
