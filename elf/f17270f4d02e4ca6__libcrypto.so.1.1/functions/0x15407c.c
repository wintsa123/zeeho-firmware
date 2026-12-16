// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_ALGOR_dup、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_verify.c"，并访问全局量 LAB_00154100，根据条件分支处理。
// 名称：FUN_0015407c
// 地址：0x15407c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0015407c(BIO *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  char *name;
  EVP_MD *md;
  void *pvVar2;
  EVP_MD_CTX *ctx;
  size_t cnt;
  X509_ALGOR *pXVar3;
  undefined1 auStack_1020 [4096];

  pXVar3 = (X509_ALGOR *)*param_2;
  *param_3 = 0;
  *param_4 = 0;
  pXVar3 = X509_ALGOR_dup(pXVar3);
  *param_3 = pXVar3;
  if (pXVar3 != (X509_ALGOR *)0x0) {
    iVar1 = OBJ_obj2nid(pXVar3->algorithm);
    name = OBJ_nid2sn(iVar1);
    md = EVP_get_digestbyname(name);
    if (md == (EVP_MD *)0x0) {
      ERR_put_error(0x2f,0x91,0x7e,"crypto/ts/ts_rsp_verify.c",0x246);
      ctx = (EVP_MD_CTX *)0x0;
      goto LAB_00154100;
    }
    iVar1 = EVP_MD_size(md);
    if (-1 < iVar1) {
      *param_5 = iVar1;
      pvVar2 = CRYPTO_malloc(iVar1,"crypto/ts/ts_rsp_verify.c",0x24d);
      iVar1 = 0x24e;
      *param_4 = pvVar2;
      ctx = (EVP_MD_CTX *)0x0;
      if (pvVar2 != (void *)0x0) {
        ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
        if (ctx != (EVP_MD_CTX *)0x0) {
          iVar1 = EVP_DigestInit(ctx,md);
          while (iVar1 != 0) {
            cnt = BIO_read(param_1,auStack_1020,0x1000);
            if ((int)cnt < 1) {
              iVar1 = EVP_DigestFinal(ctx,(uchar *)*param_4,(uint *)0x0);
              if (iVar1 != 0) {
                EVP_MD_CTX_free(ctx);
                return 1;
              }
              break;
            }
            iVar1 = EVP_DigestUpdate(ctx,auStack_1020,cnt);
          }
          goto LAB_00154100;
        }
        iVar1 = 0x254;
      }
      ERR_put_error(0x2f,0x91,0x41,"crypto/ts/ts_rsp_verify.c",iVar1);
      goto LAB_00154100;
    }
  }
  ctx = (EVP_MD_CTX *)0x0;
LAB_00154100:
  EVP_MD_CTX_free(ctx);
  X509_ALGOR_free((X509_ALGOR *)*param_3);
  CRYPTO_free((void *)*param_4);
  *param_5 = 0;
  *param_4 = 0;
  return 0;
}
