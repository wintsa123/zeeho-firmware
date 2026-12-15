// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_free，使用字符串 "ssl/t1_lib.c"，并访问全局量 DAT_0005ce70，根据条件分支处理。
// 名称：FUN_0004fdc8
// 地址：0x4fdc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fdc8(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  void *ptr;
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  ptr = CRYPTO_malloc(param_4 << 1,"ssl/t1_lib.c",0x15a);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x275,0x41,"ssl/t1_lib.c",0x15b);
    return 0;
  }
  if (param_4 != 0) {
    uVar4 = 0;
    piVar3 = (int *)(param_3 + -4);
    puVar1 = (undefined2 *)((int)ptr + -2);
    iVar2 = 0;
    do {
      uVar5 = 0;
      piVar3 = piVar3 + 1;
      piVar6 = &DAT_0005ce70;
      while( true ) {
        iVar8 = *piVar6;
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 3;
        if (*piVar3 == iVar8) break;
        if (uVar5 == 0x1e) goto LAB_0004fe4e;
      }
      uVar7 = 1 << (uVar5 & 0xff);
      if ((uVar7 & uVar4) != 0) {
LAB_0004fe4e:
        CRYPTO_free(ptr);
        return 0;
      }
      iVar2 = iVar2 + 1;
      uVar4 = uVar4 | uVar7;
      puVar1 = puVar1 + 1;
      *puVar1 = (short)uVar5;
    } while (param_4 != iVar2);
  }
  CRYPTO_free((void *)*param_1);
  *param_1 = ptr;
  *param_2 = param_4;
  return 1;
}
