// 功能：实现 OCSP_sendreq_nbio：处理相关业务逻辑；操作全局量 LAB_000df4dc，返回处理结果。
// 名称：OCSP_sendreq_nbio
// 地址：0x1f380c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_sendreq_nbio(OCSP_RESPONSE **presp,OCSP_REQ_CTX *rctx)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df4dc)(rctx,presp,OCSP_RESPONSE_it);
  return iVar1;
}
