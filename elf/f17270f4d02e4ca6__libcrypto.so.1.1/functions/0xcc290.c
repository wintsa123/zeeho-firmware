// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000cbfac、ERR_put_error、EC_KEY_get0_group、EC_GROUP_get_degree、CRYPTO_malloc，使用字符串 "crypto/ec/ec_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cc290
// 地址：0xcc290
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000cc290(int param_1,int param_2,int *param_3)

{
  EC_KEY *key;
  EC_GROUP *group;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int local_24 [2];

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar4 + 0xd) == '\x01') {
    uVar3 = FUN_000cbfac();
    return uVar3;
  }
  if (param_2 == 0) {
    *param_3 = *(int *)(iVar4 + 0x1c);
    return 1;
  }
  if (*param_3 == *(int *)(iVar4 + 0x1c)) {
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
      uVar3 = 0;
      ERR_put_error(0x10,0xd9,0x8c,"crypto/ec/ec_pmeth.c",0xa0);
    }
    else {
      key = *(EC_KEY **)(iVar4 + 8);
      if (key == (EC_KEY *)0x0) {
        key = *(EC_KEY **)(*(int *)(param_1 + 8) + 0x18);
      }
      group = EC_KEY_get0_group(key);
      iVar1 = EC_GROUP_get_degree(group);
      local_24[0] = iVar1 + 7;
      if (iVar1 + 7 < 0) {
        local_24[0] = iVar1 + 0xe;
      }
      local_24[0] = local_24[0] >> 3;
      pvVar2 = CRYPTO_malloc(local_24[0],"crypto/ec/ec_pmeth.c",0xcd);
      if (pvVar2 == (void *)0x0) {
        ERR_put_error(0x10,0x11b,0x41,"crypto/ec/ec_pmeth.c",0xce);
        uVar3 = 0;
      }
      else {
        iVar1 = FUN_000cbfac(param_1,pvVar2,local_24);
        uVar3 = 0;
        if (iVar1 != 0) {
          iVar4 = ECDH_KDF_X9_62(param_2,*param_3,pvVar2,local_24[0],*(undefined4 *)(iVar4 + 0x14),
                                 *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x10));
          uVar3 = (uint)(iVar4 != 0);
        }
        CRYPTO_clear_free(pvVar2,local_24[0],"crypto/ec/ec_pmeth.c",0xda);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
