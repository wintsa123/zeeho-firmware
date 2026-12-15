// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b17a2、FUN_000b17bc、malloc、FUN_000709fc、FUN_000b118c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00070e70
// 地址：0x70e70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00070e70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
            undefined1 *param_10)

{
  size_t __size;
  undefined4 uVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_c8 [32];
  undefined4 local_a8 [33];

  __size = FUN_000b17a2(*(undefined4 *)(param_1 + 4));
  uVar1 = FUN_000b17bc(*(undefined4 *)(param_1 + 4));
  __ptr = malloc(__size);
  if (__ptr != (void *)0x0) {
    *param_10 = 0x34;
    iVar2 = FUN_000709fc();
    if (iVar2 != 0) {
      FUN_000b118c(iVar2,param_7,4);
      FUN_000b13c6(param_3,__ptr,uVar1,uVar1);
      FUN_000b118c(iVar2,__ptr,uVar1);
      FUN_000b13c6(param_4,__ptr,uVar1,uVar1);
      FUN_000b118c(iVar2,__ptr,uVar1);
      FUN_00070a24(iVar2,param_10 + 1);
      iVar2 = FUN_000709fc();
      if (iVar2 != 0) {
        FUN_000b13c6(param_2,__ptr,__size,__size);
        FUN_000b118c(iVar2,__ptr,__size);
        free(__ptr);
        FUN_000b118c(iVar2,param_5,0x20);
        FUN_000b118c(iVar2,param_6,0x20);
        FUN_00070a24(iVar2,auStack_c8);
        iVar2 = FUN_0007093e(auStack_c8,param_10,0x21,local_a8,0x400);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        puVar4 = local_a8;
        puVar5 = local_a8 + 0x10;
        do {
          uVar1 = *puVar4;
          uVar3 = puVar4[1];
          puVar4 = puVar4 + 2;
          *param_8 = uVar1;
          param_8[1] = uVar3;
          param_8 = param_8 + 2;
        } while (puVar4 != puVar5);
        do {
          uVar1 = *puVar5;
          uVar3 = puVar5[1];
          puVar5 = puVar5 + 2;
          *param_9 = uVar1;
          param_9[1] = uVar3;
          param_9 = param_9 + 2;
        } while (puVar5 != local_a8 + 0x20);
        return 1;
      }
    }
    free(__ptr);
  }
  return 0xffffffff;
}
