// 功能：实现 X509_issuer_and_serial_cmp：处理相关业务逻辑；调用 ASN1_STRING_cmp、X509_NAME_cmp，根据条件分支处理，返回处理结果。
// 名称：X509_issuer_and_serial_cmp
// 地址：0x1e3824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_issuer_and_serial_cmp(X509 *a,X509 *b)

{
  int iVar1;
  X509_CINF *pXVar2;
  X509_CINF *pXVar3;

  pXVar2 = a->cert_info;
  pXVar3 = b->cert_info;
  iVar1 = ASN1_STRING_cmp(pXVar2->serialNumber,pXVar3->serialNumber);
  if (iVar1 == 0) {
    iVar1 = X509_NAME_cmp(pXVar2->issuer,pXVar3->issuer);
    return iVar1;
  }
  return iVar1;
}
