// 功能：实现 OCSP_request_add0_id：设置、写入或发送数据；调用 OCSP_ONEREQ_new、OCSP_CERTID_free、OPENSSL_sk_push、OCSP_ONEREQ_free，根据条件分支处理，返回处理结果。
// 名称：OCSP_request_add0_id
// 地址：0x122698
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_ONEREQ * OCSP_request_add0_id(OCSP_REQUEST *req,OCSP_CERTID *cid)

{
  OCSP_ONEREQ *a;
  int iVar1;

  a = OCSP_ONEREQ_new();
  if (a != (OCSP_ONEREQ *)0x0) {
    OCSP_CERTID_free(a->reqCert);
    a->reqCert = cid;
    if ((req != (OCSP_REQUEST *)0x0) && (iVar1 = OPENSSL_sk_push(req[1].tbsRequest,a), iVar1 == 0))
    {
      a->reqCert = (OCSP_CERTID *)0x0;
      OCSP_ONEREQ_free(a);
      a = (OCSP_ONEREQ *)0x0;
    }
  }
  return a;
}
