// 功能：调用 OCSP_REQ_CTX_i2d 并返回其结果。
// 名称：OCSP_REQ_CTX_set1_req
// 地址：0x123194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_set1_req(OCSP_REQ_CTX *rctx,OCSP_REQUEST *req)

{
  int iVar1;

  iVar1 = OCSP_REQ_CTX_i2d(rctx,OCSP_REQUEST_it,req);
  return iVar1;
}
