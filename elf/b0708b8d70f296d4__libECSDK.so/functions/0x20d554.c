// 功能：调用 asn1_utctime_to_tm 并返回其结果。
// 名称：ASN1_UTCTIME_check
// 地址：0x20d554
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_UTCTIME_check(ASN1_UTCTIME *a)

{
  int iVar1;

  iVar1 = asn1_utctime_to_tm(0,a);
  return iVar1;
}
