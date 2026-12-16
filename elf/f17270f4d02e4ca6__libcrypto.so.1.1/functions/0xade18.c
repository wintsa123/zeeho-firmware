// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSA_new、BN_dup、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ade18
// 地址：0xade18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ade18(int param_1,int param_2)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  DSA *pDVar3;

  if (*(int *)(param_1 + 0x18) == 0) {
    pDVar3 = DSA_new();
    *(DSA **)(param_1 + 0x18) = pDVar3;
    if (pDVar3 == (DSA *)0x0) {
      return 0;
    }
  }
  pBVar1 = BN_dup(*(BIGNUM **)(*(int *)(param_2 + 0x18) + 8));
  if (pBVar1 != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(*(int *)(param_1 + 0x18) + 8));
    pBVar2 = *(BIGNUM **)(*(int *)(param_2 + 0x18) + 0xc);
    *(BIGNUM **)(*(int *)(param_1 + 0x18) + 8) = pBVar1;
    pBVar1 = BN_dup(pBVar2);
    if (pBVar1 != (BIGNUM *)0x0) {
      BN_free(*(BIGNUM **)(*(int *)(param_1 + 0x18) + 0xc));
      pBVar2 = *(BIGNUM **)(*(int *)(param_2 + 0x18) + 0x10);
      *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0xc) = pBVar1;
      pBVar1 = BN_dup(pBVar2);
      if (pBVar1 != (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x10));
        *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x10) = pBVar1;
        return 1;
      }
    }
  }
  return 0;
}
