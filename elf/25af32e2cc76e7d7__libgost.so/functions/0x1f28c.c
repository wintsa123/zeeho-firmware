// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、ERR_GOST_error、EC_KEY_new、fill_GOST2001_params、EC_KEY_free，使用字符串 "gost_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f28c
// 地址：0x1f28c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f28c(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  EC_KEY *key;
  int iVar2;

  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8a,0x77,"gost_pmeth.c",0x119);
    return 0;
  }
  key = EC_KEY_new();
  iVar2 = fill_GOST2001_params(key,*piVar1);
  if (iVar2 == 0) {
    EC_KEY_free(key);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32b,key);
  EVP_PKEY_get0(param_2);
  gost2001_keygen();
  return 1;
}
