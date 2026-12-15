// 功能：实现 TS_RESP_verify_signature：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、PKCS7_get_signer_info、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/ts/ts_rsp_verify.c"，并访问全局量 LAB_00154264，根据条件分支处理。
// 名称：TS_RESP_verify_signature
// 地址：0x154214
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * TS_RESP_verify_signature
                (PKCS7 *param_1,stack_st_X509 *param_2,X509_STORE *param_3,undefined4 *param_4)

{
  int iVar1;
  stack_st_PKCS7_SIGNER_INFO *psVar2;
  PKCS7_SIGNER_INFO *si;
  long lVar3;
  X509 *x509;
  X509_STORE_CTX *ctx;
  BIO *pBVar4;
  ASN1_TYPE *pAVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  BIO *b;
  char *pcVar8;
  undefined4 uVar9;
  stack_st_X509 *psVar10;
  BIO *pBVar11;
  int iVar12;
  undefined4 *local_1038;
  uchar **local_1034;
  uchar *local_1028 [1025];

  if (param_1 == (PKCS7 *)0x0) {
    ERR_put_error(0x2f,0x6a,0x66,"crypto/ts/ts_rsp_verify.c",0x68);
    psVar10 = (stack_st_X509 *)0x0;
    pBVar11 = (BIO *)0x0;
    pBVar4 = (BIO *)0x0;
    b = (BIO *)0x0;
    goto LAB_00154264;
  }
  iVar1 = OBJ_obj2nid(param_1->type);
  if (iVar1 == 0x16) {
    psVar2 = PKCS7_get_signer_info(param_1);
    if ((psVar2 == (stack_st_PKCS7_SIGNER_INFO *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 != 1)) {
      iVar12 = 0x71;
      iVar1 = 0x6e;
    }
    else {
      si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar2,0);
      lVar3 = PKCS7_ctrl(param_1,2,0,(char *)0x0);
      if (lVar3 == 0) {
        psVar10 = PKCS7_get0_signers(param_1,param_2,0);
        pBVar11 = (BIO *)0x0;
        if (psVar10 == (stack_st_X509 *)0x0) {
          pBVar4 = (BIO *)0x0;
          b = (BIO *)0x0;
          goto LAB_00154264;
        }
        iVar1 = OPENSSL_sk_num();
        pBVar4 = pBVar11;
        b = pBVar11;
        if (iVar1 != 1) goto LAB_00154264;
        x509 = (X509 *)OPENSSL_sk_value(psVar10,0);
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
          ERR_put_error(0x2f,0x6d,0x41,"crypto/ts/ts_rsp_verify.c",0xaf);
          X509_STORE_CTX_free((X509_STORE_CTX *)0x0);
          goto LAB_00154264;
        }
        iVar1 = X509_STORE_CTX_init(ctx,param_3,x509,param_2);
        if (iVar1 == 0) {
          X509_STORE_CTX_free(ctx);
          goto LAB_00154264;
        }
        X509_STORE_CTX_set_purpose(ctx,9);
        iVar1 = X509_verify_cert(ctx);
        if (iVar1 < 1) {
          iVar1 = X509_STORE_CTX_get_error(ctx);
          ERR_put_error(0x2f,0x6d,100,"crypto/ts/ts_rsp_verify.c",0xb8);
          pcVar8 = X509_verify_cert_error_string(iVar1);
          ERR_add_error_data(2,"Verify error:",pcVar8);
          X509_STORE_CTX_free(ctx);
          pBVar4 = (BIO *)0x0;
          b = (BIO *)0x0;
          goto LAB_00154264;
        }
        pBVar4 = (BIO *)X509_STORE_CTX_get1_chain(ctx);
        X509_STORE_CTX_free(ctx);
        pAVar5 = PKCS7_get_signed_attribute(si,0xdf);
        if (pAVar5 == (ASN1_TYPE *)0x0) {
          pAVar5 = PKCS7_get_signed_attribute(si,0x43e);
          if (pAVar5 == (ASN1_TYPE *)0x0) {
            puVar6 = (undefined4 *)0x0;
            local_1038 = (undefined4 *)0x0;
          }
          else {
            local_1028[0] = ((pAVar5->value).asn1_string)->data;
            puVar6 = (undefined4 *)
                     d2i_ESS_SIGNING_CERT_V2(0,local_1028,((pAVar5->value).asn1_string)->length);
LAB_001544c8:
            if (puVar6 == (undefined4 *)0x0) {
LAB_00154474:
              local_1038 = (undefined4 *)0x0;
              puVar6 = (undefined4 *)0x0;
            }
            else {
              uVar9 = *puVar6;
              uVar7 = OPENSSL_sk_value(pBVar4,0);
              iVar1 = FUN_00153f60(uVar9,uVar7);
              if (iVar1 == 0) {
                iVar1 = OPENSSL_sk_num(uVar9);
                if (iVar1 < 2) {
                  ESS_SIGNING_CERT_free(0);
                  ESS_SIGNING_CERT_V2_free(puVar6);
                  goto LAB_00154402;
                }
                iVar1 = 1;
                do {
                  iVar12 = OPENSSL_sk_num(pBVar4);
                  if (iVar12 <= iVar1) {
                    local_1038 = (undefined4 *)0x0;
                    goto LAB_001543f6;
                  }
                  uVar7 = OPENSSL_sk_value(pBVar4,iVar1);
                  iVar12 = FUN_00153f60(uVar9,uVar7);
                  iVar1 = iVar1 + 1;
                } while (-1 < iVar12);
              }
              local_1038 = (undefined4 *)0x0;
            }
          }
        }
        else {
          local_1028[0] = ((pAVar5->value).asn1_string)->data;
          local_1038 = (undefined4 *)
                       d2i_ESS_SIGNING_CERT(0,local_1028,((pAVar5->value).asn1_string)->length);
          pAVar5 = PKCS7_get_signed_attribute(si,0x43e);
          if (pAVar5 == (ASN1_TYPE *)0x0) {
            puVar6 = (undefined4 *)0x0;
            if (local_1038 == (undefined4 *)0x0) goto LAB_00154474;
          }
          else {
            local_1028[0] = ((pAVar5->value).asn1_string)->data;
            puVar6 = (undefined4 *)
                     d2i_ESS_SIGNING_CERT_V2(0,local_1028,((pAVar5->value).asn1_string)->length);
            if (local_1038 == (undefined4 *)0x0) goto LAB_001544c8;
          }
          uVar9 = *local_1038;
          uVar7 = OPENSSL_sk_value(pBVar4,0);
          iVar1 = FUN_00153ed4(uVar9,uVar7);
          if (iVar1 == 0) {
            iVar1 = OPENSSL_sk_num(uVar9);
            if (iVar1 < 2) {
LAB_001543f6:
              ESS_SIGNING_CERT_free(local_1038);
              ESS_SIGNING_CERT_V2_free(puVar6);
LAB_00154402:
              local_1034 = local_1028;
              b = PKCS7_dataInit(param_1,(BIO *)0x0);
              do {
                iVar1 = BIO_read(b,local_1034,0x1000);
              } while (0 < iVar1);
              iVar1 = PKCS7_signatureVerify(b,param_1,si,x509);
              if (iVar1 < 1) {
                ERR_put_error(0x2f,0x6a,0x6d,"crypto/ts/ts_rsp_verify.c",0x8f);
              }
              else if (param_4 == (undefined4 *)0x0) {
                pBVar11 = (BIO *)0x1;
              }
              else {
                pBVar11 = (BIO *)0x1;
                *param_4 = x509;
                X509_up_ref(x509);
              }
              goto LAB_00154264;
            }
            iVar1 = 1;
            do {
              iVar12 = OPENSSL_sk_num(pBVar4);
              if (iVar12 <= iVar1) goto LAB_001543f6;
              uVar7 = OPENSSL_sk_value(pBVar4,iVar1);
              iVar12 = FUN_00153ed4(uVar9,uVar7);
              iVar1 = iVar1 + 1;
            } while (-1 < iVar12);
          }
        }
        ERR_put_error(0x2f,0x67,0x65,"crypto/ts/ts_rsp_verify.c",0xfd);
        ESS_SIGNING_CERT_free(local_1038);
        ESS_SIGNING_CERT_V2_free(puVar6);
        b = (BIO *)0x0;
        goto LAB_00154264;
      }
      iVar12 = 0x76;
      iVar1 = 0x6a;
    }
  }
  else {
    iVar12 = 0x6c;
    iVar1 = 0x72;
  }
  ERR_put_error(0x2f,0x6a,iVar1,"crypto/ts/ts_rsp_verify.c",iVar12);
  pBVar11 = (BIO *)0x0;
  psVar10 = (stack_st_X509 *)0x0;
  pBVar4 = (BIO *)0x0;
  b = (BIO *)0x0;
LAB_00154264:
  BIO_free_all(b);
  OPENSSL_sk_pop_free(pBVar4,X509_free + 1);
  OPENSSL_sk_free(psVar10);
  return pBVar11;
}
