// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，操作全局量 DAT_001dc980、DAT_001dc984，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2f18
// 地址：0xa2f18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a2f18(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (DAT_001dc980 != 0) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      pvVar2 = DAT_001dc984;
      CRYPTO_free(*(void **)((int)DAT_001dc984 + iVar4));
      if (*(int *)((int)pvVar2 + iVar4 + 8) != 0) {
        uVar3 = 0;
        do {
          iVar6 = uVar3 * 8;
          iVar1 = uVar3 * 8;
          uVar3 = uVar3 + 1;
          CRYPTO_free(*(void **)(*(int *)((int)pvVar2 + iVar4 + 4) + iVar1));
          CRYPTO_free(*(void **)(*(int *)((int)pvVar2 + iVar4 + 4) + iVar6 + 4));
        } while (uVar3 < *(uint *)((int)pvVar2 + iVar4 + 8));
      }
      iVar1 = iVar4 + 4;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xc;
      CRYPTO_free(*(void **)((int)pvVar2 + iVar1));
    } while (uVar5 < DAT_001dc980);
  }
  CRYPTO_free(DAT_001dc984);
  DAT_001dc980 = 0;
  DAT_001dc984 = (void *)0x0;
  return;
}
