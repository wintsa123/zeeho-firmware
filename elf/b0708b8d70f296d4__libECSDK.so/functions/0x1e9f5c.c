// 功能：调用 X509V3_add_value 并返回其结果。
// 名称：X509V3_add_value_uchar
// 地址：0x1e9f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_uchar(char *name,char *value,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  iVar1 = X509V3_add_value(name,value,extlist);
  return iVar1;
}
