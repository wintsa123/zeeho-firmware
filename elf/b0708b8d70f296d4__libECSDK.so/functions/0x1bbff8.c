// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_new、EVP_PKEY_decrypt_init、EVP_PKEY_CTX_ctrl、ERR_put_error、EVP_PKEY_decrypt，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bc020，根据条件分支处理。
// 名称：FUN_001bbff8
// 地址：0x1bbff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001bbff8(undefined4 *param_1,size_t *param_2,void *param_3,EVP_PKEY *param_4,size_t param_5)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  uchar *out;
  undefined4 uVar2;
  size_t local_24;

  ctx = EVP_PKEY_CTX_new(param_4,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    return 0xffffffff;
  }
  iVar1 = EVP_PKEY_decrypt_init(ctx);
  if (0 < iVar1) {
    iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x200,4,0,param_3);
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
      ERR_put_error(0x21,0x85,0x98,"pk7_doit.c",0xd4);
      goto LAB_001bc020;
    }
    iVar1 = EVP_PKEY_decrypt(ctx,(uchar *)0x0,&local_24,
                             (uchar *)(*(size_t **)((int)param_3 + 0xc))[2],
                             **(size_t **)((int)param_3 + 0xc));
    if (0 < iVar1) {
      out = CRYPTO_malloc(local_24,"pk7_doit.c",0xdc);
      if (out == (uchar *)0x0) {
        ERR_put_error(0x21,0x85,0x41,"pk7_doit.c",0xdf);
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = EVP_PKEY_decrypt(ctx,out,&local_24,(uchar *)(*(size_t **)((int)param_3 + 0xc))[2],
                                 **(size_t **)((int)param_3 + 0xc));
        if (((iVar1 < 1) || (local_24 == 0)) || (local_24 != param_5 && param_5 != 0)) {
          ERR_put_error(0x21,0x85,6,"pk7_doit.c",0xe8);
          EVP_PKEY_CTX_free(ctx);
          CRYPTO_free(out);
          return 0;
        }
        if ((void *)*param_1 != (void *)0x0) {
          OPENSSL_cleanse((void *)*param_1,*param_2);
          CRYPTO_free((void *)*param_1);
        }
        *param_1 = out;
        uVar2 = 1;
        *param_2 = local_24;
      }
      goto LAB_001bc020;
    }
  }
  uVar2 = 0xffffffff;
LAB_001bc020:
  EVP_PKEY_CTX_free(ctx);
  return uVar2;
}
