// 功能：实现 omp_target_memcpy：处理相关业务逻辑；调用 FUN_0002a118、memcpy、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0002b0ce、LAB_0002b19c，根据条件分支处理，包含循环遍历。
// 名称：omp_target_memcpy
// 地址：0x2b0a0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
omp_target_memcpy(int param_1,int param_2,size_t param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;

  iVar3 = param_4;
  if (param_6 == -2) {
LAB_0002b0ce:
    if (param_7 == -2) goto LAB_0002b19c;
    iVar1 = 0;
LAB_0002b0d6:
    if (param_7 < 0) {
      return 0x16;
    }
    iVar2 = FUN_0002a118(param_7);
    if (iVar2 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar2 + 4) & 5) != 4) {
      if (iVar1 == 0) {
LAB_0002b19c:
        memcpy((void *)(param_1 + param_4),(void *)(param_2 + param_5),param_3);
        return 0;
      }
      goto LAB_0002b0f2;
    }
    if (iVar1 == 0) {
      piVar4 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar4);
        bVar5 = *piVar4 == 0;
        if (!bVar5) goto LAB_0002b1ca;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_0002b1ca:
      if (!bVar5) {
        FUN_000258e4(piVar4);
      }
      iVar3 = (**(code **)(iVar2 + 0x3c))
                        (*(undefined4 *)(iVar2 + 8),param_1 + param_4,param_2 + param_5,param_3,
                         iVar3);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 0;
      if (iVar1 < 0) {
        FUN_00025a80(piVar4);
        if (iVar3 == 0) {
          return 0x16;
        }
        return 0;
      }
      goto joined_r0x0002b1f6;
    }
    if (iVar2 != iVar1) {
      return 0x16;
    }
    piVar4 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002b16a;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002b16a:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = (**(code **)(iVar1 + 0x44))
                      (*(undefined4 *)(iVar1 + 8),param_1 + param_4,param_2 + param_5,param_3);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  else {
    if (param_6 < 0) {
      return 0x16;
    }
    iVar1 = FUN_0002a118(param_6);
    if (iVar1 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto LAB_0002b0ce;
    if (param_7 != -2) goto LAB_0002b0d6;
LAB_0002b0f2:
    piVar4 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002b10c;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002b10c:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = (**(code **)(iVar1 + 0x40))
                      (*(undefined4 *)(iVar1 + 8),param_1 + param_4,param_2 + param_5,param_3);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  if (iVar1 < 0) {
    FUN_00025a80(piVar4);
  }
joined_r0x0002b1f6:
  if (iVar3 == 0) {
    return 0x16;
  }
  return 0;
}
