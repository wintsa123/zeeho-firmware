// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get1_EC_KEY、EC_KEY_set_conv_form、i2d_PUBKEY、EC_KEY_free、ERR_get_error，使用字符串 "OpenSSL: i2d_PUBKEY() failed: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b2244
// 地址：0xb2244
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b2244(EVP_PKEY *param_1)

{
  ec_key_st *eckey;
  int iVar1;
  ulong e;
  char *pcVar2;
  undefined4 uVar3;
  uchar *local_14;

  local_14 = (uchar *)0x0;
  eckey = EVP_PKEY_get1_EC_KEY(param_1);
  uVar3 = 0;
  if (eckey != (ec_key_st *)0x0) {
    EC_KEY_set_conv_form(eckey,POINT_CONVERSION_COMPRESSED);
    iVar1 = i2d_PUBKEY(param_1,&local_14);
    EC_KEY_free(eckey);
    if (iVar1 < 1) {
      e = ERR_get_error();
      pcVar2 = ERR_error_string(e,(char *)0x0);
      uVar3 = 0;
      FUN_000204c8(3,"OpenSSL: i2d_PUBKEY() failed: %s",pcVar2);
    }
    else {
      uVar3 = FUN_00020fe8(local_14,iVar1);
      CRYPTO_free(local_14);
    }
  }
  return uVar3;
}
