// 功能：实现 X509_REVOKED_set_revocationDate：设置、写入或发送数据；调用 ASN1_STRING_dup、ASN1_TIME_free，根据条件分支处理，返回处理结果。
// 名称：X509_REVOKED_set_revocationDate
// 地址：0x160b24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REVOKED_set_revocationDate(X509_REVOKED *r,ASN1_TIME *tm)

{
  int iVar1;

  iVar1 = 0;
  if (r != (X509_REVOKED *)0x0) {
    if (((ASN1_TIME *)r->reason != tm) && (tm = ASN1_STRING_dup(tm), tm != (ASN1_STRING *)0x0)) {
      ASN1_TIME_free((ASN1_TIME *)r->reason);
      r->reason = (int)tm;
    }
    iVar1 = 0;
    if (tm != (ASN1_STRING *)0x0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
