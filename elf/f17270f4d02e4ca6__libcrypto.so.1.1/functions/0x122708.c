// 功能：实现 OCSP_request_add1_cert：设置、写入或发送数据；调用 OCSP_SIGNATURE_new、OPENSSL_sk_new_null、OPENSSL_sk_push、X509_up_ref，根据条件分支处理，返回处理结果。
// 名称：OCSP_request_add1_cert
// 地址：0x122708
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_add1_cert(OCSP_REQUEST *req,X509 *cert)

{
  int iVar1;
  stack_st_X509_EXTENSION *psVar2;
  OCSP_REQINFO *pOVar3;

  pOVar3 = req[2].tbsRequest;
  if (pOVar3 == (OCSP_REQINFO *)0x0) {
    pOVar3 = (OCSP_REQINFO *)OCSP_SIGNATURE_new();
    req[2].tbsRequest = pOVar3;
    if (pOVar3 == (OCSP_REQINFO *)0x0) {
      return 0;
    }
  }
  if (cert == (X509 *)0x0) {
    return 1;
  }
  if (pOVar3->requestExtensions == (stack_st_X509_EXTENSION *)0x0) {
    psVar2 = (stack_st_X509_EXTENSION *)OPENSSL_sk_new_null();
    pOVar3->requestExtensions = psVar2;
    if (psVar2 == (stack_st_X509_EXTENSION *)0x0) {
      return 0;
    }
    iVar1 = OPENSSL_sk_push(psVar2,cert);
  }
  else {
    iVar1 = OPENSSL_sk_push(pOVar3->requestExtensions,cert);
  }
  if (iVar1 == 0) {
    return 0;
  }
  X509_up_ref(cert);
  return 1;
}
