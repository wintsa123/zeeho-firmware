// 功能：实现 OCSP_basic_verify：检查条件或比较数据并返回判断结果；调用 X509_find_by_subject、X509_STORE_CTX_new、ERR_put_error、X509_get0_pubkey、ASN1_item_verify，使用字符串 "crypto/ocsp/ocsp_vfy.c"，并访问全局量 LAB_00124578，根据条件分支处理。
// 名称：OCSP_basic_verify
// 地址：0x1244c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_basic_verify(OCSP_BASICRESP *bs,stack_st_X509 *certs,X509_STORE *st,ulong flags)

{
  int iVar1;
  EVP_MD *pEVar2;
  EVP_PKEY *pkey;
  undefined4 *puVar3;
  int iVar4;
  X509 *pXVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  X509_NAME *name;
  OCSP_RESPDATA *pOVar9;
  OCSP_CERTID *b;
  int iVar10;
  stack_st_X509 *psVar11;
  BUF_MEM *pBVar12;
  X509_STORE_CTX *ctx;
  X509_ALGOR *pXVar13;
  OCSP_CERTID *local_50;
  uchar auStack_3c [24];

  name = (X509_NAME *)bs->signature;
  if (bs->signatureAlgorithm == (X509_ALGOR *)0x0) {
    pXVar5 = X509_find_by_subject(certs,name);
LAB_00124578:
    if (pXVar5 == (X509 *)0x0) {
LAB_0012452a:
      if (-1 < (int)(flags << 0x1e)) {
        pXVar13 = bs[2].signatureAlgorithm;
        name = (X509_NAME *)bs->signature;
        if (bs->signatureAlgorithm != (X509_ALGOR *)0x0) goto LAB_00124674;
        pXVar5 = X509_find_by_subject((stack_st_X509 *)pXVar13,name);
LAB_001246c2:
        if (pXVar5 != (X509 *)0x0) {
          ctx = X509_STORE_CTX_new();
          if (ctx != (X509_STORE_CTX *)0x0) {
            iVar10 = 1;
            goto joined_r0x00124598;
          }
          goto LAB_001248d4;
        }
      }
      goto LAB_00124530;
    }
    ctx = X509_STORE_CTX_new();
    if (ctx == (X509_STORE_CTX *)0x0) {
LAB_001248d4:
      ctx = (X509_STORE_CTX *)0x0;
      ERR_put_error(0x27,0x69,0x41,"crypto/ocsp/ocsp_vfy.c",0x2e);
      pXVar13 = (X509_ALGOR *)0x0;
      psVar11 = (stack_st_X509 *)0x0;
      iVar10 = -1;
    }
    else {
      iVar10 = 2;
      if ((int)(flags << 0x16) < 0) {
        flags = flags | 0x10;
      }
joined_r0x00124598:
      if ((flags & 4) == 0) {
        pkey = (EVP_PKEY *)X509_get0_pubkey(pXVar5);
        if (pkey == (EVP_PKEY *)0x0) {
          ERR_put_error(0x27,0x69,0x82,"crypto/ocsp/ocsp_vfy.c",0x37);
          iVar10 = 0;
          psVar11 = (stack_st_X509 *)0x0;
          pXVar13 = (X509_ALGOR *)0x0;
        }
        else {
          iVar10 = ASN1_item_verify((ASN1_ITEM *)OCSP_RESPDATA_it,(X509_ALGOR *)&bs[1].signature,
                                    (ASN1_BIT_STRING *)bs[2].tbsResponseData,bs,pkey);
          if (0 < iVar10) goto LAB_0012459c;
          ERR_put_error(0x27,0x69,0x75,"crypto/ocsp/ocsp_vfy.c",0x3c);
          psVar11 = (stack_st_X509 *)0x0;
          pXVar13 = (X509_ALGOR *)0x0;
        }
      }
      else {
LAB_0012459c:
        if ((flags & 0x10) == 0) {
          pXVar13 = (X509_ALGOR *)0x0;
          if ((flags & 8) == 0) {
            pXVar13 = bs[2].signatureAlgorithm;
            if (pXVar13 == (X509_ALGOR *)0x0) {
              pXVar13 = (X509_ALGOR *)certs;
            }
            else if (certs != (stack_st_X509 *)0x0) {
              pXVar13 = (X509_ALGOR *)OPENSSL_sk_dup(pXVar13);
              iVar10 = 0;
              do {
                iVar1 = OPENSSL_sk_num(certs);
                if (iVar1 <= iVar10) goto LAB_001245e2;
                uVar6 = OPENSSL_sk_value(certs,iVar10);
                iVar1 = OPENSSL_sk_push(pXVar13,uVar6);
                iVar10 = iVar10 + 1;
              } while (iVar1 != 0);
              ERR_put_error(0x27,0x69,0x41,"crypto/ocsp/ocsp_vfy.c",0x48);
              X509_STORE_CTX_free(ctx);
              iVar10 = -1;
              OPENSSL_sk_pop_free(0,X509_free + 1);
              if (bs[2].signatureAlgorithm == (X509_ALGOR *)0x0) {
                return -1;
              }
              goto LAB_00124654;
            }
          }
LAB_001245e2:
          iVar10 = X509_STORE_CTX_init(ctx,st,pXVar5,(stack_st_X509 *)pXVar13);
          if (iVar10 == 0) {
            iVar10 = -1;
            ERR_put_error(0x27,0x69,0xb,"crypto/ocsp/ocsp_vfy.c",0x53);
            psVar11 = (stack_st_X509 *)0x0;
          }
          else {
            X509_STORE_CTX_set_purpose(ctx,8);
            iVar10 = X509_verify_cert(ctx);
            psVar11 = X509_STORE_CTX_get1_chain(ctx);
            if (iVar10 < 1) {
              iVar1 = X509_STORE_CTX_get_error(ctx);
              ERR_put_error(0x27,0x69,0x65,"crypto/ocsp/ocsp_vfy.c",0x5c);
              pcVar8 = X509_verify_cert_error_string(iVar1);
              ERR_add_error_data(2,"Verify error:",pcVar8);
            }
            else if ((flags & 0x100) == 0) {
              pOVar9 = bs[1].tbsResponseData;
              iVar10 = OPENSSL_sk_num();
              if (iVar10 < 1) {
                iVar10 = -1;
                ERR_put_error(0x27,0x6c,0x69,"crypto/ocsp/ocsp_vfy.c",0xcd);
              }
              else {
                iVar10 = OPENSSL_sk_num(pOVar9);
                if (iVar10 < 1) {
                  iVar10 = -1;
                  ERR_put_error(0x27,0x6b,0x6f,"crypto/ocsp/ocsp_vfy.c",0xf9);
                }
                else {
                  puVar3 = (undefined4 *)OPENSSL_sk_value(pOVar9,0);
                  local_50 = (OCSP_CERTID *)*puVar3;
                  if (iVar10 != 1) {
                    iVar1 = 1;
                    do {
                      puVar3 = (undefined4 *)OPENSSL_sk_value(pOVar9,iVar1);
                      iVar1 = iVar1 + 1;
                      b = (OCSP_CERTID *)*puVar3;
                      iVar4 = OCSP_id_issuer_cmp(local_50,b);
                      if (iVar4 != 0) {
                        iVar10 = OBJ_cmp((ASN1_OBJECT *)b->hashAlgorithm,
                                         (ASN1_OBJECT *)local_50->hashAlgorithm);
                        if (iVar10 == 0) goto LAB_0012479a;
                        local_50 = (OCSP_CERTID *)0x0;
                        break;
                      }
                    } while (iVar10 != iVar1);
                  }
                  uVar6 = OPENSSL_sk_value(psVar11,0);
                  iVar10 = OPENSSL_sk_num(psVar11);
                  if (iVar10 < 2) {
LAB_00124856:
                    iVar10 = FUN_001243e8(uVar6,local_50,pOVar9);
                    if (iVar10 == 0) {
LAB_0012479a:
                      if ((flags & 0x20) == 0) {
                        iVar10 = OPENSSL_sk_num(psVar11);
                        pXVar5 = (X509 *)OPENSSL_sk_value(psVar11,iVar10 + -1);
                        iVar1 = X509_check_trust(pXVar5,0xb4,0);
                        iVar10 = 1;
                        if (iVar1 != 1) {
                          ERR_put_error(0x27,0x69,0x70,"crypto/ocsp/ocsp_vfy.c",0x79);
                          iVar10 = 0;
                        }
                      }
                      else {
                        iVar10 = 0;
                      }
                    }
                  }
                  else {
                    uVar7 = OPENSSL_sk_value(psVar11,1);
                    iVar10 = FUN_001243e8(uVar7,local_50,pOVar9);
                    if (-1 < iVar10) {
                      if (iVar10 == 0) goto LAB_00124856;
                      iVar10 = X509_get_extension_flags(uVar6);
                      if ((iVar10 << 0x1d < 0) &&
                         (iVar10 = X509_get_extended_key_usage(uVar6), iVar10 << 0x1a < 0))
                      goto LAB_0012461e;
                      ERR_put_error(0x27,0x6a,0x67,"crypto/ocsp/ocsp_vfy.c",0x149);
                      goto LAB_0012479a;
                    }
                  }
                }
              }
            }
            else {
LAB_0012461e:
              iVar10 = 1;
            }
          }
        }
        else {
          pXVar13 = (X509_ALGOR *)0x0;
          psVar11 = (stack_st_X509 *)0x0;
        }
      }
    }
  }
  else {
    if (name->entries == (stack_st_X509_NAME_ENTRY *)0x14) {
      pBVar12 = name->bytes;
      iVar10 = 0;
      do {
        iVar1 = OPENSSL_sk_num(certs);
        if (iVar1 <= iVar10) goto LAB_0012452a;
        pXVar5 = (X509 *)OPENSSL_sk_value(certs,iVar10);
        pEVar2 = EVP_sha1();
        X509_pubkey_digest(pXVar5,pEVar2,auStack_3c,(uint *)0x0);
        iVar1 = memcmp(pBVar12,auStack_3c,0x14);
        iVar10 = iVar10 + 1;
      } while (iVar1 != 0);
      goto LAB_00124578;
    }
    if (-1 < (int)(flags << 0x1e)) {
      pXVar13 = bs[2].signatureAlgorithm;
LAB_00124674:
      if (name->entries == (stack_st_X509_NAME_ENTRY *)0x14) {
        pBVar12 = name->bytes;
        iVar10 = 0;
        do {
          iVar1 = OPENSSL_sk_num(pXVar13);
          if (iVar1 <= iVar10) goto LAB_00124530;
          pXVar5 = (X509 *)OPENSSL_sk_value(pXVar13,iVar10);
          pEVar2 = EVP_sha1();
          X509_pubkey_digest(pXVar5,pEVar2,auStack_3c,(uint *)0x0);
          iVar1 = memcmp(pBVar12,auStack_3c,0x14);
          iVar10 = iVar10 + 1;
        } while (iVar1 != 0);
        goto LAB_001246c2;
      }
    }
LAB_00124530:
    iVar10 = 0;
    ERR_put_error(0x27,0x69,0x76,"crypto/ocsp/ocsp_vfy.c",0x28);
    ctx = (X509_STORE_CTX *)0x0;
    pXVar13 = (X509_ALGOR *)0x0;
    psVar11 = (stack_st_X509 *)0x0;
  }
  X509_STORE_CTX_free(ctx);
  OPENSSL_sk_pop_free(psVar11,X509_free + 1);
  if (bs[2].signatureAlgorithm == (X509_ALGOR *)0x0 || certs == (stack_st_X509 *)0x0) {
    return iVar10;
  }
LAB_00124654:
  OPENSSL_sk_free(pXVar13);
  return iVar10;
}
