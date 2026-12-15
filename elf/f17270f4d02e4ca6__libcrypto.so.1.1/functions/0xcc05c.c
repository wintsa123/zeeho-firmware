// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、EC_KEY_new、EVP_PKEY_assign、EC_KEY_free、EC_KEY_set_group，使用字符串 "crypto/ec/ec_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cc05c
// 地址：0xcc05c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000cc05c(int param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x14);
  if ((*(int *)(param_1 + 8) == 0) && (*piVar2 == 0)) {
    ERR_put_error(0x10,199,0x8b,"crypto/ec/ec_pmeth.c",0x1a0);
  }
  else {
    key = EC_KEY_new();
    if (key != (EC_KEY *)0x0) {
      iVar1 = EVP_PKEY_assign(param_2,0x198,key);
      if (iVar1 == 0) {
        EC_KEY_free(key);
        return 0;
      }
      if (*(EVP_PKEY **)(param_1 + 8) == (EVP_PKEY *)0x0) {
        iVar1 = EC_KEY_set_group(key,(EC_GROUP *)*piVar2);
      }
      else {
        iVar1 = EVP_PKEY_copy_parameters(param_2,*(EVP_PKEY **)(param_1 + 8));
      }
      if (iVar1 != 0) {
        iVar1 = EC_KEY_generate_key(key);
        return iVar1;
      }
    }
  }
  return 0;
}
