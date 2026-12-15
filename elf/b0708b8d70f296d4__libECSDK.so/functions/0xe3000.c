// 功能：通过过程链接表转发对 X509V3_add_value_int 的调用。
// 名称：X509V3_add_value_int
// 地址：0xe3000
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_int(char *name,ASN1_INTEGER *aint,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  iVar1 = X509V3_add_value_int(name,aint,extlist);
  return iVar1;
}
