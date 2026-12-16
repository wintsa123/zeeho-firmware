// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0009e692、FUN_0009fb3c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0008f348、LAB_0008f3a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f974
// 地址：0x9f974
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f974(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_24 [12];

  thunk_FUN_0009e692();
  iVar2 = FUN_0009fb3c(param_1);
  if (iVar2 == 0) {
LAB_0008f348:
    uVar3 = 0;
  }
  else {
    iVar2 = 0x65;
    while (((iVar2 = iVar2 + -1, iVar2 != 0 && (*param_1 < 1)) && (param_1[1] == 0))) {
      DataMemoryBarrier(0x1b);
    }
    do {
      iVar2 = FUN_0009fb3c(param_1);
      if (iVar2 == 0) goto LAB_0008f348;
      piVar4 = param_1 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        if (*param_1 != 0) goto LAB_0008f3a0;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = -1;
LAB_0008f3a0:
      DataMemoryBarrier(0x1b);
      FUN_0009de5e(auStack_24,&LAB_0009fb24_1);
      iVar2 = FUN_0008ed38(param_1,0xffffffff,0,0,param_1[2]);
      FUN_0009de66(auStack_24,1);
    } while (iVar2 == 0);
    piVar4 = (int *)FUN_000986b4();
    *piVar4 = iVar2;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
