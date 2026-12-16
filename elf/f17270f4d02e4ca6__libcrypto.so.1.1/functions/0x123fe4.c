// 功能：调用 OPENSSL_sk_num 并返回其结果。
// 名称：OCSP_request_onereq_count
// 地址：0x123fe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_onereq_count(OCSP_REQUEST *req)

{
  int iVar1;

  iVar1 = OPENSSL_sk_num(req[1].tbsRequest);
  return iVar1;
}
