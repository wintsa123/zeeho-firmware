// 功能：实现 OCSP_request_sign：转换、编码或序列化数据；调用 X509_get_subject_name、OCSP_request_set1_name、OCSP_SIGNATURE_new、X509_check_private_key、ERR_put_error，使用字符串 "crypto/ocsp/ocsp_cl.c"，并访问全局量 LAB_0012277e，根据条件分支处理。
// 名称：OCSP_request_sign
// 地址：0x122758
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_sign(OCSP_REQUEST *req,X509 *signer,EVP_PKEY *key,EVP_MD *dgst,stack_st_X509 *certs
                     ,ulong flags)

{
  X509_NAME *nm;
  int iVar1;
  OCSP_REQINFO *a;
  OCSP_REQINFO *pOVar2;
  int iVar3;
  X509 *cert;

  nm = X509_get_subject_name(signer);
  iVar1 = OCSP_request_set1_name(req,nm);
  if (iVar1 != 0) {
    pOVar2 = (OCSP_REQINFO *)OCSP_SIGNATURE_new();
    req[2].tbsRequest = pOVar2;
    a = (OCSP_REQINFO *)0x0;
    if (pOVar2 == (OCSP_REQINFO *)0x0) goto LAB_0012277e;
    if (key != (EVP_PKEY *)0x0) {
      iVar1 = X509_check_private_key(signer,key);
      if (iVar1 == 0) {
        ERR_put_error(0x27,0x6e,0x6e,"crypto/ocsp/ocsp_cl.c",0x70);
        a = req[2].tbsRequest;
        goto LAB_0012277e;
      }
      iVar1 = ASN1_item_sign((ASN1_ITEM *)OCSP_REQINFO_it,(X509_ALGOR *)req[2].tbsRequest,
                             (X509_ALGOR *)0x0,(ASN1_BIT_STRING *)(req[2].tbsRequest)->requestList,
                             req,key,dgst);
      if (iVar1 == 0) goto LAB_0012277c;
    }
    if ((flags & 1) != 0) {
      return 1;
    }
    iVar3 = OCSP_request_add1_cert(req,signer);
    iVar1 = 0;
    while (iVar3 != 0) {
      iVar3 = OPENSSL_sk_num(certs);
      if (iVar3 <= iVar1) {
        return 1;
      }
      cert = (X509 *)OPENSSL_sk_value(certs,iVar1);
      iVar3 = OCSP_request_add1_cert(req,cert);
      iVar1 = iVar1 + 1;
    }
  }
LAB_0012277c:
  a = req[2].tbsRequest;
LAB_0012277e:
  OCSP_SIGNATURE_free((OCSP_SIGNATURE *)a);
  req[2].tbsRequest = (OCSP_REQINFO *)0x0;
  return 0;
}
