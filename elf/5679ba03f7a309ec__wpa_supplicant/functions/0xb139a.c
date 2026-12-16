// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、BN_set_word、BN_free，根据条件分支处理，返回处理结果。
// 名称：FUN_000b139a
// 地址：0xb139a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000b139a(ulong param_1)

{
  BIGNUM *a;
  int iVar1;
  BIGNUM *pBVar2;

  a = BN_new();
  pBVar2 = a;
  if ((a != (BIGNUM *)0x0) && (iVar1 = BN_set_word(a,param_1), iVar1 != 1)) {
    pBVar2 = (BIGNUM *)0x0;
    BN_free(a);
  }
  return pBVar2;
}
