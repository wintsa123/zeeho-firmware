// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_MD_size、ERR_put_error、CRYPTO_zalloc、FUN_00149358，使用字符串 "crypto/sm2/sm2_sign.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0014967c
// 地址：0x14967c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * FUN_0014967c(EVP_MD *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     void *param_5,size_t param_6)

{
  EVP_MD_CTX *ctx;
  size_t cnt;
  uchar *md;
  int iVar1;
  BIGNUM *pBVar2;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  cnt = EVP_MD_size(param_1);
  if ((int)cnt < 0) {
    pBVar2 = (BIGNUM *)0x0;
    ERR_put_error(0x35,100,0x66,"crypto/sm2/sm2_sign.c",0x96);
    md = (uchar *)0x0;
  }
  else {
    md = (uchar *)CRYPTO_zalloc(cnt,"crypto/sm2/sm2_sign.c",0x9a);
    if (ctx == (EVP_MD_CTX *)0x0 || md == (uchar *)0x0) {
      ERR_put_error(0x35,100,0x41,"crypto/sm2/sm2_sign.c",0x9c);
      pBVar2 = (BIGNUM *)0x0;
    }
    else {
      iVar1 = FUN_00149358(md,param_1,param_3,param_4,param_2);
      if (iVar1 == 0) {
        pBVar2 = (BIGNUM *)0x0;
      }
      else {
        iVar1 = EVP_DigestInit(ctx,param_1);
        if ((((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,md,cnt), iVar1 == 0)) ||
            (iVar1 = EVP_DigestUpdate(ctx,param_5,param_6), iVar1 == 0)) ||
           (iVar1 = EVP_DigestFinal(ctx,md,(uint *)0x0), iVar1 == 0)) {
          pBVar2 = (BIGNUM *)0x0;
          ERR_put_error(0x35,100,6,"crypto/sm2/sm2_sign.c",0xaa);
        }
        else {
          pBVar2 = BN_bin2bn(md,cnt,(BIGNUM *)0x0);
          if (pBVar2 == (BIGNUM *)0x0) {
            ERR_put_error(0x35,100,0x44,"crypto/sm2/sm2_sign.c",0xb0);
          }
        }
      }
    }
  }
  CRYPTO_free(md);
  EVP_MD_CTX_free(ctx);
  return pBVar2;
}
