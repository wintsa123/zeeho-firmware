// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252ba、FUN_000b16fc、EC_KEY_new_by_curve_name、FUN_000204c8、EC_KEY_set_asn1_flag，使用字符串 "OpenSSL: Failed to generate EC_KEY parameters"，并访问全局量 LAB_000b1e42，根据条件分支处理。
// 名称：FUN_000b1d86
// 地址：0xb1d86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000b1d86(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  EC_KEY *eckey;
  EVP_PKEY *pkey;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  EVP_PKEY_CTX *ctx;

  piVar1 = (int *)FUN_000252ba(8);
  if (piVar1 == (int *)0x0) {
LAB_000b1e42:
    ctx = (EVP_PKEY_CTX *)0x0;
    eckey = (EC_KEY *)0x0;
    pkey = (EVP_PKEY *)0x0;
  }
  else {
    iVar2 = FUN_000b16fc(param_1);
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_000b1e42;
    eckey = EC_KEY_new_by_curve_name(*(int *)(iVar2 + 4));
    if (eckey == (EC_KEY *)0x0) {
      FUN_000204c8(5,"OpenSSL: Failed to generate EC_KEY parameters");
      ctx = (EVP_PKEY_CTX *)0x0;
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      EC_KEY_set_asn1_flag(eckey,1);
      pkey = EVP_PKEY_new();
      if ((pkey == (EVP_PKEY *)0x0) || (iVar2 = EVP_PKEY_set1_EC_KEY(pkey,eckey), iVar2 != 1)) {
        FUN_000204c8(5,"OpenSSL: Failed to generate EVP_PKEY parameters");
        ctx = (EVP_PKEY_CTX *)0x0;
      }
      else {
        ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
        if (ctx != (EVP_PKEY_CTX *)0x0) {
          iVar2 = EVP_PKEY_keygen_init(ctx);
          if (iVar2 == 1) {
            iVar2 = EVP_PKEY_keygen(ctx,(EVP_PKEY **)(piVar1 + 1));
            if (iVar2 == 1) goto LAB_000b1dc0;
            uVar3 = ERR_get_error();
            pcVar4 = ERR_error_string(uVar3,(char *)0x0);
            pcVar5 = "OpenSSL: EVP_PKEY_keygen failed: %s";
          }
          else {
            uVar3 = ERR_get_error();
            pcVar4 = ERR_error_string(uVar3,(char *)0x0);
            pcVar5 = "OpenSSL: EVP_PKEY_keygen_init failed: %s";
          }
          FUN_000204c8(5,pcVar5,pcVar4);
        }
      }
    }
  }
  FUN_000b1d68(piVar1);
  piVar1 = (int *)0x0;
LAB_000b1dc0:
  EC_KEY_free(eckey);
  EVP_PKEY_free(pkey);
  EVP_PKEY_CTX_free(ctx);
  return piVar1;
}
