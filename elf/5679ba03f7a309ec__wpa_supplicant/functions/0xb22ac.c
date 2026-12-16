// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get1_EC_KEY、EC_KEY_get_enc_flags、EC_KEY_set_enc_flags、EC_KEY_set_conv_form、i2d_ECPrivateKey，根据条件分支处理，返回处理结果。
// 名称：FUN_000b22ac
// 地址：0xb22ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b22ac(EVP_PKEY *param_1,int param_2,undefined4 param_3)

{
  ec_key_st *key;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uchar *local_14;
  undefined4 uStack_10;

  local_14 = (uchar *)0x0;
  uStack_10 = param_3;
  key = EVP_PKEY_get1_EC_KEY(param_1);
  if (key != (ec_key_st *)0x0) {
    uVar1 = EC_KEY_get_enc_flags(key);
    if (param_2 == 0) {
      uVar1 = uVar1 | 2;
    }
    else {
      uVar1 = uVar1 & 0xfffffffd;
    }
    EC_KEY_set_enc_flags(key,uVar1);
    EC_KEY_set_conv_form(key,POINT_CONVERSION_UNCOMPRESSED);
    iVar2 = i2d_ECPrivateKey(key,&local_14);
    EC_KEY_free(key);
    if (0 < iVar2) {
      uVar3 = FUN_00020fe8(local_14,iVar2);
      CRYPTO_free(local_14);
      return uVar3;
    }
  }
  return 0;
}
