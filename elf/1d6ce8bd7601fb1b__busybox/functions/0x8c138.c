// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 DAT_000dafa4、LAB_0008c188，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c138
// 地址：0x8c138
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0008c138(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  piVar1 = param_1;
  if (DAT_000dafa4 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      if (iVar2 != 0) break;
      bVar4 = (bool)hasExclusiveAccess(param_1);
      if (bVar4) {
        *param_1 = -0x7fffffff;
      }
      iVar2 = 0;
    } while (!bVar4);
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) {
      piVar1 = (int *)0xa;
      do {
        if (iVar2 < 0) {
          iVar2 = iVar2 + 0x7fffffff;
        }
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          iVar3 = *param_1;
          if (iVar2 != iVar3) goto LAB_0008c188;
          bVar4 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar4);
        *param_1 = iVar2 + -0x7fffffff;
LAB_0008c188:
        DataMemoryBarrier(0x1b);
        if (iVar2 == iVar3) {
          return piVar1;
        }
        piVar1 = (int *)((int)piVar1 + -1);
        iVar2 = iVar3;
      } while (piVar1 != (int *)0x0);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar4 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar4);
      *param_1 = iVar2 + 1;
      DataMemoryBarrier(0x1b);
      piVar1 = (int *)0x0;
      iVar2 = iVar2 + 1;
      do {
        if (iVar2 < 0) {
          software_interrupt(0);
          piVar1 = (int *)((int)param_1 + 0x26);
          if ((int *)((int)param_1 + 0x26) == (int *)0x0) {
            software_interrupt(0);
            piVar1 = param_1;
          }
          iVar2 = iVar2 + 0x7fffffff;
        }
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          iVar3 = *param_1;
          if (iVar2 != iVar3) goto LAB_0008c1f0;
          bVar4 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar4);
        *param_1 = iVar2 + -0x80000000;
LAB_0008c1f0:
        DataMemoryBarrier(0x1b);
        bVar4 = iVar2 != iVar3;
        iVar2 = iVar3;
      } while (bVar4);
    }
  }
  return piVar1;
}
