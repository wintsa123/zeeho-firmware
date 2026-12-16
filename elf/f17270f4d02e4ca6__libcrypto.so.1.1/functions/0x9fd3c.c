// 功能：实现 CMS_verify：检查条件或比较数据并返回判断结果；调用 CMS_get0_content、ERR_put_error、CMS_get0_eContentType、OBJ_obj2nid、CMS_get0_SignerInfos，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_0009fea4，根据条件分支处理。
// 名称：CMS_verify
// 地址：0x9fd3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_verify(CMS_ContentInfo *cms,stack_st_X509 *certs,X509_STORE *store,BIO *dcont,BIO *out,
              uint flags)

{
  stack_st_CMS_SignerInfo *psVar1;
  int iVar2;
  int iVar3;
  CMS_SignerInfo *pCVar4;
  BIO *pBVar5;
  ASN1_OBJECT *o;
  X509_STORE_CTX *ctx;
  char *pcVar6;
  ASN1_OCTET_STRING **ppAVar7;
  long len;
  BIO_METHOD *pBVar8;
  int iVar9;
  BIO *out_00;
  int iVar10;
  BIO *pBVar11;
  stack_st_X509_CRL *sk;
  BIO *pBVar12;
  uint uVar13;
  stack_st_X509 *local_40;
  X509 *local_30;
  X509 *local_2c [2];

  if (dcont == (BIO *)0x0) {
    ppAVar7 = CMS_get0_content(cms);
    if ((ppAVar7 == (ASN1_OCTET_STRING **)0x0) || (*ppAVar7 == (ASN1_OCTET_STRING *)0x0)) {
      ERR_put_error(0x2e,99,0x7f,"crypto/cms/cms_smime.c",0x52);
      return 0;
    }
  }
  else if (-1 < (int)(flags << 0x18)) {
    o = CMS_get0_eContentType(cms);
    iVar2 = OBJ_obj2nid(o);
    if (iVar2 == 0x313) {
      flags = flags | 0x80000;
    }
  }
  psVar1 = CMS_get0_SignerInfos(cms);
  iVar2 = OPENSSL_sk_num();
  if (iVar2 < 1) {
    iVar10 = 0x121;
    iVar2 = 0x87;
LAB_0009fea4:
    pBVar11 = (BIO *)0x0;
    ERR_put_error(0x2e,0x9d,iVar2,"crypto/cms/cms_smime.c",iVar10);
    pBVar12 = (BIO *)0x0;
    out_00 = (BIO *)0x0;
    iVar2 = 0;
    sk = (stack_st_X509_CRL *)0x0;
    local_40 = (stack_st_X509 *)0x0;
    if ((flags & 0x80) != 0) goto LAB_0009fec8;
LAB_0009fe22:
    if (dcont == (BIO *)0x0) {
LAB_0009ffba:
      BIO_free_all(out_00);
    }
    else {
      if (pBVar11 == (BIO *)0x0) {
LAB_000a00da:
        pBVar11 = (BIO *)0x0;
        BIO_free_all(out_00);
      }
      else {
LAB_0009fe30:
        do {
          pBVar5 = BIO_pop(out_00);
          BIO_free(out_00);
          out_00 = pBVar5;
        } while (pBVar5 != (BIO *)0x0 && pBVar5 != pBVar11);
      }
      if (dcont != pBVar12) {
        BIO_free(pBVar12);
      }
    }
  }
  else {
    iVar10 = 0;
    iVar2 = 0;
    while( true ) {
      iVar3 = OPENSSL_sk_num(psVar1);
      iVar9 = iVar2 + 1;
      if (iVar3 <= iVar2) break;
      pCVar4 = (CMS_SignerInfo *)OPENSSL_sk_value();
      CMS_SignerInfo_get0_algs
                (pCVar4,(EVP_PKEY **)0x0,&local_30,(X509_ALGOR **)0x0,(X509_ALGOR **)0x0);
      iVar2 = iVar9;
      if (local_30 != (X509 *)0x0) {
        iVar10 = iVar10 + 1;
      }
    }
    iVar2 = OPENSSL_sk_num(psVar1,iVar2);
    if (iVar10 == iVar2) {
      iVar10 = OPENSSL_sk_num(psVar1);
      if (iVar2 != iVar10) goto LAB_0009fe96;
    }
    else {
      iVar2 = CMS_set1_signers_certs(cms,certs,flags);
      iVar3 = OPENSSL_sk_num(psVar1);
      if (iVar10 + iVar2 != iVar3) {
LAB_0009fe96:
        iVar10 = 0x130;
        iVar2 = 0x8a;
        goto LAB_0009fea4;
      }
    }
    if ((flags & 0x20) == 0) {
      local_40 = CMS_get1_certs(cms);
      sk = (stack_st_X509_CRL *)0x0;
      if (-1 < (int)(flags << 0x12)) {
        sk = CMS_get1_crls(cms);
      }
      iVar2 = 0;
      while( true ) {
        iVar10 = OPENSSL_sk_num(psVar1);
        if (iVar10 <= iVar2) break;
        pCVar4 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar1,iVar2);
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
          ERR_put_error(0x2e,0x99,0x41,"crypto/cms/cms_smime.c",0xed);
          uVar13 = flags & 0x80;
          X509_STORE_CTX_free((X509_STORE_CTX *)0x0);
          out_00 = (BIO *)0x0;
          iVar2 = 0;
          pBVar11 = (BIO *)0x0;
          pBVar12 = (BIO *)0x0;
          goto LAB_0009fe1c;
        }
        CMS_SignerInfo_get0_algs
                  (pCVar4,(EVP_PKEY **)0x0,local_2c,(X509_ALGOR **)0x0,(X509_ALGOR **)0x0);
        iVar10 = X509_STORE_CTX_init(ctx,store,local_2c[0],local_40);
        if (iVar10 == 0) {
          ERR_put_error(0x2e,0x99,0x8d,"crypto/cms/cms_smime.c",0xf2);
          uVar13 = flags & 0x80;
          X509_STORE_CTX_free(ctx);
          out_00 = (BIO *)0x0;
          iVar2 = 0;
          pBVar11 = (BIO *)0x0;
          pBVar12 = (BIO *)0x0;
          goto LAB_0009fe1c;
        }
        X509_STORE_CTX_set_default(ctx,"smime_sign");
        if (sk == (stack_st_X509_CRL *)0x0) {
          iVar10 = X509_verify_cert(ctx);
        }
        else {
          X509_STORE_CTX_set0_crls(ctx,sk);
          iVar10 = X509_verify_cert(ctx);
        }
        if (iVar10 < 1) {
          pBVar11 = (BIO *)0x0;
          uVar13 = flags & 0x80;
          iVar10 = X509_STORE_CTX_get_error(ctx);
          pBVar12 = (BIO *)0x0;
          iVar2 = 0;
          ERR_put_error(0x2e,0x99,100,"crypto/cms/cms_smime.c",0xfc);
          pcVar6 = X509_verify_cert_error_string(iVar10);
          ERR_add_error_data(2,"Verify error:",pcVar6);
          X509_STORE_CTX_free(ctx);
          out_00 = (BIO *)0x0;
          goto LAB_0009fe1c;
        }
        X509_STORE_CTX_free(ctx);
        iVar2 = iVar2 + 1;
      }
    }
    else {
      sk = (stack_st_X509_CRL *)0x0;
      local_40 = (stack_st_X509 *)0x0;
    }
    iVar2 = 0;
    if ((flags & 8) != 0) {
LAB_0009fefa:
      pBVar12 = dcont;
      if (dcont != (BIO *)0x0) {
        iVar2 = BIO_method_type(dcont);
        if (iVar2 == 0x401) {
          len = BIO_ctrl(dcont,3,0,local_2c);
          pBVar12 = BIO_new_mem_buf(local_2c[0],len);
          if (pBVar12 == (BIO *)0x0) {
            ERR_put_error(0x2e,0x9d,0x41,"crypto/cms/cms_smime.c",0x15a);
            iVar2 = 0;
            goto LAB_0009fe5e;
          }
        }
        if ((flags & 0x80) != 0) {
          out_00 = CMS_dataInit(cms,pBVar12);
          if (out_00 == (BIO *)0x0) {
            iVar2 = 0;
            pBVar11 = (BIO *)0x0;
            goto LAB_0009fec8;
          }
LAB_000a01a6:
          uVar13 = flags & 0x80;
          iVar2 = FUN_0009fa74(out,out_00,flags);
          if (iVar2 == 0) {
            iVar2 = 0;
            pBVar11 = (BIO *)0x0;
          }
          else {
            pBVar11 = (BIO *)0x0;
            if ((flags & 4) == 0) {
LAB_0009ff5e:
              iVar2 = 0;
              do {
                iVar10 = OPENSSL_sk_num(psVar1);
                if (iVar10 <= iVar2) {
                  iVar2 = 1;
                  goto LAB_0009fe1c;
                }
                pCVar4 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar1,iVar2);
                iVar10 = CMS_SignerInfo_verify_content(pCVar4,out_00);
                iVar2 = iVar2 + 1;
              } while (0 < iVar10);
              iVar2 = 0;
              ERR_put_error(0x2e,0x9d,0x6d,"crypto/cms/cms_smime.c",0x189);
              goto LAB_0009fe1c;
            }
            pBVar11 = (BIO *)0x0;
            iVar2 = 1;
          }
          goto LAB_0009fec8;
        }
        if (out == (BIO *)0x0) {
          pBVar8 = BIO_s_null();
          pBVar11 = BIO_new(pBVar8);
LAB_000a0242:
          if (pBVar11 == (BIO *)0x0) {
            ERR_put_error(0x2e,0x9d,0x41,"crypto/cms/cms_smime.c",0x16a);
            out_00 = (BIO *)0x0;
            iVar2 = 0;
            goto LAB_000a00da;
          }
          out_00 = CMS_dataInit(cms,pBVar11);
          if (out_00 != (BIO *)0x0) {
            SMIME_crlf_copy(dcont,out_00,flags & 0xfffffffe);
            if ((-1 < (int)(flags << 0x1f)) || (iVar2 = SMIME_text(pBVar11,out), iVar2 != 0))
            goto LAB_0009ff50;
            ERR_put_error(0x2e,0x9d,0x8c,"crypto/cms/cms_smime.c",0x178);
          }
LAB_000a01d8:
          iVar2 = 0;
        }
        else {
          if ((int)(flags << 0x1f) < 0) {
            pBVar8 = BIO_s_mem();
            pBVar11 = BIO_new(pBVar8);
            BIO_ctrl(pBVar11,0x82,0,(void *)0x0);
            goto LAB_000a0242;
          }
          out_00 = CMS_dataInit(cms,out);
          pBVar11 = out;
          if (out_00 == (BIO *)0x0) goto LAB_000a01d8;
          SMIME_crlf_copy(dcont,out_00,flags & 0xfffffffe);
LAB_0009ff50:
          uVar13 = 0;
          if ((flags & 4) == 0) goto LAB_0009ff5e;
          iVar2 = 1;
        }
        goto LAB_0009fe30;
      }
      pBVar11 = (BIO *)0x0;
      if ((flags & 0x80) == 0) {
        out_00 = CMS_dataInit(cms,(BIO *)0x0);
        if (out_00 != (BIO *)0x0) {
          iVar2 = FUN_0009fa74(out,out_00,flags);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            if ((flags & 4) == 0) {
              uVar13 = 0;
              goto LAB_0009ff5e;
            }
            iVar2 = 1;
          }
          goto LAB_0009ffba;
        }
      }
      else {
        out_00 = CMS_dataInit(cms,(BIO *)0x0);
        if (out_00 != (BIO *)0x0) goto LAB_000a01a6;
      }
      iVar2 = 0;
      goto LAB_0009ffba;
    }
    do {
      iVar10 = OPENSSL_sk_num(psVar1);
      iVar3 = iVar2 + 1;
      if (iVar10 <= iVar2) goto LAB_0009fefa;
      pCVar4 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar1,iVar2);
      iVar10 = CMS_signed_get_attr_count(pCVar4);
      iVar2 = iVar3;
    } while ((iVar10 < 0) || (iVar10 = CMS_SignerInfo_verify(pCVar4), 0 < iVar10));
    pBVar11 = (BIO *)0x0;
    pBVar12 = (BIO *)0x0;
    out_00 = (BIO *)0x0;
    uVar13 = flags & 0x80;
    iVar2 = 0;
LAB_0009fe1c:
    if (uVar13 == 0) goto LAB_0009fe22;
LAB_0009fec8:
    if (dcont == (BIO *)0x0 || dcont != pBVar12) goto LAB_0009ffba;
    do {
      pBVar12 = BIO_pop(out_00);
      BIO_free(out_00);
      out_00 = pBVar12;
    } while (pBVar12 != (BIO *)0x0 && dcont != pBVar12);
  }
  if (out != pBVar11) {
    BIO_free_all(pBVar11);
  }
LAB_0009fe5e:
  OPENSSL_sk_pop_free(local_40,X509_free + 1);
  OPENSSL_sk_pop_free(sk,X509_CRL_free + 1);
  return iVar2;
}
