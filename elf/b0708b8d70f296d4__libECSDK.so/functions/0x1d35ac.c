// 功能：实现 EVP_PKEY_save_parameters：设置、写入或发送数据；根据条件分支处理，使用常量 0x198，返回处理结果。
// 名称：EVP_PKEY_save_parameters
// 地址：0x1d35ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_save_parameters(EVP_PKEY *pkey,int mode)

{
  int iVar1;

  if ((pkey->type == 0x74) || (pkey->type == 0x198)) {
    iVar1 = pkey->save_parameters;
    if (-1 < mode) {
      pkey->save_parameters = mode;
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
