// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、BN_cmp，根据条件分支处理，返回处理结果。
// 名称：FUN_000192d0
// 地址：0x192d0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_000192d0(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;

  pvVar1 = EVP_PKEY_get0(param_1);
  pvVar2 = EVP_PKEY_get0(param_2);
  if ((pvVar2 == (void *)0x0 || pvVar1 == (void *)0x0) ||
     (*(BIGNUM **)((int)pvVar1 + 0x18) == (BIGNUM *)0x0)) {
    return 0;
  }
  if (*(BIGNUM **)((int)pvVar2 + 0x18) == (BIGNUM *)0x0) {
    return 0;
  }
  uVar3 = BN_cmp(*(BIGNUM **)((int)pvVar1 + 0x18),*(BIGNUM **)((int)pvVar2 + 0x18));
  iVar4 = 1 - uVar3;
  if (1 < uVar3) {
    iVar4 = 0;
  }
  return iVar4;
}
