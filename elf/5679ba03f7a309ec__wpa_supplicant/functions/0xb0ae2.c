// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、EVP_aes_128_cbc、EVP_DecryptInit_ex、EVP_CIPHER_CTX_set_padding、EVP_DecryptUpdate，根据条件分支处理，返回处理结果。
// 名称：FUN_000b0ae2
// 地址：0xb0ae2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b0ae2(uchar *param_1,uchar *param_2,uchar *param_3,int param_4)

{
  EVP_CIPHER_CTX *ctx;
  EVP_CIPHER *cipher;
  int iVar1;
  int local_30;
  int local_2c;
  uchar auStack_28 [16];

  ctx = EVP_CIPHER_CTX_new();
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    iVar1 = -1;
  }
  else {
    local_2c = 0x10;
    local_30 = param_4;
    cipher = EVP_aes_128_cbc();
    iVar1 = EVP_DecryptInit_ex(ctx,cipher,(ENGINE *)0x0,param_1,param_2);
    if ((((iVar1 == 1) && (iVar1 = EVP_CIPHER_CTX_set_padding(ctx,0), iVar1 == 1)) &&
        (iVar1 = EVP_DecryptUpdate(ctx,param_3,&local_30,param_3,param_4), iVar1 == 1)) &&
       ((param_4 == local_30 && (iVar1 = EVP_DecryptFinal_ex(ctx,auStack_28,&local_2c), iVar1 == 1))
       )) {
      iVar1 = -(uint)(local_2c != 0);
    }
    else {
      iVar1 = -1;
    }
    EVP_CIPHER_CTX_free(ctx);
  }
  return iVar1;
}
