// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EVP_PKEY_base_id、ERR_GOST_error、DSA_new、EVP_PKEY_assign，使用字符串 "gost_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00019cb0
// 地址：0x19cb0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019cb0(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  DSA *key;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;

  pvVar1 = EVP_PKEY_get0(param_2);
  key = EVP_PKEY_get0(param_1);
  iVar2 = EVP_PKEY_base_id(param_2);
  iVar3 = EVP_PKEY_base_id(param_1);
  if (iVar2 != iVar3) {
    ERR_GOST_error(0x75,0x69,"gost_ameth.c",0x20b);
    return 0;
  }
  if (pvVar1 == (void *)0x0) {
    ERR_GOST_error(0x75,0x73,"gost_ameth.c",0x20f);
    return 0;
  }
  if (key == (DSA *)0x0) {
    key = DSA_new();
    iVar2 = EVP_PKEY_base_id(param_2);
    EVP_PKEY_assign(param_1,iVar2,key);
  }
  if (key->p != (BIGNUM *)0x0) {
    BN_free(key->p);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0xc));
  key->p = pBVar4;
  if (key->q != (BIGNUM *)0x0) {
    BN_free(key->q);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0x10));
  key->q = pBVar4;
  if (key->g != (BIGNUM *)0x0) {
    BN_free(key->g);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0x14));
  key->g = pBVar4;
  if (key->priv_key == (BIGNUM *)0x0) {
    return 1;
  }
  gost94_compute_public(key);
  return 1;
}
