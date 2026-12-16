// 功能：实现 PKCS7_dataVerify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、X509_find_by_issuer_and_serial、X509_STORE_CTX_init、X509_STORE_CTX_set_purpose，使用字符串 "crypto/pkcs7/pk7_doit.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_dataVerify
// 地址：0x12dc24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_dataVerify(X509_STORE *cert_store,X509_STORE_CTX *ctx,BIO *bio,PKCS7 *p7,
                    PKCS7_SIGNER_INFO *si)

{
  int iVar1;
  X509 *x509;
  stack_st_X509 *sk;

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x6b,0x8f,"crypto/pkcs7/pk7_doit.c",0x377);
  }
  else {
    if ((p7->d).ptr == (char *)0x0) {
      ERR_put_error(0x21,0x6b,0x7a,"crypto/pkcs7/pk7_doit.c",0x37c);
      return 0;
    }
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) && (iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x18)) {
      ERR_put_error(0x21,0x6b,0x72,"crypto/pkcs7/pk7_doit.c",0x385);
      return 0;
    }
    sk = ((p7->d).sign)->cert;
    x509 = X509_find_by_issuer_and_serial
                     (sk,si->issuer_and_serial->issuer,si->issuer_and_serial->serial);
    if (x509 == (X509 *)0x0) {
      ERR_put_error(0x21,0x6b,0x6a,"crypto/pkcs7/pk7_doit.c",0x38f);
      return 0;
    }
    iVar1 = X509_STORE_CTX_init(ctx,cert_store,x509,sk);
    if (iVar1 == 0) {
      ERR_put_error(0x21,0x6b,0xb,"crypto/pkcs7/pk7_doit.c",0x396);
    }
    else {
      X509_STORE_CTX_set_purpose(ctx,4);
      iVar1 = X509_verify_cert(ctx);
      if (0 < iVar1) {
        X509_STORE_CTX_cleanup(ctx);
        iVar1 = PKCS7_signatureVerify(bio,p7,si,x509);
        return iVar1;
      }
      ERR_put_error(0x21,0x6b,0xb,"crypto/pkcs7/pk7_doit.c",0x39c);
      X509_STORE_CTX_cleanup(ctx);
    }
  }
  return 0;
}
