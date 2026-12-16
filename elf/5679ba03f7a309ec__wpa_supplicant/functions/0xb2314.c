// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get1_EC_KEY、EC_KEY_set_conv_form、i2o_ECPublicKey、FUN_000204c8、EC_KEY_free，使用字符串 "OpenSSL: Failed to determine public key encod…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b2314
// 地址：0xb2314
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2314(EVP_PKEY *param_1,uchar *param_2)

{
  ec_key_st *eckey;
  int iVar1;
  int iVar2;
  int iVar3;
  uchar *local_1c;

  local_1c = param_2;
  eckey = EVP_PKEY_get1_EC_KEY(param_1);
  if (eckey == (ec_key_st *)0x0) {
    return 0;
  }
  EC_KEY_set_conv_form(eckey,POINT_CONVERSION_UNCOMPRESSED);
  iVar1 = i2o_ECPublicKey(eckey,(uchar **)0x0);
  if (iVar1 < 1) {
    FUN_000204c8(5,"OpenSSL: Failed to determine public key encoding length");
    EC_KEY_free(eckey);
  }
  else {
    iVar2 = FUN_00020e90();
    if (iVar2 == 0) {
      EC_KEY_free(eckey);
      return 0;
    }
    local_1c = (uchar *)FUN_00020f7a(iVar2,iVar1);
    iVar3 = i2o_ECPublicKey(eckey,&local_1c);
    EC_KEY_free(eckey);
    if (iVar1 == iVar3) {
      if (param_2 == (uchar *)0x0) {
        local_1c = *(uchar **)(iVar2 + 8);
        memmove(local_1c,local_1c + 1,iVar1 - 1);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        return iVar2;
      }
      return iVar2;
    }
    FUN_000204c8(5,"OpenSSL: Failed to encode public key (res=%d/%d)",iVar3,iVar1);
    FUN_00020f40(iVar2);
  }
  return 0;
}
