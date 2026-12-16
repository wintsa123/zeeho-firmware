// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、EC_KEY_new_by_curve_name、EC_KEY_set_asn1_flag、EVP_PKEY_new、EVP_PKEY_set1_EC_KEY，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB_000b2188，根据条件分支处理。
// 名称：FUN_000b2168
// 地址：0xb2168
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000b2168(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  EC_KEY *eckey;
  EVP_PKEY *pkey;
  int iVar1;
  ec_key_st *eckey_00;
  EVP_PKEY_CTX *ctx;
  EVP_PKEY *local_1c;
  undefined4 uStack_18;

  local_1c = (EVP_PKEY *)0x0;
  uStack_18 = param_3;
  if (0xb < param_1 - 0x13U) {
LAB_000b2188:
    FUN_000204c8(5,"OpenSSL: Unsupported group %d",param_1,param_4,param_1);
    return (EVP_PKEY *)0x0;
  }
  iVar1 = (param_1 - 0x13U) * 2;
  param_4 = "aes_encrypt_init" + iVar1;
  if (*(short *)(&DAT_0013f818 + iVar1) < 0) goto LAB_000b2188;
  eckey = EC_KEY_new_by_curve_name((int)*(short *)(&DAT_0013f818 + iVar1));
  if (eckey == (EC_KEY *)0x0) {
    FUN_000204c8(5,"OpenSSL: Failed to generate EC_KEY parameters");
    pkey = (EVP_PKEY *)0x0;
  }
  else {
    EC_KEY_set_asn1_flag(eckey,1);
    pkey = EVP_PKEY_new();
    if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = EVP_PKEY_set1_EC_KEY(pkey,eckey), iVar1 == 1)) {
      ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
      if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_keygen_init(ctx), iVar1 != 1)) ||
         (iVar1 = EVP_PKEY_keygen(ctx,&local_1c), iVar1 != 1)) {
        FUN_000204c8(5,"OpenSSL: Failed to generate EC key");
        local_1c = (EVP_PKEY *)0x0;
      }
      else {
        eckey_00 = EVP_PKEY_get1_EC_KEY(local_1c);
        if (eckey_00 == (ec_key_st *)0x0) {
          local_1c = (EVP_PKEY *)0x0;
        }
        else {
          EC_KEY_set_conv_form(eckey_00,POINT_CONVERSION_COMPRESSED);
          EC_KEY_free(eckey_00);
        }
      }
      goto LAB_000b21aa;
    }
    FUN_000204c8(5,"OpenSSL: Failed to generate EVP_PKEY parameters");
  }
  ctx = (EVP_PKEY_CTX *)0x0;
LAB_000b21aa:
  EC_KEY_free(eckey);
  EVP_PKEY_free(pkey);
  EVP_PKEY_CTX_free(ctx);
  return local_1c;
}
