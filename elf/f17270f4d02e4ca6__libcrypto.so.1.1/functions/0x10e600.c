// 功能：实现 EVP_PKEY_assign：设置、写入或发送数据；调用 EVP_PKEY_set_type，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_assign
// 地址：0x10e600
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;

  if (pkey == (EVP_PKEY *)0x0) {
    return 0;
  }
  iVar1 = EVP_PKEY_set_type(pkey,type);
  if (iVar1 == 0) {
    return 0;
  }
  pkey->save_parameters = (int)key;
  return (uint)(key != (void *)0x0);
}
