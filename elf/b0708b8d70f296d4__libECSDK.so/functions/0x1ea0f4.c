// 功能：实现 X509V3_add_value_int：设置、写入或发送数据；调用 i2s_ASN1_INTEGER、X509V3_add_value、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：X509V3_add_value_int
// 地址：0x1ea0f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_int(char *name,ASN1_INTEGER *aint,stack_st_CONF_VALUE **extlist)

{
  char *value;
  int iVar1;

  iVar1 = 1;
  if (aint != (ASN1_INTEGER *)0x0) {
    value = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
    if (value == (char *)0x0) {
      return 0;
    }
    iVar1 = X509V3_add_value(name,value,extlist);
    CRYPTO_free(value);
  }
  return iVar1;
}
