// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_malloc、memcpy、EC_GROUP_dup，使用字符串 "crypto/sm2/sm2_pmeth.c"，并访问全局量 LAB_00148ebe，根据条件分支处理。
// 名称：FUN_00148e8c
// 地址：0x148e8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00148e8c(int param_1,int param_2)

{
  undefined4 *puVar1;
  EC_GROUP *pEVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x14,"crypto/sm2/sm2_pmeth.c",0x24);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x35,0x6f,0x41,"crypto/sm2/sm2_pmeth.c",0x25);
    return 0;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  puVar5 = *(undefined4 **)(param_2 + 0x14);
  if ((EC_GROUP *)*puVar5 == (EC_GROUP *)0x0) {
LAB_00148ebe:
    if (puVar5[2] != 0) {
      __dest = CRYPTO_malloc(puVar5[3],"crypto/sm2/sm2_pmeth.c",0x49);
      puVar1[2] = __dest;
      if (__dest == (void *)0x0) {
        ERR_put_error(0x35,0x73,0x41,"crypto/sm2/sm2_pmeth.c",0x4b);
        goto LAB_00148f04;
      }
      memcpy(__dest,(void *)puVar5[2],puVar5[3]);
    }
    uVar3 = puVar5[4];
    uVar4 = puVar5[1];
    puVar1[3] = puVar5[3];
    puVar1[4] = uVar3;
    puVar1[1] = uVar4;
    uVar3 = 1;
  }
  else {
    pEVar2 = EC_GROUP_dup((EC_GROUP *)*puVar5);
    *puVar1 = pEVar2;
    if (pEVar2 != (EC_GROUP *)0x0) goto LAB_00148ebe;
LAB_00148f04:
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    uVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      EC_GROUP_free((EC_GROUP *)*puVar1);
      CRYPTO_free((void *)puVar1[2]);
      CRYPTO_free(puVar1);
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}
