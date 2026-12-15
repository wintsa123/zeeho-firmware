// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc，操作全局量 LAB_420ff3de、LAB_420ff3e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_420ff3a8
// 地址：0x420ff3a8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420ff3a8(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(iVar4 + -0x438) & 0x60) == 0x60) {
    return *(undefined4 *)(iVar4 + -0x29c);
  }
  piVar3 = (int *)(iVar4 + -0x2ac);
  do {
    ExclusiveAccess(piVar3);
    bVar6 = *piVar3 == 0;
    if (!bVar6) goto LAB_420ff3de;
    bVar6 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar6);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420ff3de:
  if (!bVar6) {
    FUN_420fdabc(piVar3);
  }
  uVar2 = *(uint *)(iVar4 + -0x438);
  if ((int)(uVar2 << 0x1a) < 0) {
LAB_420ff3e8:
    if (-1 < (int)(uVar2 << 0x19)) {
      iVar1 = __sched_getscheduler(*(undefined4 *)(iVar4 + -0x458));
      *(int *)(iVar4 + -0x298) = iVar1;
      if (iVar1 == -1) goto LAB_420ff418;
      *(uint *)(iVar4 + -0x438) = *(uint *)(iVar4 + -0x438) | 0x40;
    }
    uVar5 = *(undefined4 *)(iVar4 + -0x29c);
  }
  else {
    iVar1 = __sched_getparam(*(undefined4 *)(iVar4 + -0x458),iVar4 + -0x29c);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(iVar4 + -0x438) | 0x20;
      *(uint *)(iVar4 + -0x438) = uVar2;
      goto LAB_420ff3e8;
    }
    if (-1 < (int)(*(uint *)(iVar4 + -0x438) << 0x19)) {
      iVar1 = __sched_getscheduler(*(undefined4 *)(iVar4 + -0x458));
      *(int *)(iVar4 + -0x298) = iVar1;
      if (iVar1 != -1) {
        uVar5 = 0xffffffff;
        *(uint *)(iVar4 + -0x438) = *(uint *)(iVar4 + -0x438) | 0x40;
        goto LAB_420ff3f0;
      }
    }
LAB_420ff418:
    uVar5 = 0xffffffff;
  }
LAB_420ff3f0:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar6 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar6);
  *piVar3 = 0;
  if (1 < iVar4) {
    FUN_420ffc30(piVar3,0x81,1);
  }
  return uVar5;
}
