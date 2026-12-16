// 功能：实现 ASN1_TIME_print：输出日志或调试信息；调用 ASN1_UTCTIME_print、ASN1_GENERALIZEDTIME_print、BIO_write，使用字符串 "Bad time value"，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_print
// 地址：0x2114c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TIME_print(BIO *fp,ASN1_TIME *a)

{
  int iVar1;

  if (a->type == 0x17) {
    iVar1 = ASN1_UTCTIME_print(fp,a);
    return iVar1;
  }
  if (a->type == 0x18) {
    iVar1 = ASN1_GENERALIZEDTIME_print(fp,a);
    return iVar1;
  }
  BIO_write(fp,"Bad time value",0xe);
  return 0;
}
