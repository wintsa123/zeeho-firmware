// 功能：实现 OCSP_basic_sign_ctx：转换、编码或序列化数据；调用 EVP_MD_CTX_pkey_ctx、ERR_put_error、EVP_PKEY_CTX_get0_pkey、X509_check_private_key、OCSP_basic_add1_cert，使用字符串 "crypto/ocsp/ocsp_srv.c"，并访问全局量 LAB_00124254，根据条件分支处理。
// 名称：OCSP_basic_sign_ctx
// 地址：0x124214
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OCSP_basic_sign_ctx(OCSP_BASICRESP *param_1,X509 *param_2,EVP_MD_CTX *param_3,
                        undefined4 param_4,uint param_5)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  EVP_PKEY *pkey;
  ASN1_TIME *pAVar2;
  int iVar3;
  X509 *cert;

  if ((param_3 == (EVP_MD_CTX *)0x0) || (iVar1 = EVP_MD_CTX_pkey_ctx(param_3), iVar1 == 0)) {
    ERR_put_error(0x27,0x77,0x82,"crypto/ocsp/ocsp_srv.c",0xba);
    return false;
  }
  ctx = (EVP_PKEY_CTX *)EVP_MD_CTX_pkey_ctx(param_3);
  pkey = EVP_PKEY_CTX_get0_pkey(ctx);
  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = X509_check_private_key(param_2,pkey), iVar1 == 0)) {
    ERR_put_error(0x27,0x77,0x6e,"crypto/ocsp/ocsp_srv.c",0xc0);
    return false;
  }
  if ((param_5 & 1) == 0) {
    iVar3 = OCSP_basic_add1_cert(param_1,param_2);
    iVar1 = 0;
    while (iVar3 != 0) {
      iVar3 = OPENSSL_sk_num(param_4);
      if (iVar3 <= iVar1) goto LAB_00124254;
      cert = (X509 *)OPENSSL_sk_value(param_4,iVar1);
      iVar3 = OCSP_basic_add1_cert(param_1,cert);
      iVar1 = iVar1 + 1;
    }
  }
  else {
LAB_00124254:
    if ((int)(param_5 << 0x15) < 0) {
      iVar1 = OCSP_RESPID_set_by_key(&param_1->signatureAlgorithm,param_2);
    }
    else {
      iVar1 = OCSP_RESPID_set_by_name(&param_1->signatureAlgorithm,param_2);
    }
    if ((iVar1 != 0) &&
       (((param_5 & 0x800) != 0 ||
        (pAVar2 = X509_gmtime_adj((ASN1_TIME *)param_1->certs,0), pAVar2 != (ASN1_TIME *)0x0)))) {
      iVar1 = ASN1_item_sign_ctx((ASN1_ITEM *)OCSP_RESPDATA_it,(X509_ALGOR *)&param_1[1].signature,
                                 (X509_ALGOR *)0x0,(ASN1_BIT_STRING *)param_1[2].tbsResponseData,
                                 param_1,param_3);
      return iVar1 != 0;
    }
  }
  return false;
}
