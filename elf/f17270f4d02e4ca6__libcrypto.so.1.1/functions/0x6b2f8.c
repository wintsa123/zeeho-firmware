// 功能：实现 ASN1_TIME_check：检查条件或比较数据并返回判断结果；调用 ASN1_GENERALIZEDTIME_check、ASN1_UTCTIME_check，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_check
// 地址：0x6b2f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TIME_check(ASN1_TIME *t)

{
  int iVar1;

  if (t->type == 0x18) {
    iVar1 = ASN1_GENERALIZEDTIME_check(t);
    return iVar1;
  }
  if (t->type == 0x17) {
    iVar1 = ASN1_UTCTIME_check(t);
    return iVar1;
  }
  return 0;
}
