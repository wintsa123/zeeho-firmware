// 功能：实现 EVP_PKEY_set1_EC_KEY：设置、写入或发送数据；调用 EVP_PKEY_assign、EC_KEY_up_ref，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_set1_EC_KEY
// 地址：0x10e7a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_EC_KEY(EVP_PKEY *pkey,ec_key_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,0x198,key);
  if (iVar1 == 0) {
    return 0;
  }
  EC_KEY_up_ref(key);
  return iVar1;
}
