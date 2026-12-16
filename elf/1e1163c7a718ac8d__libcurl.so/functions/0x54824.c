// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00057120、FUN_000571b4、memset、BIO_s_mem、BIO_new，使用字符串 "BIO_new return NULL, OpenSSL error %s"，并访问全局量 LAB_00054c0e，根据条件分支处理。
// 名称：FUN_00054824
// 地址：0x54824
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * FUN_00054824(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  BIO_METHOD *pBVar3;
  BIO *pBVar4;
  X509 *pXVar5;
  int iVar6;
  X509_NAME *pXVar7;
  ASN1_TIME *pAVar8;
  long lVar9;
  ASN1_GENERALIZEDTIME *pAVar10;
  X509_PUBKEY *pXVar11;
  ASN1_GENERALIZEDTIME *pAVar12;
  OCSP_BASICRESP *bs;
  stack_st_X509 *certs;
  X509_STORE *st;
  X509 *issuer;
  EVP_MD *dgst;
  OCSP_CERTID *id;
  ulong uVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  ASN1_GENERALIZEDTIME *pAVar21;
  OCSP_RESPONSE *local_960;
  int local_948;
  OCSP_RESPONSE *local_944;
  OCSP_RESPONSE *local_940;
  long local_93c;
  long local_938;
  ASN1_GENERALIZEDTIME *pAStack_934;
  ASN1_GENERALIZEDTIME *local_930;
  ASN1_GENERALIZEDTIME *local_92c;
  undefined4 local_928;
  undefined1 auStack_924 [252];
  char acStack_828 [2052];

  iVar17 = *(int *)(param_1 + 0xc);
  iVar18 = *(int *)(param_1 + 8);
  iVar1 = FUN_00057120();
  iVar2 = FUN_000571b4(param_1);
  local_928 = 0;
  memset(auStack_924,0,0xfc);
  pBVar3 = BIO_s_mem();
  pBVar4 = BIO_new(pBVar3);
  iVar19 = *(int *)(iVar18 + 0x14);
  if (pBVar4 == (BIO *)0x0) {
    uVar13 = ERR_get_error();
    uVar14 = FUN_00052e44(uVar13,&local_928);
    FUN_00020dc4(param_2,"BIO_new return NULL, OpenSSL error %s",uVar14);
    return (ASN1_GENERALIZEDTIME *)0x1b;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x3f0) << 0x1f) < 0) {
    FUN_00054258(param_2,*(undefined4 *)(iVar19 + 4));
    pXVar5 = SSL_get_peer_certificate(*(SSL **)(iVar19 + 4));
    *(X509 **)(iVar19 + 8) = pXVar5;
  }
  else {
    pXVar5 = SSL_get_peer_certificate(*(SSL **)(iVar19 + 4));
    *(X509 **)(iVar19 + 8) = pXVar5;
  }
  if (pXVar5 == (X509 *)0x0) {
    BIO_free(pBVar4);
    if (param_3 == 0) {
      return (ASN1_GENERALIZEDTIME *)0x0;
    }
    FUN_00020dc4(param_2,"SSL: couldn\'t get peer certificate");
    return (ASN1_GENERALIZEDTIME *)0x3c;
  }
  iVar6 = FUN_00057108(param_1);
  if (iVar6 == 0) {
    pcVar15 = "Server";
  }
  else {
    pcVar15 = "Proxy";
  }
  FUN_00020e30(param_2,"%s certificate:",pcVar15);
  pXVar7 = X509_get_subject_name(*(X509 **)(iVar19 + 8));
  iVar6 = FUN_00052de4(pXVar7,acStack_828);
  pcVar15 = acStack_828;
  if (iVar6 != 0) {
    pcVar15 = "[NONE]";
  }
  FUN_00020e30(param_2," subject: %s",pcVar15);
  pAVar8 = (ASN1_TIME *)X509_get0_notBefore(*(undefined4 *)(iVar19 + 8));
  ASN1_TIME_print(pBVar4,pAVar8);
  lVar9 = BIO_ctrl(pBVar4,3,0,&local_948);
  FUN_00020e30(param_2," start date: %.*s",lVar9,local_948);
  BIO_ctrl(pBVar4,1,0,(void *)0x0);
  pAVar8 = (ASN1_TIME *)X509_get0_notAfter(*(undefined4 *)(iVar19 + 8));
  ASN1_TIME_print(pBVar4,pAVar8);
  lVar9 = BIO_ctrl(pBVar4,3,0,&local_948);
  FUN_00020e30(param_2," expire date: %.*s",lVar9,local_948);
  BIO_ctrl(pBVar4,1,0,(void *)0x0);
  BIO_free(pBVar4);
  if (((int)((uint)*(byte *)(iVar2 + 0x41) << 0x1e) < 0) &&
     (pAVar10 = (ASN1_GENERALIZEDTIME *)
                FUN_00052a3c(param_2,*(undefined4 *)(iVar17 + 0x1b0),*(undefined4 *)(iVar19 + 8),
                             *(undefined4 *)(iVar18 + 8),*(undefined4 *)(iVar18 + 0xc)),
     pAVar10 != (ASN1_GENERALIZEDTIME *)0x0)) goto LAB_00054c0e;
  pXVar7 = X509_get_issuer_name(*(X509 **)(iVar19 + 8));
  iVar17 = FUN_00052de4(pXVar7,acStack_828);
  if (iVar17 != 0) {
    if (param_3 == 0) {
      uVar16 = (uint)*(byte *)(iVar2 + 0x41);
LAB_00054996:
      if (-1 < (int)(uVar16 << 0x1d)) goto LAB_0005499c;
    }
    else {
      FUN_00020dc4(param_2,"SSL: couldn\'t get X509-issuer name");
LAB_00054c2c:
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x41) << 0x1d)) {
        pAVar10 = (ASN1_GENERALIZEDTIME *)0x3c;
        goto LAB_000549a0;
      }
    }
LAB_00054b32:
    puVar20 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x14);
    lVar9 = SSL_ctrl((SSL *)puVar20[1],0x46,0,&local_944);
    local_960 = local_944;
    if (local_944 == (OCSP_RESPONSE *)0x0) {
      FUN_00020dc4(param_2,"No OCSP response received");
    }
    else {
      local_940 = local_944;
      local_960 = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,(uchar **)&local_940,lVar9);
      if (local_960 == (OCSP_RESPONSE *)0x0) {
        FUN_00020dc4(param_2,"Invalid OCSP response");
      }
      else {
        iVar1 = OCSP_response_status(local_960);
        if (iVar1 == 0) {
          bs = OCSP_response_get1_basic(local_960);
          if (bs != (OCSP_BASICRESP *)0x0) {
            certs = SSL_get_peer_cert_chain((SSL *)puVar20[1]);
            if (certs == (stack_st_X509 *)0x0) {
              pcVar15 = "Could not get peer certificate chain";
            }
            else {
              st = SSL_CTX_get_cert_store((SSL_CTX *)*puVar20);
              iVar1 = OCSP_basic_verify(bs,certs,st,0);
              if (iVar1 < 1) {
                pcVar15 = "OCSP response verification failed";
              }
              else {
                pXVar5 = SSL_get_peer_certificate((SSL *)puVar20[1]);
                iVar1 = 0;
                if (pXVar5 == (X509 *)0x0) {
                  pcVar15 = "Error getting peer certificate";
                }
                else {
                  do {
                    iVar2 = OPENSSL_sk_num(certs);
                    if (iVar2 <= iVar1) {
                      X509_free(pXVar5);
                      goto LAB_00054bde;
                    }
                    issuer = (X509 *)OPENSSL_sk_value(certs,iVar1);
                    iVar2 = X509_check_issued(issuer,pXVar5);
                    iVar1 = iVar1 + 1;
                  } while (iVar2 != 0);
                  dgst = EVP_sha1();
                  id = OCSP_cert_to_id(dgst,pXVar5,issuer);
                  X509_free(pXVar5);
                  if (id == (OCSP_CERTID *)0x0) {
LAB_00054bde:
                    pcVar15 = "Error computing OCSP ID";
                  }
                  else {
                    iVar1 = OCSP_resp_find_status
                                      (bs,id,&local_93c,&local_938,&pAStack_934,&local_930,
                                       &local_92c);
                    OCSP_CERTID_free(id);
                    if (iVar1 == 1) {
                      iVar1 = OCSP_check_validity(local_930,local_92c,300,-1);
                      if (iVar1 != 0) {
                        pcVar15 = OCSP_cert_status_str(local_93c);
                        FUN_00020e30(param_2,"SSL certificate status: %s (%d)",pcVar15,local_93c);
                        if (local_93c == 0) {
                          OCSP_BASICRESP_free(bs);
                          OCSP_RESPONSE_free(local_960);
                          pAVar10 = (ASN1_GENERALIZEDTIME *)0x0;
                          goto LAB_000549a0;
                        }
                        if (local_93c == 1) {
                          pcVar15 = OCSP_crl_reason_str(local_938);
                          FUN_00020dc4(param_2,"SSL certificate revocation reason: %s (%d)",pcVar15,
                                       local_938);
                          OCSP_BASICRESP_free(bs);
                          OCSP_RESPONSE_free(local_960);
                          goto LAB_00054ce2;
                        }
                        OCSP_BASICRESP_free(bs);
                        goto LAB_00054cdc;
                      }
                      pcVar15 = "OCSP response has expired";
                    }
                    else {
                      pcVar15 = "Could not find certificate ID in OCSP response";
                    }
                  }
                }
              }
            }
            FUN_00020dc4(param_2,pcVar15);
            OCSP_BASICRESP_free(bs);
            OCSP_RESPONSE_free(local_960);
            goto LAB_00054ce2;
          }
          FUN_00020dc4(param_2,"Invalid OCSP response");
        }
        else {
          pcVar15 = OCSP_response_status_str(iVar1);
          FUN_00020dc4(param_2,"Invalid OCSP response status: %s (%d)",pcVar15,iVar1);
        }
      }
    }
LAB_00054cdc:
    OCSP_RESPONSE_free(local_960);
LAB_00054ce2:
    X509_free(*(X509 **)(iVar19 + 8));
    *(undefined4 *)(iVar19 + 8) = 0;
    return (ASN1_GENERALIZEDTIME *)0x5b;
  }
  FUN_00020e30(param_2," issuer: %s",acStack_828);
  if (*(int *)(iVar2 + 8) != 0) {
    puVar20 = *(undefined4 **)(iVar2 + 0x28);
    if (puVar20 != (undefined4 *)0x0) goto LAB_00054aaa;
    pBVar3 = BIO_s_file();
    pBVar4 = BIO_new(pBVar3);
    if (pBVar4 == (BIO *)0x0) {
      uVar13 = ERR_get_error();
      uVar14 = FUN_00052e44(uVar13,&local_928);
      pcVar15 = "BIO_new return NULL, OpenSSL error %s";
      goto LAB_00054d76;
    }
    lVar9 = BIO_ctrl(pBVar4,0x6c,3,*(void **)(iVar2 + 8));
    if (lVar9 < 1) {
      if (param_3 != 0) {
        FUN_00020dc4(param_2,"SSL: Unable to open issuer cert (%s)",*(undefined4 *)(iVar2 + 8));
      }
      pAVar10 = (ASN1_GENERALIZEDTIME *)0x53;
      BIO_free(pBVar4);
      goto LAB_00054c0e;
    }
LAB_00054aba:
    pXVar5 = PEM_read_bio_X509(pBVar4,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
    if (pXVar5 == (X509 *)0x0) {
      if (param_3 != 0) {
        FUN_00020dc4(param_2,"SSL: Unable to read issuer cert (%s)",*(undefined4 *)(iVar2 + 8));
      }
      BIO_free(pBVar4);
      pXVar5 = (X509 *)0x0;
    }
    else {
      iVar17 = X509_check_issued(pXVar5,*(X509 **)(iVar19 + 8));
      if (iVar17 == 0) {
        FUN_00020e30(param_2," SSL certificate issuer check ok (%s)",*(undefined4 *)(iVar2 + 8));
        BIO_free(pBVar4);
        X509_free(pXVar5);
        goto LAB_00054af6;
      }
      if (param_3 != 0) {
        FUN_00020dc4(param_2,"SSL: Certificate issuer check failed (%s)",*(undefined4 *)(iVar2 + 8))
        ;
      }
      BIO_free(pBVar4);
    }
    pAVar10 = (ASN1_GENERALIZEDTIME *)0x53;
    X509_free(pXVar5);
LAB_00054c0e:
    X509_free(*(X509 **)(iVar19 + 8));
    *(undefined4 *)(iVar19 + 8) = 0;
    return pAVar10;
  }
  puVar20 = *(undefined4 **)(iVar2 + 0x28);
  if (puVar20 != (undefined4 *)0x0) {
LAB_00054aaa:
    pBVar4 = BIO_new_mem_buf((void *)*puVar20,puVar20[1]);
    if (pBVar4 == (BIO *)0x0) {
      uVar13 = ERR_get_error();
      uVar14 = FUN_00052e44(uVar13,&local_928);
      pcVar15 = "BIO_new_mem_buf NULL, OpenSSL error %s";
LAB_00054d76:
      FUN_00020dc4(param_2,pcVar15,uVar14);
      X509_free(*(X509 **)(iVar19 + 8));
      *(undefined4 *)(iVar19 + 8) = 0;
      return (ASN1_GENERALIZEDTIME *)0x1b;
    }
    goto LAB_00054aba;
  }
LAB_00054af6:
  lVar9 = SSL_get_verify_result(*(SSL **)(iVar19 + 4));
  *(long *)(iVar1 + 0x44) = lVar9;
  if (lVar9 == 0) {
    FUN_00020e30(param_2," SSL certificate verify ok.");
  }
  else {
    uVar16 = (uint)*(byte *)(iVar2 + 0x41);
    if ((int)(uVar16 << 0x1f) < 0) {
      if (param_3 == 0) goto LAB_00054996;
      pcVar15 = X509_verify_cert_error_string(lVar9);
      FUN_00020dc4(param_2,"SSL certificate verify result: %s (%ld)",pcVar15,lVar9);
      goto LAB_00054c2c;
    }
    pcVar15 = X509_verify_cert_error_string(lVar9);
    FUN_00020e30(param_2," SSL certificate verify result: %s (%ld), continuing anyway.",pcVar15,
                 lVar9);
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x41) << 0x1d) < 0) goto LAB_00054b32;
LAB_0005499c:
  pAVar10 = (ASN1_GENERALIZEDTIME *)0x0;
LAB_000549a0:
  iVar1 = FUN_00057108(param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x524);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x528);
  }
  local_948 = iVar1;
  if ((pAVar10 != (ASN1_GENERALIZEDTIME *)0x0) || (iVar1 == 0)) goto LAB_00054a30;
  iVar2 = *(int *)(iVar19 + 8);
  local_92c = pAVar10;
  if (iVar2 == 0) {
LAB_00054a20:
    pAVar21 = (ASN1_GENERALIZEDTIME *)0x5a;
  }
  else {
    pXVar11 = (X509_PUBKEY *)X509_get_X509_PUBKEY(iVar2);
    iVar17 = i2d_X509_PUBKEY(pXVar11,(uchar **)0x0);
    if (iVar17 < 1) goto LAB_00054a20;
    pAVar12 = (ASN1_GENERALIZEDTIME *)(*DAT_00075870)();
    local_92c = pAVar12;
    if (pAVar12 == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_00054a20;
    pXVar11 = (X509_PUBKEY *)X509_get_X509_PUBKEY(iVar2);
    iVar2 = i2d_X509_PUBKEY(pXVar11,(uchar **)&local_92c);
    if (((iVar17 == iVar2) && (local_92c != (ASN1_GENERALIZEDTIME *)0x0)) &&
       (iVar17 == (int)local_92c - (int)pAVar12)) {
      pAVar21 = (ASN1_GENERALIZEDTIME *)FUN_00056ba0(param_2,iVar1,pAVar12,iVar17);
      (*DAT_00075874)(pAVar12);
      if (pAVar21 == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_00054a30;
    }
    else {
      pAVar21 = (ASN1_GENERALIZEDTIME *)0x5a;
      (*DAT_00075874)(pAVar12);
    }
  }
  FUN_00020dc4(param_2,"SSL: public key does not match pinned public key");
  pAVar10 = pAVar21;
LAB_00054a30:
  X509_free(*(X509 **)(iVar19 + 8));
  *(undefined4 *)(iVar19 + 8) = 0;
  *(undefined4 *)(iVar18 + 4) = 5;
  return pAVar10;
}
