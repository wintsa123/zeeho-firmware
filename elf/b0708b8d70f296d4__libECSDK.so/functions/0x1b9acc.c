// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、EVP_EncodeInit、OpenSSLDie、BIO_write、BIO_copy_next_retry，使用字符串 "bio_b64.c"，并访问全局量 LAB_001b9da2，根据条件分支处理。
// 名称：FUN_001b9acc
// 地址：0x1b9acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b9acc(BIO *param_1,uchar *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *outl;
  int iVar3;
  uint __n;
  int local_3c;

  outl = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  if (outl[4] != 1) {
    outl[4] = 1;
    *outl = 0;
    outl[1] = 0;
    outl[2] = 0;
    EVP_EncodeInit((EVP_ENCODE_CTX *)(outl + 7));
  }
  if (0x5dd < outl[1]) {
    OpenSSLDie("bio_b64.c",0x182,"ctx->buf_off < (int)sizeof(ctx->buf)");
  }
  iVar3 = *outl;
  if (0x5de < iVar3) {
    OpenSSLDie("bio_b64.c",0x183,"ctx->buf_len <= (int)sizeof(ctx->buf)");
    iVar3 = *outl;
  }
  iVar2 = outl[1];
  if (iVar3 < iVar2) {
    OpenSSLDie("bio_b64.c",0x184,"ctx->buf_len >= ctx->buf_off");
    iVar3 = *outl;
    iVar2 = outl[1];
  }
  iVar3 = iVar3 - iVar2;
  if (0 < iVar3) {
    while( true ) {
      iVar1 = BIO_write(param_1->next_bio,(void *)(iVar2 + 0x7c + (int)outl),iVar3);
      if (iVar1 < 1) {
        BIO_copy_next_retry(param_1);
        return iVar1;
      }
      if (iVar3 < iVar1) {
        OpenSSLDie("bio_b64.c",0x18c,"i <= n");
      }
      iVar2 = outl[1] + iVar1;
      outl[1] = iVar2;
      if (0x5de < iVar2) {
        OpenSSLDie("bio_b64.c",0x18e,"ctx->buf_off <= (int)sizeof(ctx->buf)");
        iVar2 = outl[1];
      }
      if (*outl < iVar2) {
        OpenSSLDie("bio_b64.c",399,"ctx->buf_len >= ctx->buf_off");
      }
      if (iVar3 - iVar1 < 1) break;
      iVar2 = outl[1];
      iVar3 = iVar3 - iVar1;
    }
  }
  local_3c = 0;
  *outl = 0;
  outl[1] = 0;
  if (!(param_2 == (uchar *)0x0 || (int)param_3 < 1)) {
    local_3c = 0;
    do {
      __n = param_3;
      if (0x3ff < (int)param_3) {
        __n = 0x400;
      }
      iVar3 = BIO_test_flags(param_1,-1);
      if (iVar3 << 0x17 < 0) {
        iVar3 = outl[2];
        if (iVar3 < 1) {
          if ((int)param_3 < 3) {
            memcpy((void *)((int)outl + 0x65a),param_2,__n);
            outl[2] = __n;
            return local_3c + __n;
          }
          __n = (__n / 3) * 3;
          iVar3 = EVP_EncodeBlock((uchar *)(outl + 0x1f),param_2,__n);
          *outl = iVar3;
          if (0x5de < iVar3) {
            OpenSSLDie("bio_b64.c",0x1bf,"ctx->buf_len <= (int)sizeof(ctx->buf)");
            iVar3 = *outl;
          }
          if (iVar3 < outl[1]) {
            OpenSSLDie("bio_b64.c",0x1c0,"ctx->buf_len >= ctx->buf_off");
            iVar3 = *outl;
          }
          goto LAB_001b9da2;
        }
        if (3 < iVar3) {
          OpenSSLDie("bio_b64.c",0x19e,"ctx->tmp_len <= 3");
          iVar3 = outl[2];
        }
        __n = 3U - iVar3;
        if ((int)param_3 <= (int)(3U - iVar3)) {
          __n = param_3;
        }
        memcpy((void *)(iVar3 + 0x65a + (int)outl),param_2,__n);
        iVar3 = outl[2] + __n;
        local_3c = local_3c + __n;
        outl[2] = iVar3;
        if (iVar3 < 3) break;
        iVar3 = EVP_EncodeBlock((uchar *)(outl + 0x1f),(uchar *)((int)outl + 0x65a),iVar3);
        *outl = iVar3;
        if (0x5de < iVar3) {
          OpenSSLDie("bio_b64.c",0x1ad,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          iVar3 = *outl;
        }
        if (iVar3 < outl[1]) {
          OpenSSLDie("bio_b64.c",0x1ae,"ctx->buf_len >= ctx->buf_off");
          iVar3 = *outl;
        }
        outl[2] = 0;
      }
      else {
        EVP_EncodeUpdate((EVP_ENCODE_CTX *)(outl + 7),(uchar *)(outl + 0x1f),outl,param_2,__n);
        iVar3 = *outl;
        if (0x5de < iVar3) {
          OpenSSLDie("bio_b64.c",0x1c7,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          iVar3 = *outl;
        }
        if (iVar3 < outl[1]) {
          OpenSSLDie("bio_b64.c",0x1c8,"ctx->buf_len >= ctx->buf_off");
          iVar3 = *outl;
        }
LAB_001b9da2:
        local_3c = local_3c + __n;
      }
      iVar2 = 0;
      param_2 = param_2 + __n;
      outl[1] = 0;
      if (0 < iVar3) {
        while( true ) {
          iVar1 = BIO_write(param_1->next_bio,(void *)(iVar2 + 0x7c + (int)outl),iVar3);
          if (iVar1 < 1) {
            BIO_copy_next_retry(param_1);
            if (local_3c == 0) {
              local_3c = iVar1;
            }
            return local_3c;
          }
          if (iVar3 < iVar1) {
            OpenSSLDie("bio_b64.c",0x1d6,"i <= n");
          }
          iVar2 = outl[1] + iVar1;
          outl[1] = iVar2;
          if (0x5de < iVar2) {
            OpenSSLDie("bio_b64.c",0x1d9,"ctx->buf_off <= (int)sizeof(ctx->buf)");
            iVar2 = outl[1];
          }
          if (*outl < iVar2) {
            OpenSSLDie("bio_b64.c",0x1da,"ctx->buf_len >= ctx->buf_off");
          }
          if (iVar3 - iVar1 < 1) break;
          iVar2 = outl[1];
          iVar3 = iVar3 - iVar1;
        }
      }
      param_3 = param_3 - __n;
      *outl = 0;
      outl[1] = 0;
    } while (0 < (int)param_3);
  }
  return local_3c;
}
