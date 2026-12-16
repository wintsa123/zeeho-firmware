// 功能：通过过程链接表转发对 OCSP_sendreq_new 的调用。
// 名称：OCSP_sendreq_new
// 地址：0xe55d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

OCSP_REQ_CTX * OCSP_sendreq_new(BIO *io,char *path,OCSP_REQUEST *req,int maxline)

{
  OCSP_REQ_CTX *pOVar1;

  pOVar1 = OCSP_sendreq_new(io,path,req,maxline);
  return pOVar1;
}
