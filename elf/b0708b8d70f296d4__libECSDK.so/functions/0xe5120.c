// 功能：通过过程链接表转发对 X509V3_NAME_from_section 的调用。
// 名称：X509V3_NAME_from_section
// 地址：0xe5120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_NAME_from_section(X509_NAME *nm,stack_st_CONF_VALUE *dn_sk,ulong chtype)

{
  int iVar1;

  iVar1 = X509V3_NAME_from_section(nm,dn_sk,chtype);
  return iVar1;
}
