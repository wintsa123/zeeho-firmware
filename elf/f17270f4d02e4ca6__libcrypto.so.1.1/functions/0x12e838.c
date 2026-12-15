// 功能：实现 PKCS7_sign_add_signer：转换、编码或序列化数据；调用 X509_check_private_key、ERR_put_error、PKCS7_add_signature、PKCS7_add_certificate、PKCS7_add_attrib_content_type，使用字符串 "crypto/pkcs7/pk7_smime.c"，并访问全局量 LAB_0012e90e，根据条件分支处理。
// 名称：PKCS7_sign_add_signer
// 地址：0x12e838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_SIGNER_INFO *
PKCS7_sign_add_signer(PKCS7 *p7,X509 *signcert,EVP_PKEY *pkey,EVP_MD *md,int flags)

{
  int iVar1;
  PKCS7_SIGNER_INFO *si;
  stack_st_PKCS7_SIGNER_INFO *psVar2;
  int iVar3;
  PKCS7_SIGNER_INFO *pPVar4;
  ASN1_OCTET_STRING *pAVar5;
  char *pcVar6;
  EVP_CIPHER *pEVar7;
  EVP_MD *pEVar8;
  int iVar9;
  stack_st_X509_ALGOR *sk;

  iVar1 = X509_check_private_key(signcert,pkey);
  if (iVar1 == 0) {
    ERR_put_error(0x21,0x89,0x7f,"crypto/pkcs7/pk7_smime.c",0x74);
    return (PKCS7_SIGNER_INFO *)0x0;
  }
  si = PKCS7_add_signature(p7,signcert,pkey,md);
  if (si == (PKCS7_SIGNER_INFO *)0x0) {
    ERR_put_error(0x21,0x89,0x7c,"crypto/pkcs7/pk7_smime.c",0x7a);
    return (PKCS7_SIGNER_INFO *)0x0;
  }
  if (((flags & 2U) != 0) || (iVar1 = PKCS7_add_certificate(p7,signcert), iVar1 != 0)) {
    if ((flags & 0x100U) != 0) {
      return si;
    }
    iVar1 = PKCS7_add_attrib_content_type(si,(ASN1_OBJECT *)0x0);
    if (iVar1 != 0) {
      if ((flags & 0x200U) == 0) {
        sk = (stack_st_X509_ALGOR *)OPENSSL_sk_new_null();
        if (sk == (stack_st_X509_ALGOR *)0x0) {
          ERR_put_error(0x21,0x89,0x41,"crypto/pkcs7/pk7_smime.c",0x8a);
          goto LAB_0012e90e;
        }
        pcVar6 = OBJ_nid2sn(0x1ab);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x1ab,-1), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x3d6);
        pEVar8 = EVP_get_digestbyname(pcVar6);
        if ((pEVar8 != (EVP_MD *)0x0) && (iVar1 = PKCS7_simple_smimecap(sk,0x3d6,-1), iVar1 == 0))
        goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x3d7);
        pEVar8 = EVP_get_digestbyname(pcVar6);
        if ((pEVar8 != (EVP_MD *)0x0) && (iVar1 = PKCS7_simple_smimecap(sk,0x3d7,-1), iVar1 == 0))
        goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x329);
        pEVar8 = EVP_get_digestbyname(pcVar6);
        if ((pEVar8 != (EVP_MD *)0x0) && (iVar1 = PKCS7_simple_smimecap(sk,0x329,-1), iVar1 == 0))
        goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x32d);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x32d,-1), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x1a7);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x1a7,-1), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x1a3);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x1a3,-1), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x2c);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) && (iVar1 = PKCS7_simple_smimecap(sk,0x2c,-1), iVar1 == 0)
           ) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x25);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x25,0x80), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x25);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) &&
           (iVar1 = PKCS7_simple_smimecap(sk,0x25,0x40), iVar1 == 0)) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x1f);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if ((pEVar7 != (EVP_CIPHER *)0x0) && (iVar1 = PKCS7_simple_smimecap(sk,0x1f,-1), iVar1 == 0)
           ) goto LAB_0012e90e;
        pcVar6 = OBJ_nid2sn(0x25);
        pEVar7 = EVP_get_cipherbyname(pcVar6);
        if (((pEVar7 != (EVP_CIPHER *)0x0) &&
            (iVar1 = PKCS7_simple_smimecap(sk,0x25,0x28), iVar1 == 0)) ||
           (iVar1 = PKCS7_add_attrib_smimecap(si,sk), iVar1 == 0)) goto LAB_0012e90e;
        OPENSSL_sk_pop_free(sk,X509_ALGOR_free + 1);
      }
      if ((flags & 0x8000U) == 0) {
        return si;
      }
      psVar2 = PKCS7_get_signer_info(p7);
      iVar1 = 0;
      do {
        iVar3 = OPENSSL_sk_num(psVar2);
        iVar9 = iVar1 + 1;
        if ((iVar3 <= iVar1) ||
           (pPVar4 = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar2,iVar1), si == pPVar4))
        goto LAB_0012ea58;
        iVar3 = OPENSSL_sk_num(pPVar4->auth_attr);
        iVar1 = iVar9;
      } while ((iVar3 < 1) ||
              (iVar3 = OBJ_cmp(si->digest_alg->algorithm,pPVar4->digest_alg->algorithm), iVar3 != 0)
              );
      pAVar5 = PKCS7_digest_from_attributes(pPVar4->auth_attr);
      if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
LAB_0012ea58:
        ERR_put_error(0x21,0x8a,0x9a,"crypto/pkcs7/pk7_smime.c",199);
      }
      else {
        iVar1 = PKCS7_add1_attrib_digest(si,pAVar5->data,pAVar5->length);
        if (iVar1 != 0) {
          if ((flags & 0x4000U) != 0) {
            return si;
          }
          iVar1 = PKCS7_SIGNER_INFO_sign(si);
          if (iVar1 != 0) {
            return si;
          }
        }
      }
    }
  }
  sk = (stack_st_X509_ALGOR *)0x0;
LAB_0012e90e:
  OPENSSL_sk_pop_free(sk,X509_ALGOR_free + 1);
  return (PKCS7_SIGNER_INFO *)0x0;
}
