// 功能：实现 X509_REQ_set_pubkey：设置、写入或发送数据；调用 X509_PUBKEY_set，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_set_pubkey
// 地址：0x2145a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_set_pubkey(X509_REQ *x,EVP_PKEY *pkey)

{
  int iVar1;

  if ((x == (X509_REQ *)0x0) || (x->req_info == (X509_REQ_INFO *)0x0)) {
    return 0;
  }
  iVar1 = X509_PUBKEY_set(&x->req_info->pubkey,pkey);
  return iVar1;
}
