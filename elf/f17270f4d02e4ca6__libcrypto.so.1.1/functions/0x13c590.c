// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、BN_dup、CRYPTO_free、CRYPTO_memdup，使用字符串 "crypto/rsa/rsa_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013c590
// 地址：0x13c590
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013c590(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  BIGNUM *pBVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x34,"crypto/rsa/rsa_pmeth.c",0x35);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar3 = (int *)*param_1;
  *puVar1 = 0x400;
  iVar4 = *piVar3;
  puVar1[2] = 2;
  if (iVar4 == 0x390) {
    uVar5 = 6;
  }
  else {
    uVar5 = 1;
  }
  puVar1[5] = uVar5;
  *(undefined8 *)(puVar1 + 8) = 0xfffffffffffffffe;
  param_1[5] = puVar1;
  puVar6 = *(undefined4 **)(param_2 + 0x14);
  param_1[8] = puVar1 + 3;
  param_1[9] = 2;
  pBVar2 = (BIGNUM *)puVar6[1];
  *puVar1 = *puVar6;
  if (pBVar2 != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(pBVar2);
    puVar1[1] = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  iVar4 = puVar6[0xb];
  puVar1[5] = puVar6[5];
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(puVar6 + 6);
  if (iVar4 != 0) {
    CRYPTO_free((void *)puVar1[0xb]);
    iVar4 = CRYPTO_memdup(puVar6[0xb],puVar6[0xc],"crypto/rsa/rsa_pmeth.c",0x5c);
    puVar1[0xb] = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
    puVar1[0xc] = puVar6[0xc];
  }
  return 1;
}
