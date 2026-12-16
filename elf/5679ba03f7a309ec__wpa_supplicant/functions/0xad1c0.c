// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_ctrl、FUN_000204c8、FUN_00020888、d2i_OCSP_RESPONSE、BIO_s_mem，使用字符串 "OpenSSL: No OCSP response received"，并访问全局量 LAB_000ad1e0，根据条件分支处理。
// 名称：FUN_000ad1c0
// 地址：0xad1c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000ad1c0(SSL *param_1,int param_2)

{
  long len;
  OCSP_RESPONSE *o;
  BIO_METHOD *type;
  BIO *bp;
  size_t len_00;
  void *data;
  int iVar1;
  char *pcVar2;
  OCSP_BASICRESP *bs;
  undefined4 uVar3;
  X509_STORE *ctx;
  X509 *pXVar4;
  EVP_MD *dgst;
  OCSP_CERTID *id;
  stack_st_X509 *certs;
  uchar *local_40;
  int local_3c;
  int iStack_38;
  ASN1_GENERALIZEDTIME *pAStack_34;
  ASN1_GENERALIZEDTIME *local_30;
  ASN1_GENERALIZEDTIME *apAStack_2c [2];

  len = SSL_ctrl(param_1,0x46,0,&local_40);
  if (local_40 == (uchar *)0x0) {
    FUN_000204c8(2,"OpenSSL: No OCSP response received");
    goto LAB_000ad1e0;
  }
  FUN_00020888(2,"OpenSSL: OCSP response",local_40,len);
  o = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,&local_40,len);
  if (o == (OCSP_RESPONSE *)0x0) {
    FUN_000204c8(3,"OpenSSL: Failed to parse OCSP response");
    return 0;
  }
  if (DAT_001718ec < 3) {
    type = BIO_s_mem();
    bp = BIO_new(type);
    if (bp != (BIO *)0x0) {
      OCSP_RESPONSE_print(bp,o,0);
      len_00 = BIO_ctrl_pending(bp);
      data = malloc(len_00 + 1);
      if (data != (void *)0x0) {
        iVar1 = BIO_read(bp,data,len_00);
        if (0 < iVar1) {
          *(undefined1 *)((int)data + iVar1) = 0;
          FUN_000204c8(2,"OpenSSL: OCSP Response\n%s",data);
        }
        free(data);
      }
      BIO_free(bp);
    }
  }
  iVar1 = OCSP_response_status(o);
  local_3c = iVar1;
  if (iVar1 != 0) {
    pcVar2 = OCSP_response_status_str(iVar1);
    FUN_000204c8(3,"OpenSSL: OCSP responder error %d (%s)",iVar1,pcVar2);
    return 0;
  }
  bs = OCSP_response_get1_basic(o);
  if (bs == (OCSP_BASICRESP *)0x0) {
    pcVar2 = "OpenSSL: Could not find BasicOCSPResponse";
    uVar3 = 3;
    goto LAB_000ad29c;
  }
  ctx = SSL_CTX_get_cert_store(*(SSL_CTX **)(param_2 + 8));
  if (*(int *)(param_2 + 0x7c) == 0) {
LAB_000ad2b2:
    certs = (stack_st_X509 *)0x0;
  }
  else {
    if (DAT_001718ec < 3) {
      FUN_000ad160(*(int *)(param_2 + 0x7c),"Add OCSP issuer");
    }
    iVar1 = X509_STORE_add_cert(ctx,*(X509 **)(param_2 + 0x7c));
    if (iVar1 != 1) {
      FUN_000acb4c(3,"ocsp_resp_cb","OpenSSL: Could not add issuer to certificate store");
    }
    certs = (stack_st_X509 *)OPENSSL_sk_new_null();
    if (certs == (stack_st_X509 *)0x0) goto LAB_000ad2b2;
    pXVar4 = X509_dup(*(X509 **)(param_2 + 0x7c));
    if ((pXVar4 != (X509 *)0x0) && (iVar1 = OPENSSL_sk_push(certs,pXVar4), iVar1 == 0)) {
      FUN_000acb4c(3,"ocsp_resp_cb","OpenSSL: Could not add issuer to OCSP responder trust store");
      X509_free(pXVar4);
      OPENSSL_sk_free(certs);
      goto LAB_000ad2b2;
    }
    if (((*(X509 **)(param_2 + 0x80) != (X509 *)0x0) &&
        (pXVar4 = X509_dup(*(X509 **)(param_2 + 0x80)), pXVar4 != (X509 *)0x0)) &&
       (iVar1 = OPENSSL_sk_push(certs,pXVar4), iVar1 == 0)) {
      FUN_000acb4c(3,"ocsp_resp_cb",
                   "OpenSSL: Could not add issuer\'s issuer to OCSP responder trust store");
      X509_free(pXVar4);
    }
  }
  local_3c = OCSP_basic_verify(bs,certs,ctx,0x200);
  OPENSSL_sk_pop_free(certs,X509_free);
  if (local_3c < 1) {
    FUN_000acb4c(3,"ocsp_resp_cb","OpenSSL: OCSP response failed verification");
  }
  else {
    FUN_000204c8(2,"OpenSSL: OCSP response verification succeeded");
    if (*(int *)(param_2 + 0x78) == 0) {
      pcVar2 = "OpenSSL: Peer certificate not available for OCSP status check";
    }
    else if (*(int *)(param_2 + 0x7c) == 0) {
      pcVar2 = "OpenSSL: Peer issuer certificate not available for OCSP status check";
    }
    else {
      dgst = EVP_sha256();
      id = OCSP_cert_to_id(dgst,*(X509 **)(param_2 + 0x78),*(X509 **)(param_2 + 0x7c));
      if (id != (OCSP_CERTID *)0x0) {
        iVar1 = OCSP_resp_find_status(bs,id,&local_3c,&iStack_38,&pAStack_34,&local_30,apAStack_2c);
        if (iVar1 == 0) {
          OCSP_CERTID_free(id);
          id = OCSP_cert_to_id((EVP_MD *)0x0,*(X509 **)(param_2 + 0x78),*(X509 **)(param_2 + 0x7c));
          if (id == (OCSP_CERTID *)0x0) {
            FUN_000204c8(2,"OpenSSL: Could not create OCSP certificate identifier (SHA1)");
            goto LAB_000ad3e6;
          }
          iVar1 = OCSP_resp_find_status
                            (bs,id,&local_3c,&iStack_38,&pAStack_34,&local_30,apAStack_2c);
          if (iVar1 == 0) {
            pcVar2 = "";
            if ((*(uint *)(param_2 + 0x74) & 0x10) == 0) {
              pcVar2 = " (OCSP not required)";
            }
            FUN_000204c8(3,"OpenSSL: Could not find current server certificate from OCSP response%s"
                         ,pcVar2);
            OCSP_CERTID_free(id);
            OCSP_BASICRESP_free(bs);
            OCSP_RESPONSE_free(o);
LAB_000ad1e0:
            return ((*(uint *)(param_2 + 0x74) ^ 0x10) & 0x1f) >> 4;
          }
        }
        OCSP_CERTID_free(id);
        iVar1 = OCSP_check_validity(local_30,apAStack_2c[0],300,-1);
        if (iVar1 != 0) {
          OCSP_BASICRESP_free(bs);
          OCSP_RESPONSE_free(o);
          pcVar2 = OCSP_cert_status_str(local_3c);
          FUN_000204c8(2,"OpenSSL: OCSP status for server certificate: %s",pcVar2);
          if (local_3c != 0) {
            if (local_3c == 1) {
              return 0;
            }
            if (*(int *)(param_2 + 0x74) << 0x1b < 0) {
              pcVar2 = "OpenSSL: OCSP status unknown, but OCSP required";
              uVar3 = 2;
LAB_000ad29c:
              FUN_000204c8(uVar3,pcVar2);
              return 0;
            }
            FUN_000204c8(2,
                         "OpenSSL: OCSP status unknown, but OCSP was not required, so allow connection to continue"
                        );
          }
          return 1;
        }
        FUN_000acb4c(3,"ocsp_resp_cb","OpenSSL: OCSP status times invalid");
LAB_000ad3e6:
        OCSP_BASICRESP_free(bs);
        OCSP_RESPONSE_free(o);
        return 0;
      }
      pcVar2 = "OpenSSL: Could not create OCSP certificate identifier (SHA256)";
    }
    FUN_000204c8(2,pcVar2);
  }
  OCSP_BASICRESP_free(bs);
  OCSP_RESPONSE_free(o);
  return 0;
}
