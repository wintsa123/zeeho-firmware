// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_free、HMAC_CTX_free、SSL_SESSION_free、HMAC_CTX_new、EVP_CIPHER_CTX_new，使用字符串 "ssl/t1_lib.c"，并访问全局量 LAB_00050946，根据条件分支处理。
// 名称：FUN_00050918
// 地址：0x50918
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

byte FUN_00050918(int param_1,uchar *param_2,uint param_3,void *param_4,size_t param_5,
                 undefined4 *param_6)

{
  size_t len;
  uchar *out;
  int iVar1;
  EVP_MD *md;
  EVP_CIPHER *cipher;
  void *key;
  int iVar2;
  code *pcVar3;
  SSL_SESSION *ses;
  bool bVar4;
  byte bVar5;
  EVP_CIPHER_CTX *ctx;
  HMAC_CTX *ctx_00;
  uchar *local_74;
  int local_70;
  int local_6c;
  uchar auStack_68 [68];

  if (param_3 == 0) {
    bVar5 = 3;
    ctx = (EVP_CIPHER_CTX *)0x0;
    ctx_00 = (HMAC_CTX *)0x0;
LAB_00050946:
    EVP_CIPHER_CTX_free(ctx);
    HMAC_CTX_free(ctx_00);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5c8) + 0x234);
    if (pcVar3 == (code *)0x0) {
      ses = (SSL_SESSION *)0x0;
      if (*(int *)(param_1 + 0x578) != 0) goto LAB_0005096a;
      ses = (SSL_SESSION *)0x0;
    }
    else {
      if (0xf < param_3) {
        param_3 = 0x10;
      }
      iVar2 = (*pcVar3)(param_1,0,param_2,param_3,bVar5,
                        *(undefined4 *)(*(int *)(param_1 + 0x5c8) + 0x238));
      if (iVar2 == 2) {
        ses = (SSL_SESSION *)0x0;
LAB_00050bca:
        SSL_SESSION_free(ses);
        ses = (SSL_SESSION *)0x0;
LAB_00050bd2:
        if (*(int *)(param_1 + 0x578) != 0) goto LAB_0005096a;
        goto LAB_00050ba8;
      }
      if (iVar2 < 3) {
        if (iVar2 != 1) goto LAB_00050b8e;
        ses = (SSL_SESSION *)0x0;
LAB_00050b6c:
        bVar5 = 2;
        SSL_SESSION_free(ses);
        ses = (SSL_SESSION *)0x0;
LAB_00050b76:
        iVar2 = *(int *)(param_1 + 0x578);
      }
      else {
        if (iVar2 - 3U < 2) {
          bVar5 = 1;
          ses = (SSL_SESSION *)0x0;
          goto LAB_00050b76;
        }
LAB_00050b8e:
        ses = (SSL_SESSION *)0x0;
LAB_00050b90:
        iVar2 = *(int *)(param_1 + 0x578);
        bVar5 = 1;
      }
      if (iVar2 == 0) goto LAB_0005098e;
LAB_0005096a:
      if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
         (iVar2 = **(int **)(param_1 + 4), iVar2 == 0x10000 || iVar2 < 0x304)) goto LAB_0005098e;
      if (4 < bVar5) goto LAB_00050bb4;
      if (bVar5 < 3) goto LAB_0005098e;
    }
  }
  else {
    if ((((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
         (iVar2 = **(int **)(param_1 + 4), iVar2 == 0x10000 || iVar2 < 0x304)) &&
        (*(int *)(param_1 + 0x578) != 0)) || (param_3 < 0x20)) {
      ctx = (EVP_CIPHER_CTX *)0x0;
      bVar5 = 4;
      ctx_00 = (HMAC_CTX *)0x0;
      goto LAB_00050946;
    }
    iVar2 = *(int *)(param_1 + 0x5c8);
    ctx_00 = (HMAC_CTX *)HMAC_CTX_new();
    if (ctx_00 == (HMAC_CTX *)0x0) {
      bVar5 = 0;
      ctx = (EVP_CIPHER_CTX *)0x0;
LAB_00050be2:
      EVP_CIPHER_CTX_free(ctx);
      HMAC_CTX_free(ctx_00);
      ses = (SSL_SESSION *)0x0;
      if (*(int *)(param_1 + 0x578) == 0) goto LAB_0005098e;
      ses = (SSL_SESSION *)0x0;
      goto LAB_0005096a;
    }
    ctx = EVP_CIPHER_CTX_new();
    if (ctx == (EVP_CIPHER_CTX *)0x0) {
      bVar5 = 0;
      goto LAB_00050be2;
    }
    if (*(code **)(iVar2 + 0x148) == (code *)0x0) {
      iVar1 = memcmp(param_2,(void *)(iVar2 + 0x134),0x10);
      if (iVar1 != 0) goto LAB_00050c00;
      key = *(void **)(iVar2 + 0x144);
      md = EVP_sha256();
      iVar1 = HMAC_Init_ex(ctx_00,key,0x20,md,(ENGINE *)0x0);
      if (0 < iVar1) {
        cipher = EVP_aes_256_cbc();
        iVar2 = EVP_DecryptInit_ex(ctx,cipher,(ENGINE *)0x0,
                                   (uchar *)(*(int *)(iVar2 + 0x144) + 0x20),param_2 + 0x10);
        if (0 < iVar2) {
          bVar4 = false;
          if (-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c) {
            iVar2 = **(int **)(param_1 + 4);
            bVar4 = 0x303 < iVar2 && iVar2 != 0x10000;
          }
          goto LAB_00050a06;
        }
      }
LAB_00050bfc:
      bVar5 = 1;
      goto LAB_00050be2;
    }
    iVar2 = (**(code **)(iVar2 + 0x148))(param_1,param_2,param_2 + 0x10,ctx,ctx_00,0);
    if (iVar2 < 0) goto LAB_00050bfc;
    if (iVar2 == 0) {
LAB_00050c00:
      bVar5 = 4;
      goto LAB_00050946;
    }
    bVar4 = iVar2 == 2;
LAB_00050a06:
    len = HMAC_size(ctx_00);
    if (len == 0) goto LAB_00050bfc;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
    if (param_3 <= len + 0x10 + iVar2) goto LAB_00050c00;
    param_3 = param_3 - len;
    iVar2 = HMAC_Update(ctx_00,param_2,param_3);
    if (iVar2 < 1) goto LAB_00050bfc;
    iVar2 = HMAC_Final(ctx_00,auStack_68,(uint *)0x0);
    if (iVar2 < 1) goto LAB_00050bfc;
    iVar2 = CRYPTO_memcmp(auStack_68,param_2 + param_3,len);
    if (iVar2 != 0) goto LAB_00050c00;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
    local_74 = param_2 + iVar2 + 0x10;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
    param_3 = param_3 - (iVar2 + 0x10);
    out = CRYPTO_malloc(param_3,"ssl/t1_lib.c",0x571);
    if ((out == (uchar *)0x0) ||
       (iVar2 = EVP_DecryptUpdate(ctx,out,&local_70,local_74,param_3), iVar2 < 1)) {
      bVar5 = 1;
      CRYPTO_free(out);
      goto LAB_00050be2;
    }
    iVar2 = EVP_DecryptFinal(ctx,out + local_70,&local_6c);
    if (iVar2 < 1) {
      bVar5 = 4;
      CRYPTO_free(out);
      goto LAB_00050946;
    }
    local_70 = local_70 + local_6c;
    local_74 = out;
    ses = d2i_SSL_SESSION((SSL_SESSION **)0x0,&local_74,local_70);
    local_70 = local_70 - ((int)local_74 - (int)out);
    CRYPTO_free(out);
    if (ses == (SSL_SESSION *)0x0) {
      ERR_clear_error();
      bVar5 = 4;
      goto LAB_00050946;
    }
    if (local_70 != 0) {
      bVar5 = 4;
      SSL_SESSION_free(ses);
      goto LAB_00050946;
    }
    if (param_5 != 0) {
      memcpy(&ses->krb5_client_princ_len,param_4,param_5);
      *(size_t *)(ses->sid_ctx + 0x1c) = param_5;
    }
    bVar5 = bVar4 + 5;
    EVP_CIPHER_CTX_free(ctx);
    HMAC_CTX_free(ctx_00);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5c8) + 0x234);
    if (pcVar3 != (code *)0x0) {
      if (0xf < param_3) {
        param_3 = 0x10;
      }
      iVar2 = (*pcVar3)(param_1,ses,param_2,param_3,bVar5,
                        *(undefined4 *)(*(int *)(param_1 + 0x5c8) + 0x238));
      if (iVar2 == 2) {
        bVar5 = 4;
        goto LAB_00050bca;
      }
      if (2 < iVar2) {
        if (1 < iVar2 - 3U) goto LAB_00050b90;
        if (iVar2 == 3) {
          bVar5 = 5;
          goto LAB_00050b76;
        }
        bVar5 = 6;
        goto LAB_00050bd2;
      }
      if (iVar2 == 1) goto LAB_00050b6c;
      goto LAB_00050b90;
    }
    if (*(int *)(param_1 + 0x578) != 0) goto LAB_0005096a;
LAB_00050bb4:
    if (bVar5 != 6) {
      bVar5 = 5;
      goto LAB_0005098e;
    }
    bVar5 = 6;
  }
LAB_00050ba8:
  *(undefined4 *)(param_1 + 0x558) = 1;
LAB_0005098e:
  *param_6 = ses;
  return bVar5;
}
