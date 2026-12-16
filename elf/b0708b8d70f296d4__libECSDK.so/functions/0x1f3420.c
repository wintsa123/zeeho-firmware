// 功能：实现 OCSP_sendreq_new：初始化、分配或创建对象并建立所需关联；调用 OCSP_REQ_CTX_new、OCSP_REQ_CTX_http、OCSP_REQ_CTX_set1_req、OCSP_REQ_CTX_free，使用字符串 "POST"，根据条件分支处理，返回处理结果。
// 名称：OCSP_sendreq_new
// 地址：0x1f3420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

OCSP_REQ_CTX * OCSP_sendreq_new(BIO *io,char *path,OCSP_REQUEST *req,int maxline)

{
  OCSP_REQ_CTX *rctx;
  int iVar1;
  OCSP_REQ_CTX *pOVar2;

  rctx = (OCSP_REQ_CTX *)OCSP_REQ_CTX_new(io,maxline);
  pOVar2 = rctx;
  if ((rctx != (OCSP_REQ_CTX *)0x0) &&
     ((iVar1 = OCSP_REQ_CTX_http(rctx,"POST",path), iVar1 == 0 ||
      ((req != (OCSP_REQUEST *)0x0 && (iVar1 = OCSP_REQ_CTX_set1_req(rctx,req), iVar1 == 0)))))) {
    pOVar2 = (OCSP_REQ_CTX *)0x0;
    OCSP_REQ_CTX_free(rctx);
  }
  return pOVar2;
}
