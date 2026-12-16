// 功能：实现 EVP_PKEY_asn1_add0：设置、写入或发送数据；调用 sk_new、sk_push、sk_sort，操作全局量 DAT_00372c1c、LAB_001e0290_1，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_asn1_add0
// 地址：0x1e0424
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_asn1_add0(EVP_PKEY_ASN1_METHOD *ameth)

{
  int iVar1;

  if (*(int *)(ameth + 0xc) == 0) {
    if ((*(uint *)(ameth + 8) & 1) == 0) {
      return 0;
    }
  }
  else if ((*(uint *)(ameth + 8) & 1) != 0) {
    return 0;
  }
  if (((DAT_00372c1c == (_STACK *)0x0) &&
      (DAT_00372c1c = sk_new((cmp *)&LAB_001e0290_1), DAT_00372c1c == (_STACK *)0x0)) ||
     (iVar1 = sk_push(DAT_00372c1c,ameth), iVar1 == 0)) {
    return 0;
  }
  sk_sort(DAT_00372c1c);
  return 1;
}
