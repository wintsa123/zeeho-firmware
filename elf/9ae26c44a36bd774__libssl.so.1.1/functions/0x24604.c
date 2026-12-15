// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024268、CRYPTO_malloc、FUN_00024130、CRYPTO_free、FUN_00024178，使用字符串 "ssl/record/rec_layer_d1.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024604
// 地址：0x24604
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00024604(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *ptr;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar1 = FUN_00024268(*(undefined4 *)(param_2 + 4));
  if (uVar1 < 100) {
    ptr = CRYPTO_malloc(0x4c,"ssl/record/rec_layer_d1.c",0x94);
    iVar3 = FUN_00024130(param_3,ptr);
    if (iVar3 == 0 || ptr == (undefined4 *)0x0) {
      CRYPTO_free(ptr);
      FUN_00024178(iVar3);
      FUN_00042048(param_1,0x50,0xf7,0x44,"ssl/record/rec_layer_d1.c",0x99);
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)(param_1 + 0xee4);
    *ptr = *(undefined4 *)(param_1 + 0xee0);
    ptr[1] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x64c);
    uVar9 = *(undefined4 *)(param_1 + 0x650);
    uVar8 = *(undefined4 *)(param_1 + 0x658);
    ptr[4] = *(undefined4 *)(param_1 + 0x654);
    ptr[2] = uVar2;
    ptr[3] = uVar9;
    ptr[5] = uVar8;
    ptr[6] = *(undefined4 *)(param_1 + 0x65c);
    puVar5 = ptr + 7;
    puVar6 = (undefined4 *)(param_1 + 0x8e0);
    do {
      puVar7 = puVar6 + 4;
      uVar9 = puVar6[1];
      uVar8 = puVar6[2];
      uVar2 = puVar6[3];
      *puVar5 = *puVar6;
      puVar5[1] = uVar9;
      puVar5[2] = uVar8;
      puVar5[3] = uVar2;
      puVar5 = puVar5 + 4;
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)(param_1 + 0x910));
    *(undefined4 **)(iVar3 + 8) = ptr;
    *(undefined4 *)(param_1 + 0xee0) = 0;
    *(undefined4 *)(param_1 + 0xee4) = 0;
    *(undefined4 *)(param_1 + 0x64c) = 0;
    *(undefined4 *)(param_1 + 0x650) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_1 + 0x654) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_1 + 0x658) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x658) = 0;
    *(undefined4 *)(param_1 + 0x65c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    memset((undefined4 *)(param_1 + 0x8e0),0,0x600);
    iVar4 = FUN_00027408(param_1);
    if (iVar4 == 0) {
      CRYPTO_free((void *)ptr[2]);
      CRYPTO_free(ptr);
      FUN_00024178(iVar3);
      return 0xffffffff;
    }
    iVar4 = FUN_000241d0(*(undefined4 *)(param_2 + 4),iVar3);
    if (iVar4 != 0) {
      return 1;
    }
    FUN_00042048(param_1,0x50,0xf7,0x44,"ssl/record/rec_layer_d1.c",0xbe);
    CRYPTO_free((void *)ptr[2]);
    CRYPTO_free(ptr);
    FUN_00024178(iVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
