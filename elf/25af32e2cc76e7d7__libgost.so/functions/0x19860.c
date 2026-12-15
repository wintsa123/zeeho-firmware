// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EVP_PKEY_base_id、ERR_GOST_error、EC_KEY_new、EVP_PKEY_assign，使用字符串 "gost_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00019860
// 地址：0x19860
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019860(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  EC_KEY *key_00;
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  BIGNUM *pBVar3;

  key = EVP_PKEY_get0(param_1);
  key_00 = EVP_PKEY_get0(param_2);
  iVar1 = EVP_PKEY_base_id(param_2);
  iVar2 = EVP_PKEY_base_id(param_1);
  if (iVar1 != iVar2) {
    ERR_GOST_error(0x74,0x69,"gost_ameth.c",0x225);
    return 0;
  }
  if (key_00 == (EC_KEY *)0x0) {
    ERR_GOST_error(0x74,0x73,"gost_ameth.c",0x229);
    return 0;
  }
  if (key == (EC_KEY *)0x0) {
    key = EC_KEY_new();
    if (key == (EC_KEY *)0x0) {
      ERR_GOST_error(0x74,0x41,"gost_ameth.c",0x22f);
      return 0;
    }
    iVar1 = EVP_PKEY_base_id(param_2);
    iVar1 = EVP_PKEY_assign(param_1,iVar1,key);
    if (iVar1 == 0) {
      ERR_GOST_error(0x74,0x44,"gost_ameth.c",0x233);
      return 0;
    }
  }
  group = EC_KEY_get0_group(key_00);
  iVar1 = EC_KEY_set_group(key,group);
  if (iVar1 == 0) {
    ERR_GOST_error(0x74,0x44,"gost_ameth.c",0x238);
    return 0;
  }
  pBVar3 = EC_KEY_get0_private_key(key);
  if (pBVar3 != (BIGNUM *)0x0) {
    gost2001_compute_public(key);
  }
  return 1;
}
