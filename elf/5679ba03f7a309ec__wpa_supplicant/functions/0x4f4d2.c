// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048b34、FUN_000ce024、memset、FUN_00053f14、FUN_0004aa64，使用字符串 "P2P: Update Listen channel to %u based on ope…"，并访问全局量 LAB_0004f598，根据条件分支处理。
// 名称：FUN_0004f4d2
// 地址：0x4f4d2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f4d2(int *param_1,undefined4 param_2)

{
  void *__ptr;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte local_821;
  undefined1 auStack_820 [1024];
  undefined1 auStack_420 [1024];

  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    iVar5 = param_1[0x366];
    __ptr = (void *)FUN_00048b34(iVar5,8);
    if (__ptr != (void *)0x0) {
      iVar5 = FUN_000ce024(param_1,__ptr,iVar5);
      memset(auStack_820,0,0x400);
      memset(auStack_420,0,0x400);
      uVar1 = FUN_00053f14(*(undefined4 *)(*param_1 + 0x60));
      iVar2 = FUN_0004aa64(param_1,auStack_820,auStack_420,uVar1);
      if (iVar2 == 0) {
        FUN_00057af0(*(undefined4 *)(*param_1 + 0x60),auStack_820,auStack_420);
        if (((*(int *)(param_1[0x33] + 0x108) != 0) && (param_1[0x3d] != 0)) && (param_1[0x70] == 9)
           ) {
          uVar3 = FUN_000545a8(*(undefined4 *)(*param_1 + 0x60));
          uVar6 = 0;
          for (iVar2 = 0; iVar5 != iVar2; iVar2 = iVar2 + 1) {
            FUN_000c3ec8(*(undefined4 *)((int)__ptr + iVar2 * 8),&local_821);
            uVar4 = (uint)local_821;
            if (uVar3 == uVar4) goto LAB_0004f598;
            if (((uVar4 != 1) && (uVar4 != 6)) && (uVar4 != 0xb)) {
              uVar4 = uVar6;
            }
            uVar6 = uVar4;
          }
          if (uVar6 != 0) {
            FUN_00020a34(param_1,2,"P2P: Update Listen channel to %u based on operating channel",
                         uVar6);
            FUN_000578f0(*(undefined4 *)(*param_1 + 0x60),0x51,uVar6,0);
          }
        }
LAB_0004f598:
        FUN_0004f214(param_1,__ptr,iVar5,param_2);
        free(__ptr);
      }
      else {
        FUN_000204c8(5,"P2P: Failed to update supported channel list");
      }
    }
  }
  return;
}
