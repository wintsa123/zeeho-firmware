// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、CRYPTO_free、ERR_put_error，使用字符串 "ssl/t1_lib.c"，并访问全局量 DAT_000708cc，根据条件分支处理。
// 名称：FUN_00051504
// 地址：0x51504
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051504(int param_1,int param_2,uint param_3,int param_4)

{
  undefined2 *ptr;
  undefined4 *puVar1;
  uint uVar2;
  undefined2 *puVar3;

  if ((param_3 & 1) == 0) {
    ptr = CRYPTO_malloc(param_3 & 0xfffffffe,"ssl/t1_lib.c",0x7c7);
    if (ptr != (undefined2 *)0x0) {
      if (param_3 != 0) {
        uVar2 = 0;
        puVar3 = ptr;
        do {
          puVar1 = &DAT_000708cc;
          while ((puVar1[2] != *(int *)(param_2 + uVar2 * 4) ||
                 (puVar1[4] != *(int *)(param_2 + 4 + uVar2 * 4)))) {
            puVar1 = puVar1 + 8;
            if (puVar1 == (undefined4 *)&DAT_00070c0c) {
              CRYPTO_free(ptr);
              return 0;
            }
          }
          uVar2 = uVar2 + 2;
          *puVar3 = *(undefined2 *)(puVar1 + 1);
          puVar3 = puVar3 + 1;
        } while (uVar2 < param_3);
      }
      if (param_4 == 0) {
        CRYPTO_free(*(void **)(param_1 + 0xd0));
        *(undefined2 **)(param_1 + 0xd0) = ptr;
        *(uint *)(param_1 + 0xd4) = param_3 >> 1;
        return 1;
      }
      CRYPTO_free(*(void **)(param_1 + 0xd8));
      *(undefined2 **)(param_1 + 0xd8) = ptr;
      *(uint *)(param_1 + 0xdc) = param_3 >> 1;
      return 1;
    }
    ERR_put_error(0x14,0x278,0x41,"ssl/t1_lib.c",0x7c8);
  }
  return 0;
}
