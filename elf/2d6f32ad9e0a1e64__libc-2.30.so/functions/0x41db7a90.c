// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db7ad0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41db7a90
// 地址：0x41db7a90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41db7a90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == (int *)0x0) {
    param_1 = stderr;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (-1 < *param_1 << 0x10) {
    piVar1 = (int *)param_1[0x12];
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_41db7ad0;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41db7ad0:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar1 = (int *)param_1[0x12];
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  uVar4 = param_1[0xf];
  param_1[0xf] = uVar4 | 2;
  uVar2 = FUN_41db78d4(param_1,param_2,&uStack_8,0);
  param_1[0xf] = uVar4;
  if (-1 < *param_1 << 0x10) {
    piVar1 = (int *)param_1[0x12];
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar3 = *piVar1;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return uVar2;
}
