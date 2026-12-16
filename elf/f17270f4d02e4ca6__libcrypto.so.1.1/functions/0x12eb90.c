// 功能：实现 PKCS7_sign：转换、编码或序列化数据；调用 PKCS7_new、ERR_put_error、PKCS7_set_type、PKCS7_content_new、PKCS7_sign_add_signer，使用字符串 "crypto/pkcs7/pk7_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：PKCS7_sign
// 地址：0x12eb90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * PKCS7_sign(X509 *signcert,EVP_PKEY *pkey,stack_st_X509 *certs,BIO *data,int flags)

{
  PKCS7 *p7;
  int iVar1;
  PKCS7_SIGNER_INFO *pPVar2;
  X509 *x509;
  int iVar3;

  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x74,0x41,"crypto/pkcs7/pk7_smime.c",0x1d);
  }
  else {
    iVar1 = PKCS7_set_type(p7,0x16);
    if ((iVar1 != 0) && (iVar1 = PKCS7_content_new(p7,0x15), iVar1 != 0)) {
      if ((pkey == (EVP_PKEY *)0x0) ||
         (pPVar2 = PKCS7_sign_add_signer(p7,signcert,pkey,(EVP_MD *)0x0,flags),
         pPVar2 != (PKCS7_SIGNER_INFO *)0x0)) {
        iVar1 = 0;
        if ((flags & 2U) == 0) {
          do {
            iVar3 = OPENSSL_sk_num(certs);
            if (iVar3 <= iVar1) goto joined_r0x0012ec22;
            x509 = (X509 *)OPENSSL_sk_value(certs,iVar1);
            iVar3 = PKCS7_add_certificate(p7,x509);
            iVar1 = iVar1 + 1;
          } while (iVar3 != 0);
        }
        else {
joined_r0x0012ec22:
          if (flags << 0x19 < 0) {
            PKCS7_ctrl(p7,1,1,(char *)0x0);
          }
          if ((flags & 0x5000U) != 0) {
            return p7;
          }
          iVar1 = PKCS7_final(p7,data,flags);
          if (iVar1 != 0) {
            return p7;
          }
        }
      }
      else {
        ERR_put_error(0x21,0x74,0x99,"crypto/pkcs7/pk7_smime.c",0x28);
      }
    }
    PKCS7_free(p7);
  }
  return (PKCS7 *)0x0;
}
