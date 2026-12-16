// 功能：实现 OCSP_sendreq_bio：处理相关业务逻辑；调用 OCSP_sendreq_new、OCSP_sendreq_nbio、OCSP_REQ_CTX_free、BIO_test_flags，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：OCSP_sendreq_bio
// 地址：0x12365c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_RESPONSE * OCSP_sendreq_bio(BIO *b,char *path,OCSP_REQUEST *req)

{
  OCSP_REQ_CTX *rctx;
  int iVar1;
  OCSP_RESPONSE *local_14;

  local_14 = (OCSP_RESPONSE *)0x0;
  rctx = OCSP_sendreq_new(b,path,req,-1);
  if (rctx == (OCSP_REQ_CTX *)0x0) {
    return (OCSP_RESPONSE *)0x0;
  }
  do {
    iVar1 = OCSP_sendreq_nbio(&local_14,rctx);
    if (iVar1 != -1) {
      OCSP_REQ_CTX_free(rctx);
      if (iVar1 == 0) {
        return (OCSP_RESPONSE *)0x0;
      }
      return local_14;
    }
    iVar1 = BIO_test_flags(b,8);
  } while (iVar1 != 0);
  OCSP_REQ_CTX_free(rctx);
  return local_14;
}
