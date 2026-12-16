// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00074620、FUN_000337a0、EVP_CIPHER_CTX_new、EVP_EncryptInit_ex、EVP_CIPHER_CTX_set_padding，使用字符串 "%s: Unsupported len=%u"，根据条件分支处理，返回处理结果。
// 名称：FUN_000748b0
// 地址：0x748b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

EVP_CIPHER_CTX * FUN_000748b0(uchar *param_1,undefined4 param_2,undefined4 param_3)

{
  EVP_CIPHER *cipher;
  EVP_CIPHER_CTX *ctx;
  int iVar1;
  uchar *puVar2;
  undefined4 uVar3;

  puVar2 = param_1;
  uVar3 = param_2;
  cipher = (EVP_CIPHER *)FUN_00074620(param_2);
  if (cipher == (EVP_CIPHER *)0x0) {
    FUN_000337a0(3,"%s: Unsupported len=%u","aes_encrypt_init",param_2,puVar2,uVar3,param_3);
    ctx = (EVP_CIPHER_CTX *)0x0;
  }
  else {
    ctx = EVP_CIPHER_CTX_new();
    if (ctx != (EVP_CIPHER_CTX *)0x0) {
      iVar1 = EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,param_1,(uchar *)0x0);
      if (iVar1 == 1) {
        EVP_CIPHER_CTX_set_padding(ctx,0);
      }
      else {
        free(ctx);
        ctx = (EVP_CIPHER_CTX *)0x0;
      }
    }
  }
  return ctx;
}
