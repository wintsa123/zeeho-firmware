// 功能：实现 EVP_PKEY_set_alias_type：设置、写入或发送数据；调用 EVP_PKEY_type、EVP_PKEY_base_id、ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_set_alias_type
// 地址：0x10e898
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_set_alias_type(EVP_PKEY *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1->type == param_2) {
    return 1;
  }
  iVar1 = EVP_PKEY_type(param_2);
  iVar2 = EVP_PKEY_base_id(param_1);
  if (iVar1 == iVar2) {
    param_1->type = param_2;
    return 1;
  }
  ERR_put_error(6,0xce,0x9c,"crypto/evp/p_lib.c",0x173);
  return 0;
}
