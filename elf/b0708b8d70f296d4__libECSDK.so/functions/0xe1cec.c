// 功能：通过过程链接表转发对 OCSP_sendreq_nbio 的调用。
// 名称：OCSP_sendreq_nbio
// 地址：0xe1cec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_sendreq_nbio(OCSP_RESPONSE **presp,OCSP_REQ_CTX *rctx)

{
  int iVar1;

  iVar1 = OCSP_sendreq_nbio(presp,rctx);
  return iVar1;
}
