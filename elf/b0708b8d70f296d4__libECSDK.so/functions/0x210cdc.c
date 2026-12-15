// 功能：调用 FUN_0020f99c 并返回其结果。
// 名称：ASN1_STRING_print_ex
// 地址：0x210cdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_print_ex(BIO *out,ASN1_STRING *str,ulong flags)

{
  int iVar1;

  iVar1 = FUN_0020f99c(out,flags,str);
  return iVar1;
}
