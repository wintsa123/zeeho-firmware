// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、BUF_MEM_new_ex、CRYPTO_free、BUF_MEM_free，使用字符串 "crypto/bio/bss_mem.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080450
// 地址：0x80450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00080450(int param_1)

{
  int *ptr;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  ptr = (int *)CRYPTO_zalloc(8,"crypto/bio/bss_mem.c",0x6e);
  uVar7 = 0;
  if (ptr != (int *)0x0) {
    iVar1 = BUF_MEM_new_ex(1);
    *ptr = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      return 0;
    }
    puVar2 = (undefined4 *)CRYPTO_zalloc(0x10,"crypto/bio/bss_mem.c",0x76);
    ptr[1] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      BUF_MEM_free((BUF_MEM *)*ptr);
      CRYPTO_free(ptr);
      uVar7 = 0;
    }
    else {
      puVar5 = (undefined4 *)*ptr;
      uVar7 = 1;
      uVar3 = puVar5[1];
      uVar4 = puVar5[2];
      uVar6 = puVar5[3];
      *puVar2 = *puVar5;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar6;
      *(int **)(param_1 + 0x24) = ptr;
      *(undefined8 *)(param_1 + 0x10) = 0x100000001;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    }
  }
  return uVar7;
}
