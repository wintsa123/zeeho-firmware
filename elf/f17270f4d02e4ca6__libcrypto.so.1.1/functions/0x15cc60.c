// 功能：实现 X509_TRUST_set：设置、写入或发送数据；调用 X509_TRUST_get_by_id、ERR_put_error，使用字符串 "crypto/x509/x509_trs.c"，根据条件分支处理，返回处理结果。
// 名称：X509_TRUST_set
// 地址：0x15cc60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_set(int *t,int trust)

{
  int iVar1;

  iVar1 = X509_TRUST_get_by_id(trust);
  if (iVar1 == -1) {
    ERR_put_error(0xb,0x8d,0x7b,"crypto/x509/x509_trs.c",0x74);
    return 0;
  }
  *t = trust;
  return 1;
}
