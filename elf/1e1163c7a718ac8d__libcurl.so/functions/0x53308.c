// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000529d8、SSL_CTX_set_default_passwd_cb_userdata、SSL_CTX_set_default_passwd_cb、FUN_00020dc4、curl_strnequal，使用字符串 "crypto engine not set, can\'t load certificat…"，并访问全局量 LAB_000529ac_1，根据条件分支处理。
// 名称：FUN_00053308
// 地址：0x53308
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00053308(int param_1,SSL_CTX *param_2,char *param_3,undefined4 *param_4,undefined4 param_5,
            stack_st_X509 *param_6,undefined4 *param_7,undefined *param_8,char *param_9)

{
  bool bVar1;
  int iVar2;
  BIO *pBVar3;
  X509 *pXVar4;
  EVP_PKEY *pEVar5;
  PKCS12 *p12;
  rsa_st *r;
  ENGINE *e;
  int iVar6;
  SSL *ssl;
  evp_pkey_st *peVar7;
  ulong uVar8;
  undefined4 uVar9;
  BIO_METHOD *type;
  UI_METHOD *method;
  UI_METHOD *pUVar10;
  opener *opener;
  closer *closer;
  long lVar11;
  X509 *a;
  X509 *local_138;
  EVP_PKEY *local_134;
  stack_st_X509 *local_130;
  X509 *local_12c;
  undefined1 auStack_128 [260];

  iVar2 = FUN_000529d8(param_5);
  if (iVar2 != 0x2a &&
      ((stack_st_X509 *)param_3 == (stack_st_X509 *)0x0 && param_4 == (undefined4 *)0x0)) {
    return 1;
  }
  if (param_9 != (char *)0x0) {
    SSL_CTX_set_default_passwd_cb_userdata(param_2,param_9);
    SSL_CTX_set_default_passwd_cb(param_2,&LAB_000529ac_1);
  }
  if (iVar2 == 0x2a) {
    e = *(ENGINE **)(param_1 + 0x8d0);
    if (e == (ENGINE *)0x0) {
      if ((stack_st_X509 *)param_3 == (stack_st_X509 *)0x0) {
LAB_0005370a:
        FUN_00020dc4(param_1,"crypto engine not set, can\'t load certificate");
        return 0;
      }
      iVar2 = curl_strnequal(param_3,"pkcs11:",7);
      if ((iVar2 != 0) && (iVar2 = FUN_00053290(param_1,"pkcs11"), iVar2 != 0)) {
        return 0;
      }
      e = *(ENGINE **)(param_1 + 0x8d0);
      if (e == (ENGINE *)0x0) goto LAB_0005370a;
    }
    local_12c = (X509 *)0x0;
    local_130 = (stack_st_X509 *)param_3;
    iVar2 = ENGINE_ctrl(e,0xd,0,"LOAD_CERT_CTRL",(f *)0x0);
    if (iVar2 == 0) {
      FUN_00020dc4(param_1,"ssl engine does not support loading certificates");
      return 0;
    }
    iVar2 = ENGINE_ctrl_cmd(*(ENGINE **)(param_1 + 0x8d0),"LOAD_CERT_CTRL",0,&local_130,(f *)0x0,1);
    if (iVar2 == 0) {
      uVar8 = ERR_get_error();
      uVar9 = FUN_00052e44(uVar8,auStack_128);
      FUN_00020dc4(param_1,"ssl engine cannot load client cert with id \'%s\' [%s]",param_3,uVar9);
      return 0;
    }
    if (local_12c == (X509 *)0x0) {
      FUN_00020dc4(param_1,"ssl engine didn\'t initialized the certificate properly.");
      return 0;
    }
    iVar2 = SSL_CTX_use_certificate(param_2,local_12c);
    if (iVar2 != 1) {
      uVar8 = ERR_get_error();
      uVar9 = FUN_00052e44(uVar8,auStack_128);
      FUN_00020dc4(param_1,"unable to set client certificate [%s]",uVar9);
      return 0;
    }
    X509_free(local_12c);
    if (param_6 != (stack_st_X509 *)0x0 || param_7 != (undefined4 *)0x0) {
LAB_000537ba:
      bVar1 = false;
      goto LAB_000537be;
    }
    param_6 = (stack_st_X509 *)param_3;
LAB_000537fc:
    if (*(int *)(param_1 + 0x8d0) == 0) {
      if (param_6 == (stack_st_X509 *)0x0) {
LAB_000539e0:
        FUN_00020dc4(param_1,"crypto engine not set, can\'t load private key");
        return 0;
      }
      iVar2 = curl_strnequal(param_6,"pkcs11:",7);
      if ((iVar2 != 0) && (iVar2 = FUN_00053290(param_1,"pkcs11"), iVar2 != 0)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x8d0) == 0) goto LAB_000539e0;
    }
    method = UI_create_method("curl user interface");
    if (method == (UI_METHOD *)0x0) {
      FUN_00020dc4(param_1,"unable do create OpenSSL user-interface method");
      return 0;
    }
    pUVar10 = UI_OpenSSL();
    opener = (opener *)UI_method_get_opener((UI *)pUVar10);
    UI_method_set_opener(method,opener);
    pUVar10 = UI_OpenSSL();
    closer = (closer *)UI_method_get_closer((UI *)pUVar10);
    UI_method_set_closer(method,closer);
    UI_method_set_reader(method,FUN_000522ac + 1);
    UI_method_set_writer(method,FUN_0005226c + 1);
    pEVar5 = ENGINE_load_private_key(*(ENGINE **)(param_1 + 0x8d0),(char *)param_6,method,param_9);
    UI_destroy_method(method);
    if (pEVar5 == (EVP_PKEY *)0x0) {
      FUN_00020dc4(param_1,"failed to load private key from crypto engine");
      return 0;
    }
    iVar2 = SSL_CTX_use_PrivateKey(param_2,pEVar5);
    if (iVar2 != 1) {
      FUN_00020dc4(param_1,"unable to set private key");
      EVP_PKEY_free(pEVar5);
      return 0;
    }
    EVP_PKEY_free(pEVar5);
    goto LAB_00053612;
  }
  if (iVar2 < 0x2b) {
    if (iVar2 == 1) {
      if (param_4 != (undefined4 *)0x0) {
        pBVar3 = BIO_new_mem_buf((void *)*param_4,param_4[1]);
        if (pBVar3 == (BIO *)0x0) {
LAB_00053902:
          param_3 = "CURLOPT_SSLCERT_BLOB";
        }
        else {
          ERR_clear_error();
          pXVar4 = PEM_read_bio_X509_AUX(pBVar3,(X509 **)0x0,&LAB_000529ac_1,param_9);
          if (pXVar4 == (X509 *)0x0) {
            X509_free((X509 *)0x0);
            BIO_free(pBVar3);
            param_3 = "CURLOPT_SSLCERT_BLOB";
          }
          else {
            iVar6 = SSL_CTX_use_certificate(param_2,pXVar4);
            uVar8 = ERR_peek_error();
            if (uVar8 == 0) {
              if (iVar6 == 0) {
                X509_free(pXVar4);
                param_3 = "CURLOPT_SSLCERT_BLOB";
                BIO_free(pBVar3);
              }
              else {
                lVar11 = SSL_CTX_ctrl(param_2,0x58,0,(void *)0x0);
                if (lVar11 == 0) {
                  X509_free(pXVar4);
                  param_3 = "CURLOPT_SSLCERT_BLOB";
                  BIO_free(pBVar3);
                }
                else {
                  do {
                    a = PEM_read_bio_X509(pBVar3,(X509 **)0x0,&LAB_000529ac_1,param_9);
                    if (a == (X509 *)0x0) {
                      uVar8 = ERR_peek_last_error();
                      if (uVar8 >> 0x18 != 9) {
                        X509_free(pXVar4);
                        param_3 = "CURLOPT_SSLCERT_BLOB";
                        BIO_free(pBVar3);
                        goto LAB_0005353e;
                      }
                      if ((uVar8 & 0xfff) != 0x6c) {
                        X509_free(pXVar4);
                        param_3 = "CURLOPT_SSLCERT_BLOB";
                        BIO_free(pBVar3);
                        goto LAB_0005353e;
                      }
                      ERR_clear_error();
                      X509_free(pXVar4);
                      BIO_free(pBVar3);
                      if (iVar6 != 1) goto LAB_00053902;
                      goto LAB_0005376e;
                    }
                    lVar11 = SSL_CTX_ctrl(param_2,0x59,0,a);
                  } while (lVar11 != 0);
                  X509_free(a);
                  X509_free(pXVar4);
                  param_3 = "CURLOPT_SSLCERT_BLOB";
                  BIO_free(pBVar3);
                }
              }
            }
            else {
              X509_free(pXVar4);
              param_3 = "CURLOPT_SSLCERT_BLOB";
              BIO_free(pBVar3);
            }
          }
        }
LAB_0005353e:
        uVar8 = ERR_get_error();
        uVar9 = FUN_00052e44(uVar8,auStack_128);
        FUN_00020dc4(param_1,
                     "could not load PEM client certificate from %s, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)"
                     ,param_3,uVar9);
        return 0;
      }
      iVar6 = SSL_CTX_use_certificate_chain_file(param_2,param_3);
      if (iVar6 != 1) goto LAB_0005353e;
LAB_0005376e:
      if (param_6 != (stack_st_X509 *)0x0 || param_7 != (undefined4 *)0x0) goto LAB_000537ba;
      goto LAB_00053776;
    }
    if (iVar2 != 2) goto LAB_0005355a;
    if (param_4 != (undefined4 *)0x0) {
      pBVar3 = BIO_new_mem_buf((void *)*param_4,param_4[1]);
      if (pBVar3 == (BIO *)0x0) {
LAB_000539f4:
        param_3 = "CURLOPT_SSLCERT_BLOB";
LAB_000536b2:
        uVar8 = ERR_get_error();
        uVar9 = FUN_00052e44(uVar8,auStack_128);
        FUN_00020dc4(param_1,
                     "could not load ASN1 client certificate from %s, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)"
                     ,param_3,uVar9);
        return 0;
      }
      pXVar4 = d2i_X509_bio(pBVar3,(X509 **)0x0);
      if (pXVar4 == (X509 *)0x0) {
        X509_free((X509 *)0x0);
        BIO_free(pBVar3);
        param_3 = "CURLOPT_SSLCERT_BLOB";
        goto LAB_000536b2;
      }
      iVar2 = SSL_CTX_use_certificate(param_2,pXVar4);
      X509_free(pXVar4);
      BIO_free(pBVar3);
      if (iVar2 != 1) goto LAB_000539f4;
      if (param_6 != (stack_st_X509 *)0x0 || param_7 != (undefined4 *)0x0) goto LAB_000537ba;
      pBVar3 = BIO_new_mem_buf((void *)*param_4,param_4[1]);
      if (pBVar3 == (BIO *)0x0) goto LAB_00053898;
      goto LAB_000533ce;
    }
    iVar6 = SSL_CTX_use_certificate_file(param_2,param_3,2);
    if (iVar6 != 1) goto LAB_000536b2;
    if (param_6 != (stack_st_X509 *)0x0 || param_7 != (undefined4 *)0x0) goto LAB_000537ba;
LAB_000535fe:
    iVar2 = SSL_CTX_use_PrivateKey_file(param_2,param_3,iVar2);
  }
  else {
    if (iVar2 != 0x2b) {
LAB_0005355a:
      FUN_00020dc4(param_1,"not supported file type \'%s\' for certificate",param_5);
      return 0;
    }
    local_130 = (stack_st_X509 *)0x0;
    if (param_4 == (undefined4 *)0x0) {
      type = BIO_s_file();
      pBVar3 = BIO_new(type);
      if (pBVar3 == (BIO *)0x0) {
        uVar8 = ERR_get_error();
        uVar9 = FUN_00052e44(uVar8,auStack_128);
        FUN_00020dc4(param_1,"BIO_new return NULL, OpenSSL error %s",uVar9);
        return 0;
      }
      lVar11 = BIO_ctrl(pBVar3,0x6c,3,param_3);
      if (lVar11 < 1) {
        FUN_00020dc4(param_1,"could not open PKCS12 file \'%s\'",param_3);
        BIO_free(pBVar3);
        return 0;
      }
      p12 = d2i_PKCS12_bio(pBVar3,(PKCS12 **)0x0);
      BIO_free(pBVar3);
      if (p12 == (PKCS12 *)0x0) goto LAB_00053750;
    }
    else {
      pBVar3 = BIO_new_mem_buf((void *)*param_4,param_4[1]);
      if (pBVar3 == (BIO *)0x0) {
        uVar8 = ERR_get_error();
        uVar9 = FUN_00052e44(uVar8,auStack_128);
        FUN_00020dc4(param_1,"BIO_new_mem_buf NULL, OpenSSL error %s",uVar9);
        return 0;
      }
      p12 = d2i_PKCS12_bio(pBVar3,(PKCS12 **)0x0);
      BIO_free(pBVar3);
      if (p12 == (PKCS12 *)0x0) {
        param_3 = "(memory blob)";
LAB_00053750:
        FUN_00020dc4(param_1,"error reading PKCS12 file \'%s\'",param_3);
        return 0;
      }
    }
    PKCS12_PBE_add();
    iVar2 = PKCS12_parse(p12,param_9,&local_134,&local_138,&local_130);
    if (iVar2 == 0) {
      uVar8 = ERR_get_error();
      uVar9 = FUN_00052e44(uVar8,auStack_128);
      FUN_00020dc4(param_1,"could not parse PKCS12 file, check password, OpenSSL error %s",uVar9);
      PKCS12_free(p12);
      return 0;
    }
    PKCS12_free(p12);
    iVar2 = SSL_CTX_use_certificate(param_2,local_138);
    if (iVar2 != 1) {
      uVar8 = ERR_get_error();
      uVar9 = FUN_00052e44(uVar8,auStack_128);
      FUN_00020dc4(param_1,"could not load PKCS12 client certificate, OpenSSL error %s",uVar9);
LAB_00053492:
      EVP_PKEY_free(local_134);
      X509_free(local_138);
      OPENSSL_sk_pop_free(local_130,X509_free);
      return 0;
    }
    iVar2 = SSL_CTX_use_PrivateKey(param_2,local_134);
    if (iVar2 != 1) {
      FUN_00020dc4(param_1,"unable to use private key from PKCS12 file \'%s\'",param_3);
      goto LAB_00053492;
    }
    iVar2 = SSL_CTX_check_private_key(param_2);
    if (iVar2 == 0) {
      FUN_00020dc4(param_1,
                   "private key from PKCS12 file \'%s\' does not match certificate in same file",
                   param_3);
      goto LAB_00053492;
    }
    if (local_130 != (stack_st_X509 *)0x0) {
      do {
        iVar2 = OPENSSL_sk_num(local_130);
        if (iVar2 == 0) goto LAB_0005397e;
        pXVar4 = (X509 *)OPENSSL_sk_pop(local_130);
        iVar2 = SSL_CTX_add_client_CA(param_2,pXVar4);
        if (iVar2 == 0) {
          X509_free(pXVar4);
          FUN_00020dc4(param_1,"cannot add certificate to client CA list");
          goto LAB_00053492;
        }
        lVar11 = SSL_CTX_ctrl(param_2,0xe,0,pXVar4);
      } while (lVar11 != 0);
      X509_free(pXVar4);
      FUN_00020dc4(param_1,"cannot add certificate to certificate chain");
      goto LAB_00053492;
    }
LAB_0005397e:
    EVP_PKEY_free(local_134);
    X509_free(local_138);
    OPENSSL_sk_pop_free(local_130,X509_free);
    if (param_6 == (stack_st_X509 *)0x0 && param_7 == (undefined4 *)0x0) goto LAB_00053612;
    bVar1 = true;
LAB_000537be:
    iVar2 = FUN_000529d8(param_8);
    if (iVar2 == 0x2a) goto LAB_000537fc;
    if (0x2a < iVar2) {
      if (iVar2 != 0x2b) {
LAB_000537d8:
        FUN_00020dc4(param_1,"not supported file type for private key");
        return 0;
      }
      if (!bVar1) {
        FUN_00020dc4(param_1,"file type P12 for private key not supported");
        return 0;
      }
      goto LAB_00053612;
    }
    if (iVar2 == 1) {
      if (bVar1) goto LAB_00053612;
    }
    else if (iVar2 != 2) goto LAB_000537d8;
    param_3 = (char *)param_6;
    param_4 = param_7;
LAB_00053776:
    if (param_4 == (undefined4 *)0x0) goto LAB_000535fe;
    pBVar3 = BIO_new_mem_buf((void *)*param_4,param_4[1]);
    if (pBVar3 == (BIO *)0x0) goto LAB_00053898;
    if (iVar2 == 1) {
      pEVar5 = PEM_read_bio_PrivateKey(pBVar3,(EVP_PKEY **)0x0,&LAB_000529ac_1,param_9);
    }
    else {
LAB_000533ce:
      pEVar5 = d2i_PrivateKey_bio(pBVar3,(EVP_PKEY **)0x0);
    }
    if (pEVar5 == (EVP_PKEY *)0x0) {
      BIO_free(pBVar3);
      goto LAB_00053898;
    }
    iVar2 = SSL_CTX_use_PrivateKey(param_2,pEVar5);
    EVP_PKEY_free(pEVar5);
    BIO_free(pBVar3);
  }
  if (iVar2 == 1) {
LAB_00053612:
    ssl = SSL_new(param_2);
    if (ssl == (SSL *)0x0) {
      FUN_00020dc4(param_1,"unable to create an SSL structure");
      return 0;
    }
    local_138 = SSL_get_certificate(ssl);
    if (local_138 != (X509 *)0x0) {
      pEVar5 = X509_get_pubkey(local_138);
      peVar7 = SSL_get_privatekey(ssl);
      EVP_PKEY_copy_parameters(pEVar5,peVar7);
      EVP_PKEY_free(pEVar5);
    }
    peVar7 = SSL_get_privatekey(ssl);
    iVar2 = EVP_PKEY_id(peVar7);
    if (iVar2 == 6) {
      r = EVP_PKEY_get1_RSA(peVar7);
      iVar2 = RSA_flags(r);
      RSA_free(r);
      SSL_free(ssl);
      if (iVar2 << 0x1f < 0) {
        return 1;
      }
    }
    else {
      SSL_free(ssl);
    }
    iVar2 = SSL_CTX_check_private_key(param_2);
    if (iVar2 == 0) {
      FUN_00020dc4(param_1,"Private key does not match the certificate public key");
      return 0;
    }
    return 1;
  }
LAB_00053898:
  if ((stack_st_X509 *)param_3 == (stack_st_X509 *)0x0) {
    param_3 = "(memory blob)";
  }
  if (param_8 == (undefined *)0x0) {
    param_8 = &DAT_00061ed4;
  }
  FUN_00020dc4(param_1,"unable to set private key file: \'%s\' type %s",param_3,param_8);
  return 0;
}
