// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、CRYPTO_free、ERR_put_error，使用字符串 "ssl/t1_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050f74
// 地址：0x50f74
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050f74(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  ushort uVar1;
  void *ptr;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = param_1[1];
  if (uVar4 == 0) {
    return 0;
  }
  if ((uVar4 & 1) == 0) {
    uVar5 = uVar4 >> 1;
    ptr = CRYPTO_malloc(uVar4 & 0xfffffffe,"ssl/t1_lib.c",0x6c6);
    if (ptr != (void *)0x0) {
      if (uVar5 != 0) {
        uVar2 = param_1[1];
        puVar3 = (ushort *)((int)ptr + -2);
        uVar4 = 0;
        do {
          bVar6 = uVar2 >> 1 == uVar4;
          uVar4 = uVar4 + 1;
          if (bVar6) {
            CRYPTO_free(ptr);
            return 0;
          }
          uVar1 = *(ushort *)*param_1;
          param_1[1] = (int)ptr + ((uVar2 - 4) - (int)puVar3);
          *param_1 = (ushort *)*param_1 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = uVar1 << 8 | uVar1 >> 8;
        } while (uVar5 != uVar4);
      }
      CRYPTO_free((void *)*param_2);
      *param_2 = ptr;
      *param_3 = uVar5;
      return 1;
    }
    ERR_put_error(0x14,0x274,0x41,"ssl/t1_lib.c",0x6c7);
  }
  return 0;
}
