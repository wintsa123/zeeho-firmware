// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002760c、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0001f598，使用字符串 "<jemalloc>: Error allocating TSD for arenas "，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_0002ef94
// 地址：0x2ef94
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002ef94(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char local_39;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  uVar5 = param_2 + DAT_0003ef20 & ~DAT_0003ef20;
  if (uVar5 == 0) {
    return 0;
  }
  iVar1 = FUN_0002760c();
  if (iVar1 == 0) {
    return 0;
  }
  local_39 = (char)param_4;
  if (param_1 != 0) goto LAB_0002f03e;
  puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef0c);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e3cc,auStack_38);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)FUN_0001f448(8);
      local_2c = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
        pcVar3 = "<jemalloc>: Error allocating TSD for arenas\n";
LAB_0002f020:
        FUN_0001f598(pcVar3);
        FUN_0000d860();
      }
      else {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        iVar4 = FUN_0000e88c(DAT_0003ef0c,puVar2);
        if (iVar4 != 0) {
          pcVar3 = "<jemalloc>: Error setting TSD for arenas\n";
          goto LAB_0002f020;
        }
      }
      FUN_0001f37e(&DAT_0003e3cc,auStack_38);
    }
  }
  param_1 = *(int *)(puVar2 + 4);
  if (param_1 == 0) {
    param_1 = FUN_000147d0();
  }
LAB_0002f03e:
  iVar4 = FUN_000250c0(param_1,uVar5,param_3,&local_39);
  if (iVar4 == 0) {
    FUN_00027648(iVar1);
    return 0;
  }
  *(int *)(iVar1 + 0x14) = iVar4;
  *(uint *)(iVar1 + 0x18) = uVar5;
  *(int *)(iVar1 + 0x1c) = param_1;
  FUN_0000a172(&DAT_0003e5f4);
  FUN_0002e98a(&DAT_0003e5f8,iVar1);
  FUN_0000a2b6(&DAT_0003e5f4);
  if (param_4 == 0) {
    if (DAT_0003e3d4 == '\0') {
      if (DAT_0003e3f0 != '\0') {
        if (local_39 != '\0') {
          return iVar4;
        }
        FUN_00008f78(iVar4,0,uVar5);
      }
    }
    else {
      FUN_00008f78(iVar4,0xa5,uVar5);
    }
  }
  return iVar4;
}
