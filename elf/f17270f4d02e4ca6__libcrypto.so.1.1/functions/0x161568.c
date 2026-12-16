// 功能：将调用转交给 OCSP_REQ_CTX_nbio_d2i。
// 名称：X509_CRL_http_nbio
// 地址：0x161568
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_http_nbio(undefined4 param_1,undefined4 param_2)

{
  OCSP_REQ_CTX_nbio_d2i(param_1,param_2,X509_CRL_it);
  return;
}
