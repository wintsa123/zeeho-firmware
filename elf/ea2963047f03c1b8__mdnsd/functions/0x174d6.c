// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000324dc、FUN_0003debc、free、FUN_00015c58、FUN_00033476，使用字符串 "ReleaseCacheRecord: ERROR!! cg NULL for %##s …"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000174d6
// 地址：0x174d6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000174d6(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;
  void *__ptr_00;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 uVar4;

  uVar1 = FUN_000324dc(param_2[8]);
  FUN_0003debc(uVar1,499);
  __ptr = (undefined4 *)param_2[9];
  if ((__ptr != (undefined4 *)0x0) && (__ptr != param_2 + 0x1c)) {
    free(__ptr);
  }
  param_2[9] = 0;
  iVar2 = FUN_00015c58(param_1,extraout_r1,param_2 + 1,0,param_4);
  if ((iVar2 == 0) && (DAT_0007ad18 != 0)) {
    uVar4 = param_2[8];
    uVar1 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
    FUN_0003cd9c(3,"ReleaseCacheRecord: ERROR!! cg NULL for %##s (%s)",uVar4,uVar1);
  }
  __ptr_00 = (void *)param_2[8];
  if (((__ptr_00 != (void *)0x0) && (iVar2 != 0)) && (__ptr_00 != *(void **)(iVar2 + 0x10))) {
    free(__ptr_00);
  }
  param_2[8] = 0;
  if (param_2[0xb] != 0) {
    FUN_0003d978();
  }
  param_2[0xb] = 0;
  if (param_2[7] == 0) {
    *(uint *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) - (uint)*(ushort *)(param_2 + 4);
    uVar3 = (uint)(ushort)(*(short *)((int)param_2 + 6) - 0x2b);
    if ((uVar3 < 8) && ((~(0xb9U >> (uVar3 & 0xff)) & 1) == 0)) {
      FUN_00011e54(param_1,1,0,*(undefined2 *)(param_2 + 4));
    }
  }
  FUN_00015780(param_1,param_2 + 0x15);
  FUN_00015780(param_1,param_2 + 0x16);
  *param_2 = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 **)(param_1 + 0x2e4) = param_2;
  *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + -1;
  return;
}
