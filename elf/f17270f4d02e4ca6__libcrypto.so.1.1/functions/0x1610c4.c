// 功能：实现 X509_REQ_set_version：设置、写入或发送数据；调用 ASN1_INTEGER_set，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_set_version
// 地址：0x1610c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_set_version(X509_REQ *x,long version)

{
  int iVar1;

  if (x == (X509_REQ *)0x0) {
    return 0;
  }
  x->signature = (ASN1_BIT_STRING *)0x1;
  iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)x->references,version);
  return iVar1;
}
