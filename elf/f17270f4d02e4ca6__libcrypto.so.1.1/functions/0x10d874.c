// 功能：实现 PKCS5_PBE_keyivgen：处理相关业务逻辑；调用 ERR_put_error、ASN1_TYPE_unpack_sequence、ASN1_INTEGER_get、strlen、EVP_MD_CTX_new，使用字符串 "crypto/evp/p5_crpt.c"，并访问全局量 LAB_0010d8f4，根据条件分支处理。
// 名称：PKCS5_PBE_keyivgen
// 地址：0x10d874
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS5_PBE_keyivgen(EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,
                      EVP_CIPHER *cipher,EVP_MD *md,int en_de)

{
  PBEPARAM *a;
  EVP_MD_CTX *ctx_00;
  int iVar1;
  int iVar2;
  long lVar3;
  uchar *d;
  size_t sVar4;
  uchar auStack_b8 [16];
  uchar auStack_a8 [16];
  uchar auStack_98 [48];
  uchar auStack_68 [68];

  if (((param == (ASN1_TYPE *)0x0) || (param->type != 0x10)) || ((param->value).ptr == (char *)0x0))
  {
    ERR_put_error(6,0x75,0x72,"crypto/evp/p5_crpt.c",0x29);
  }
  else {
    a = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,param);
    if (a != (PBEPARAM *)0x0) {
      lVar3 = 1;
      if (a->iter != (ASN1_INTEGER *)0x0) {
        lVar3 = ASN1_INTEGER_get(a->iter);
      }
      d = a->salt->data;
      sVar4 = a->salt->length;
      if (pass == (char *)0x0) {
        passlen = 0;
      }
      else if (passlen == -1) {
        passlen = strlen(pass);
      }
      ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx_00 == (EVP_MD_CTX *)0x0) {
        ERR_put_error(6,0x75,0x41,"crypto/evp/p5_crpt.c",0x41);
        iVar1 = 0;
      }
      else {
        iVar1 = EVP_DigestInit_ex(ctx_00,md,(ENGINE *)0x0);
        if (((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx_00,pass,passlen), iVar1 != 0)) &&
           (iVar1 = EVP_DigestUpdate(ctx_00,d,sVar4), iVar1 != 0)) {
          PBEPARAM_free(a);
          iVar1 = EVP_DigestFinal_ex(ctx_00,auStack_a8,(uint *)0x0);
          if (iVar1 != 0) {
            sVar4 = EVP_MD_size(md);
            if ((int)sVar4 < 0) {
              return 0;
            }
            if (1 < lVar3) {
              iVar1 = 1;
              do {
                iVar2 = EVP_DigestInit_ex(ctx_00,md,(ENGINE *)0x0);
                if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(ctx_00,auStack_a8,sVar4), iVar2 == 0)
                    ) || (iVar2 = EVP_DigestFinal_ex(ctx_00,auStack_a8,(uint *)0x0), iVar2 == 0))
                goto LAB_0010d8f4;
                iVar1 = iVar1 + 1;
              } while (lVar3 != iVar1);
            }
            iVar1 = EVP_CIPHER_key_length(cipher);
            if (0x40 < iVar1) {
                    /* WARNING: Subroutine does not return */
              OPENSSL_die("assertion failed: EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)",
                          "crypto/evp/p5_crpt.c",0x59);
            }
            sVar4 = EVP_CIPHER_key_length(cipher);
            memcpy(auStack_68,auStack_a8,sVar4);
            iVar1 = EVP_CIPHER_iv_length(cipher);
            if (0x10 < iVar1) {
                    /* WARNING: Subroutine does not return */
              OPENSSL_die("assertion failed: EVP_CIPHER_iv_length(cipher) <= 16",
                          "crypto/evp/p5_crpt.c",0x5b);
            }
            iVar1 = EVP_CIPHER_iv_length(cipher);
            sVar4 = EVP_CIPHER_iv_length(cipher);
            memcpy(auStack_b8,auStack_a8 + (0x10 - iVar1),sVar4);
            iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_68,auStack_b8,en_de);
            if (iVar1 != 0) {
              OPENSSL_cleanse(auStack_a8,0x40);
              iVar1 = 1;
              OPENSSL_cleanse(auStack_68,0x40);
              OPENSSL_cleanse(auStack_b8,0x10);
              goto LAB_0010d8f6;
            }
          }
        }
LAB_0010d8f4:
        iVar1 = 0;
      }
LAB_0010d8f6:
      EVP_MD_CTX_free(ctx_00);
      return iVar1;
    }
    ERR_put_error(6,0x75,0x72,"crypto/evp/p5_crpt.c",0x2f);
  }
  return 0;
}
