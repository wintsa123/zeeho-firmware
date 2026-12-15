// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 LAB_0009c3e2、LAB_0009c42a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c3ae
// 地址：0x9c3ae
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009c3ae(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = *(uint *)(iVar4 + -0x5c);
  if ((*(uint *)(param_1 + 0x4c) & 0xbfffffff) == uVar6) {
    uVar2 = 0;
  }
  else {
    puVar5 = (uint *)(param_1 + 0x4c);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar5);
      uVar3 = *puVar5;
      if (uVar3 != 0) break;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
      if (bVar1) {
        *puVar5 = uVar6;
      }
      uVar3 = 0;
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (uVar3 != 0) {
LAB_0009c3e2:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar5);
        uVar3 = *puVar5;
        if (uVar3 != 0) break;
        bVar1 = (bool)hasExclusiveAccess(puVar5);
        if (bVar1) {
          *puVar5 = uVar6 | 0x40000000;
        }
        uVar3 = 0;
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      if (uVar3 != 0) {
        if (-1 < (int)(uVar3 << 1)) goto LAB_0009c42a;
        goto LAB_0009c406;
      }
    }
    uVar2 = 1;
  }
  return CONCAT44(param_2,uVar2);
LAB_0009c42a:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar5);
    param_2 = *puVar5;
    if (*puVar5 != uVar3) goto LAB_0009c436;
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = uVar3 | 0x40000000;
  param_2 = uVar3;
LAB_0009c436:
  DataMemoryBarrier(0x1b);
  if (param_2 == uVar3) {
LAB_0009c406:
    param_2 = 0x80;
    software_interrupt(0);
    if (param_1 == -0x72) {
      param_2 = 0;
      software_interrupt(0);
    }
  }
  goto LAB_0009c3e2;
}
