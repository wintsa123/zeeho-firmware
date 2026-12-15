// 功能：实现 PEM_X509_INFO_read_bio：查询、读取或获取所需数据；调用 OPENSSL_sk_new_null、ERR_put_error、X509_INFO_free、X509_INFO_new、PEM_read_bio，使用字符串 "crypto/pem/pem_info.c"，并访问全局量 LAB_00125ca4，根据条件分支处理。
// 名称：PEM_X509_INFO_read_bio
// 地址：0x125c4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_INFO * PEM_X509_INFO_read_bio(BIO *bp,stack_st_X509_INFO *sk,undefined1 *cb,void *u)

{
  uchar *puVar1;
  X509_INFO *pXVar2;
  int iVar3;
  X509_PKEY *pXVar4;
  size_t sVar5;
  EVP_PKEY *pEVar6;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  stack_st_X509_INFO *psVar10;
  X509_INFO *pXVar11;
  bool bVar12;
  code *local_58;
  char *local_50;
  char *local_4c;
  uchar *local_48;
  uchar *local_44;
  long local_40;
  EVP_CIPHER_INFO EStack_3c;

  local_50 = (char *)0x0;
  local_4c = (char *)0x0;
  local_48 = (uchar *)0x0;
  psVar10 = sk;
  if ((sk == (stack_st_X509_INFO *)0x0) &&
     (psVar10 = (stack_st_X509_INFO *)OPENSSL_sk_new_null(bp,0,&__DT_PLTGOT),
     psVar10 == (stack_st_X509_INFO *)0x0)) {
    ERR_put_error(9,0x74,0x41,"crypto/pem/pem_info.c",0x36);
    X509_INFO_free((X509_INFO *)0x0);
  }
  else {
    pXVar2 = X509_INFO_new();
    if (pXVar2 != (X509_INFO *)0x0) {
LAB_00125ca4:
      iVar3 = PEM_read_bio(bp,&local_50,&local_4c,&local_48,&local_40);
      if (iVar3 != 0) {
        do {
          pcVar9 = local_50;
          iVar3 = strcmp(local_50,"CERTIFICATE");
          pXVar11 = pXVar2;
          if ((iVar3 == 0) || (iVar3 = strcmp(pcVar9,"X509 CERTIFICATE"), iVar3 == 0)) {
            if (pXVar2->x509 == (X509 *)0x0) goto code_r0x00125d04;
          }
          else {
            iVar3 = strcmp(pcVar9,"TRUSTED CERTIFICATE");
            if (iVar3 == 0) {
              if (pXVar2->x509 == (X509 *)0x0) {
                iVar7 = 0x680;
LAB_00125d9c:
                iVar3 = 0;
                local_58 = *(code **)((int)&__DT_PLTGOT + iVar7);
                pcVar9 = local_4c;
                goto LAB_00125d12;
              }
            }
            else {
              iVar3 = strcmp(pcVar9,"X509 CRL");
              if (iVar3 == 0) {
                if (pXVar2->crl == (X509_CRL *)0x0) {
                  iVar7 = 0x234;
                  pXVar11 = (X509_INFO *)&pXVar2->crl;
                  goto LAB_00125d9c;
                }
              }
              else {
                iVar3 = strcmp(pcVar9,"RSA PRIVATE KEY");
                if (iVar3 == 0) {
                  if (pXVar2->x_pkey == (X509_PKEY *)0x0) {
                    pXVar2->enc_len = 0;
                    pXVar2->enc_data = (char *)0x0;
                    pXVar4 = X509_PKEY_new();
                    pcVar9 = local_4c;
                    pXVar2->x_pkey = pXVar4;
                    if (pXVar4 == (X509_PKEY *)0x0) goto LAB_00125e96;
                    local_58 = (code *)local_4c;
                    sVar5 = strlen(local_4c);
                    if (10 < sVar5) goto LAB_00125f24;
                    iVar7 = 0x51c;
                    iVar3 = 6;
LAB_00125de0:
                    pXVar11 = (X509_INFO *)&pXVar4->dec_pkey;
                    local_58 = *(code **)((int)&__DT_PLTGOT + iVar7);
                    goto LAB_00125d12;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar9,"DSA PRIVATE KEY");
                  if (iVar3 == 0) {
                    if (pXVar2->x_pkey == (X509_PKEY *)0x0) {
                      pXVar2->enc_len = 0;
                      pXVar2->enc_data = (char *)0x0;
                      pXVar4 = X509_PKEY_new();
                      pcVar9 = local_4c;
                      pXVar2->x_pkey = pXVar4;
                      if (pXVar4 != (X509_PKEY *)0x0) {
                        local_58 = (code *)local_4c;
                        sVar5 = strlen(local_4c);
                        if (sVar5 < 0xb) {
                          iVar7 = 0x6d8;
                          iVar3 = 0x74;
                          goto LAB_00125de0;
                        }
                        goto LAB_00125f24;
                      }
                      goto LAB_00125e96;
                    }
                  }
                  else {
                    iVar3 = strcmp(pcVar9,"EC PRIVATE KEY");
                    if (iVar3 != 0) goto LAB_00125d58;
                    if (pXVar2->x_pkey == (X509_PKEY *)0x0) {
                      pXVar2->enc_len = 0;
                      pXVar2->enc_data = (char *)0x0;
                      pXVar4 = X509_PKEY_new();
                      pcVar9 = local_4c;
                      pXVar2->x_pkey = pXVar4;
                      if (pXVar4 == (X509_PKEY *)0x0) goto LAB_00125e96;
                      local_58 = (code *)local_4c;
                      sVar5 = strlen(local_4c);
                      if (sVar5 < 0xb) {
                        pXVar11 = (X509_INFO *)&pXVar4->dec_pkey;
                        iVar3 = 0x198;
                        local_58 = d2i_ECPrivateKey + 1;
                        goto LAB_00125d12;
                      }
LAB_00125f24:
                      iVar3 = PEM_get_EVP_CIPHER_INFO((char *)local_58,&pXVar2->enc_cipher);
                      puVar1 = local_48;
                      if (iVar3 == 0) goto LAB_00125e96;
                      local_48 = (uchar *)0x0;
                      pXVar2->enc_len = local_40;
                      pXVar2->enc_data = (char *)puVar1;
                      pcVar9 = local_50;
                      goto LAB_00125d58;
                    }
                  }
                }
              }
            }
          }
          iVar3 = OPENSSL_sk_push(psVar10,pXVar2);
          if (iVar3 == 0) goto LAB_00125e96;
          pXVar2 = X509_INFO_new();
          if (pXVar2 == (X509_INFO *)0x0) {
            pXVar2 = (X509_INFO *)0x0;
            goto LAB_00125e96;
          }
        } while( true );
      }
      uVar8 = ERR_peek_last_error();
      if ((uVar8 & 0xfff) == 0x6c) {
        ERR_clear_error();
        if ((((pXVar2->x509 == (X509 *)0x0) && (pXVar2->crl == (X509_CRL *)0x0)) &&
            (pXVar2->x_pkey == (X509_PKEY *)0x0)) && (pXVar2->enc_data == (char *)0x0)) {
          X509_INFO_free(pXVar2);
          goto LAB_00125eca;
        }
        iVar3 = OPENSSL_sk_push(psVar10,pXVar2);
        if (iVar3 != 0) {
          X509_INFO_free((X509_INFO *)0x0);
          goto LAB_00125eca;
        }
      }
      goto LAB_00125e96;
    }
    X509_INFO_free((X509_INFO *)0x0);
  }
LAB_00125e9c:
  iVar3 = 0;
  while( true ) {
    iVar7 = OPENSSL_sk_num(psVar10);
    if (iVar7 <= iVar3) break;
    pXVar2 = (X509_INFO *)OPENSSL_sk_value(psVar10,iVar3);
    X509_INFO_free(pXVar2);
    iVar3 = iVar3 + 1;
  }
  bVar12 = sk != psVar10;
  psVar10 = (stack_st_X509_INFO *)0x0;
  if (bVar12) {
    OPENSSL_sk_free();
  }
LAB_00125eca:
  CRYPTO_free(local_50);
  CRYPTO_free(local_4c);
  CRYPTO_free(local_48);
  return psVar10;
code_r0x00125d04:
  local_58 = d2i_X509 + 1;
  iVar3 = 0;
  pcVar9 = local_4c;
LAB_00125d12:
  iVar7 = PEM_get_EVP_CIPHER_INFO(pcVar9,&EStack_3c);
  if ((iVar7 == 0) || (iVar7 = PEM_do_header(&EStack_3c,local_48,&local_40,cb,u), iVar7 == 0))
  goto LAB_00125e96;
  local_44 = local_48;
  if (iVar3 == 0) {
    iVar3 = (*local_58)(pXVar11,&local_44,local_40);
    if (iVar3 == 0) {
      iVar3 = 0xc4;
      goto LAB_00125e8a;
    }
  }
  else {
    pEVar6 = d2i_PrivateKey(iVar3,(EVP_PKEY **)pXVar11,&local_44,local_40);
    if (pEVar6 == (EVP_PKEY *)0x0) {
      iVar3 = 0xc0;
LAB_00125e8a:
      ERR_put_error(9,0x74,0xd,"crypto/pem/pem_info.c",iVar3);
LAB_00125e96:
      X509_INFO_free(pXVar2);
      goto LAB_00125e9c;
    }
  }
  pcVar9 = local_50;
LAB_00125d58:
  CRYPTO_free(pcVar9);
  local_50 = (char *)0x0;
  CRYPTO_free(local_4c);
  local_4c = (char *)0x0;
  CRYPTO_free(local_48);
  local_48 = (uchar *)0x0;
  goto LAB_00125ca4;
}
