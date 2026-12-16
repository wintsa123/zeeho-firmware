// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0009e36c，操作全局量 LAB_0009e210、LAB_0009e110，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e05c
// 地址：0x9e05c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009e0d4) */
/* WARNING: Removing unreachable block (ram,0x0009e0da) */

uint FUN_0009e05c(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *extraout_r3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_28 [3];

  if ((*param_1 & 0xf) == 0) {
    puVar4 = param_1 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar4);
      uVar2 = *puVar4;
      if (uVar2 != 0) break;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
      if (bVar1) {
        *puVar4 = 0x10;
      }
      uVar2 = 0;
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (uVar2 == 0) {
      return 0;
    }
  }
  if ((*param_1 & 0xf) == 0) {
    puVar4 = param_1 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar4);
      uVar2 = *puVar4;
      if (uVar2 != 0) break;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
      if (bVar1) {
        *puVar4 = 0x10;
      }
      uVar2 = 0;
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (uVar2 == 0) {
      return 0;
    }
  }
  uVar5 = *param_1;
  uVar2 = FUN_0009e36c(param_1);
  if (uVar2 != 0x10) {
    return uVar2;
  }
  if (-1 < (int)(uVar5 << 0x1c)) {
    iVar6 = 0x65;
    while (((iVar6 = iVar6 + -1, iVar6 != 0 && (param_1[1] != 0)) && (param_1[2] == 0))) {
      DataMemoryBarrier(0x1b);
    }
    do {
      do {
        uVar2 = FUN_0009e36c(param_1);
        if (uVar2 != 0x10) {
          return uVar2;
        }
        uVar2 = param_1[1];
      } while (((uVar2 & 0x3fffffff) == 0) && ((uVar2 == 0 || ((int)(uVar5 << 0x1d) < 0))));
      if (((uVar5 & 3) == 2) &&
         (iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(uint *)(iVar6 + -0x5c) == (uVar2 & 0x3fffffff))) {
        return 0x23;
      }
      puVar4 = param_1 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar4);
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 + 1;
      DataMemoryBarrier(0x1b);
      puVar3 = param_1 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar3);
        if (uVar2 != *puVar3) goto LAB_0009e210;
        bVar1 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar1);
      *puVar3 = uVar2 | 0x80000000;
LAB_0009e210:
      DataMemoryBarrier(0x1b);
      uVar2 = FUN_0009f7a4(puVar3,uVar2 | 0x80000000,0,0,~uVar5 & 0x80);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar4);
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 - 1;
      DataMemoryBarrier(0x1b);
      if ((uVar2 & 0xfffffffb) != 0) {
        return uVar2;
      }
    } while( true );
  }
  uVar2 = *param_1;
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = ~uVar2 & 0x80;
  puVar4 = extraout_r3;
  if (uVar5 == 0) {
    puVar4 = param_1 + 4;
  }
  if (uVar5 == 0) {
    *(uint **)(iVar6 + -0x20) = puVar4;
  }
  do {
    software_interrupt(0);
  } while (param_1 == (uint *)0xfffffff8);
  if (param_1 != (uint *)0xfffffffc) {
    *(undefined4 *)(iVar6 + -0x20) = 0;
    if (param_1 == (uint *)0xffffff8e) {
      return 0x6e;
    }
    if ((int)(param_1 + 1) < -0x6e) goto LAB_0009e110;
    if (param_1 != (uint *)0xfffffffc) {
      if ((param_1 == (uint *)0xffffffd9) && ((uVar2 & 3) == 2)) {
        return 0x23;
      }
      goto LAB_0009e110;
    }
  }
  if (((int)(uVar2 << 0x1d) < 0) || ((-1 < (int)(param_1[1] << 1) && (param_1[2] == 0)))) {
    param_1[5] = 0xffffffff;
    uVar2 = FUN_0009e36c(param_1,uVar5 | 6);
    return uVar2;
  }
  DataMemoryBarrier(0x1b);
  param_1[2] = 0xffffffff;
  DataMemoryBarrier(0x1b);
  software_interrupt(0);
  *(undefined4 *)(iVar6 + -0x20) = 0;
LAB_0009e110:
  do {
    local_28[0] = 0;
    iVar6 = FUN_0009f7a4(local_28,0,0,0,1);
  } while (iVar6 != 0x6e);
  return 0x6e;
}
