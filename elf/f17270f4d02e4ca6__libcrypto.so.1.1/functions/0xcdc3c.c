// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_MONT_CTX_free、BN_clear_free、FUN_000f711c、BN_MONT_CTX_new、BN_MONT_CTX_copy，操作全局量 LAB_000cdc86，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdc3c
// 地址：0xcdc3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000cdc3c(int param_1,int param_2)

{
  int iVar1;
  BN_MONT_CTX *pBVar2;
  BIGNUM *pBVar3;

  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  BN_clear_free(*(BIGNUM **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  iVar1 = FUN_000f711c(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    pBVar2 = BN_MONT_CTX_new();
    *(BN_MONT_CTX **)(param_1 + 0x4c) = pBVar2;
    if (pBVar2 == (BN_MONT_CTX *)0x0) {
      return 0;
    }
    pBVar2 = BN_MONT_CTX_copy(pBVar2,*(BN_MONT_CTX **)(param_2 + 0x4c));
    if (pBVar2 == (BN_MONT_CTX *)0x0) goto LAB_000cdc86;
  }
  if (*(BIGNUM **)(param_2 + 0x50) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(param_2 + 0x50));
    *(BIGNUM **)(param_1 + 0x50) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) {
LAB_000cdc86:
      BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return 0;
    }
  }
  return 1;
}
