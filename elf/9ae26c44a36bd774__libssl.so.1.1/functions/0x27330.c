// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00037b04、FUN_00049254、CRYPTO_malloc、FUN_00042048、CRYPTO_free，使用字符串 "ssl/record/ssl3_buffer.c"，并访问全局量 LAB_000273a2，根据条件分支处理。
// 名称：FUN_00027330
// 地址：0x27330
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027330(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;

  *(int *)(param_1 + 0x648) = param_2;
  if (param_3 == 0) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8) == 0) {
      iVar5 = 5;
      iVar4 = 0x90;
    }
    else {
      iVar5 = 0xe;
      iVar4 = 0x99;
    }
    iVar1 = FUN_00037b04();
    iVar2 = FUN_00049254(param_1);
    if (iVar2 == 0) {
      param_3 = iVar1 + iVar5 + 0x8b;
    }
    else {
      param_3 = iVar1 + iVar5 + 0x48b;
    }
    if (-1 < *(int *)(param_1 + 0x4e8) << 0x14) {
      param_3 = param_3 + iVar4;
    }
  }
  if (param_2 != 0) {
    iVar4 = 0;
    iVar5 = param_1;
    do {
      if (*(void **)(iVar5 + 0x660) == (void *)0x0) {
LAB_000273a2:
        pvVar3 = CRYPTO_malloc(param_3,"ssl/record/ssl3_buffer.c",0x78);
        if (pvVar3 == (void *)0x0) {
          *(int *)(param_1 + 0x648) = iVar4;
          FUN_00042048(param_1,0xffffffff,0x123,0x41,"ssl/record/ssl3_buffer.c",0x80);
          return 0;
        }
        *(undefined4 *)(iVar5 + 0x664) = 0;
        *(undefined4 *)(iVar5 + 0x668) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(iVar5 + 0x66c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(iVar5 + 0x670) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(void **)(iVar5 + 0x660) = pvVar3;
        *(int *)(iVar5 + 0x668) = param_3;
      }
      else if (*(int *)(iVar5 + 0x668) != param_3) {
        CRYPTO_free(*(void **)(iVar5 + 0x660));
        *(undefined4 *)(iVar5 + 0x660) = 0;
        goto LAB_000273a2;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x14;
    } while (param_2 != iVar4);
  }
  return 1;
}
