// 功能：实现 X509_REQ_get_pubkey：查询、读取或获取所需数据；调用 X509_PUBKEY_get，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_get_pubkey
// 地址：0x2142a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_REQ_get_pubkey(X509_REQ *req)

{
  EVP_PKEY *pEVar1;

  if ((req == (X509_REQ *)0x0) || (req->req_info == (X509_REQ_INFO *)0x0)) {
    return (EVP_PKEY *)0x0;
  }
  pEVar1 = X509_PUBKEY_get(req->req_info->pubkey);
  return pEVar1;
}
