// 功能：调用 ASN1_ENUMERATED_get 并返回其结果。
// 名称：OCSP_response_status
// 地址：0x122824
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_response_status(OCSP_RESPONSE *resp)

{
  long lVar1;

  lVar1 = ASN1_ENUMERATED_get(resp->responseStatus);
  return lVar1;
}
