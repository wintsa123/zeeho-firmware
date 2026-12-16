// 功能：实现 EVP_PKEY_asn1_get_count：检查条件或比较数据并返回判断结果；调用 sk_num，操作全局量 DAT_00372c1c，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_asn1_get_count
// 地址：0x1e02a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_asn1_get_count(void)

{
  int iVar1;

  if (DAT_00372c1c == (_STACK *)0x0) {
    return 0xc;
  }
  iVar1 = sk_num(DAT_00372c1c);
  return iVar1 + 0xc;
}
