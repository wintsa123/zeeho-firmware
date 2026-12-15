// 功能：实现 EVP_PKEY_save_parameters：设置、写入或发送数据；根据条件分支处理，使用常量 0x198，返回处理结果。
// 名称：EVP_PKEY_save_parameters
// 地址：0x10e1d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_save_parameters(EVP_PKEY *pkey,int mode)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  if ((pkey->type == 0x74) || (pkey->type == 0x198)) {
    psVar1 = pkey->attributes;
    if (-1 < mode) {
      pkey->attributes = (stack_st_X509_ATTRIBUTE *)mode;
      return (int)psVar1;
    }
  }
  else {
    psVar1 = (stack_st_X509_ATTRIBUTE *)0x0;
  }
  return (int)psVar1;
}
