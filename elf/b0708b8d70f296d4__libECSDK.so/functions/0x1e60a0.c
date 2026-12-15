// 功能：实现 X509_CRL_set_issuer_name：设置、写入或发送数据；调用 X509_NAME_set，根据条件分支处理，返回处理结果。
// 名称：X509_CRL_set_issuer_name
// 地址：0x1e60a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_issuer_name(X509_CRL *x,X509_NAME *name)

{
  int iVar1;

  if ((x == (X509_CRL *)0x0) || (x->crl == (X509_CRL_INFO *)0x0)) {
    return 0;
  }
  iVar1 = X509_NAME_set(&x->crl->issuer,name);
  return iVar1;
}
