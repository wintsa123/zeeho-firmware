// 功能：实现 X509V3_add_value_bool：设置、写入或发送数据；调用 X509V3_add_value，使用字符串 "FALSE"，根据条件分支处理，返回处理结果。
// 名称：X509V3_add_value_bool
// 地址：0x17064c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_add_value_bool(char *name,int asn1_bool,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  if (asn1_bool == 0) {
    iVar1 = X509V3_add_value(name,"FALSE",extlist);
    return iVar1;
  }
  iVar1 = X509V3_add_value(name,"TRUE",extlist);
  return iVar1;
}
