// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_f_cipher、BIO_new、ERR_put_error、BIO_ctrl、OBJ_obj2nid，使用字符串 "crypto/cms/cms_enc.c"，并访问全局量 LAB_0009b766，根据条件分支处理。
// 名称：FUN_0009b650
// 地址：0x9b650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_0009b650(int param_1)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *type_00;
  char *name;
  uchar *puVar3;
  EVP_CIPHER *pEVar4;
  uchar *num;
  uchar *buf;
  uchar *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  EVP_CIPHER_CTX *local_3c;
  uchar auStack_38 [20];

  puVar6 = *(undefined4 **)(param_1 + 4);
  puVar5 = *(uchar **)(param_1 + 0xc);
  type = BIO_f_cipher();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x2e,0x78,0x41,"crypto/cms/cms_enc.c",0x29);
    return (BIO *)0x0;
  }
  BIO_ctrl(bp,0x81,0,&local_3c);
  if (puVar5 == (uchar *)0x0) {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar6);
    name = OBJ_nid2sn(iVar1);
    pEVar4 = EVP_get_cipherbyname(name);
    if (pEVar4 == (EVP_CIPHER *)0x0) {
      ERR_put_error(0x2e,0x78,0x94,"crypto/cms/cms_enc.c",0x3a);
      num = (uchar *)0x0;
      puVar3 = (uchar *)0x0;
      goto LAB_0009b766;
    }
    iVar1 = EVP_CipherInit_ex(local_3c,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
    if (0 < iVar1) {
      iVar1 = EVP_CIPHER_asn1_to_param(local_3c,(ASN1_TYPE *)puVar6[1]);
      if (iVar1 < 1) {
        ERR_put_error(0x2e,0x78,0x66,"crypto/cms/cms_enc.c",0x50);
        num = (uchar *)0x0;
        puVar3 = puVar5;
        goto LAB_0009b766;
      }
      num = (uchar *)EVP_CIPHER_CTX_key_length(local_3c);
      buf = (uchar *)0x0;
      goto LAB_0009b7e4;
    }
  }
  else {
    pEVar4 = *(EVP_CIPHER **)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    num = (uchar *)0x0;
    iVar1 = EVP_CipherInit_ex(local_3c,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    if (0 < iVar1) {
      pEVar4 = EVP_CIPHER_CTX_cipher(local_3c);
      iVar1 = EVP_CIPHER_type(pEVar4);
      pAVar2 = OBJ_nid2obj(iVar1);
      *puVar6 = pAVar2;
      iVar1 = EVP_CIPHER_CTX_iv_length(local_3c);
      buf = num;
      if (0 < iVar1) {
        buf = auStack_38;
        iVar1 = RAND_bytes(buf,iVar1);
        if (iVar1 < 1) {
          puVar3 = num;
          goto LAB_0009b766;
        }
      }
      num = (uchar *)EVP_CIPHER_CTX_key_length(local_3c);
      puVar3 = (uchar *)0x0;
      if (*(int *)(param_1 + 0x10) != 0) goto LAB_0009b6d4;
LAB_0009b7e4:
      puVar3 = CRYPTO_malloc((int)num,"crypto/cms/cms_enc.c",0x57);
      if (puVar3 == (uchar *)0x0) {
        ERR_put_error(0x2e,0x78,0x41,"crypto/cms/cms_enc.c",0x59);
        goto LAB_0009b766;
      }
      iVar1 = EVP_CIPHER_CTX_rand_key(local_3c,puVar3);
      if (iVar1 < 1) goto LAB_0009b766;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(uchar **)(param_1 + 0x10) = puVar3;
        *(uchar **)(param_1 + 0x14) = num;
        if (puVar5 == (uchar *)0x0) {
          ERR_clear_error();
          puVar3 = puVar5;
          goto LAB_0009b6d4;
        }
        bVar7 = true;
        iVar1 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,puVar3,buf,1);
        puVar3 = (uchar *)0x0;
        puVar5 = (uchar *)0x0;
        if (0 < iVar1) {
LAB_0009b70e:
          type_00 = ASN1_TYPE_new();
          puVar6[1] = type_00;
          puVar3 = puVar5;
          if (type_00 == (ASN1_TYPE *)0x0) {
            ERR_put_error(0x2e,0x78,0x41,"crypto/cms/cms_enc.c",0x89);
          }
          else {
            iVar1 = EVP_CIPHER_param_to_asn1(local_3c,type_00);
            if (0 < iVar1) {
              if (((ASN1_TYPE *)puVar6[1])->type == -1) {
                ASN1_TYPE_free((ASN1_TYPE *)puVar6[1]);
                puVar6[1] = 0;
              }
              if (bVar7) {
                CRYPTO_clear_free(puVar5,num,"crypto/cms/cms_enc.c",0x9e);
                return bp;
              }
LAB_0009b8da:
              CRYPTO_clear_free(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                                "crypto/cms/cms_enc.c",0x9b);
              *(undefined4 *)(param_1 + 0x10) = 0;
              CRYPTO_clear_free(puVar5,num,"crypto/cms/cms_enc.c",0x9e);
              return bp;
            }
            ERR_put_error(0x2e,0x78,0x66,"crypto/cms/cms_enc.c",0x8d);
          }
          goto LAB_0009b766;
        }
      }
      else {
LAB_0009b6d4:
        if ((*(uchar **)(param_1 + 0x14) == num) ||
           (iVar1 = EVP_CIPHER_CTX_set_key_length(local_3c,(int)*(uchar **)(param_1 + 0x14)),
           0 < iVar1)) {
          iVar1 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                    *(uchar **)(param_1 + 0x10),buf,(uint)(puVar5 != (uchar *)0x0));
          if (0 < iVar1) {
            bVar7 = puVar5 == (uchar *)0x0;
            puVar5 = puVar3;
            if (bVar7) goto LAB_0009b8da;
            bVar7 = false;
            goto LAB_0009b70e;
          }
        }
        else {
          if ((puVar5 != (uchar *)0x0) || (*(int *)(param_1 + 0x18) != 0)) {
            ERR_put_error(0x2e,0x78,0x76,"crypto/cms/cms_enc.c",0x73);
            goto LAB_0009b766;
          }
          CRYPTO_clear_free(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                            "crypto/cms/cms_enc.c",0x78);
          *(uchar **)(param_1 + 0x10) = puVar3;
          *(uchar **)(param_1 + 0x14) = num;
          ERR_clear_error();
          iVar1 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                    *(uchar **)(param_1 + 0x10),buf,0);
          puVar3 = puVar5;
          if (0 < iVar1) goto LAB_0009b8da;
        }
      }
      ERR_put_error(0x2e,0x78,0x65,"crypto/cms/cms_enc.c",0x82);
      goto LAB_0009b766;
    }
  }
  num = (uchar *)0x0;
  ERR_put_error(0x2e,0x78,0x65,"crypto/cms/cms_enc.c",0x40);
  puVar3 = (uchar *)0x0;
LAB_0009b766:
  CRYPTO_clear_free(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                    "crypto/cms/cms_enc.c",0x9b);
  *(undefined4 *)(param_1 + 0x10) = 0;
  CRYPTO_clear_free(puVar3,num,"crypto/cms/cms_enc.c",0x9e);
  BIO_free(bp);
  return (BIO *)0x0;
}
