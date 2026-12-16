// 功能：实现 omp_target_memcpy_rect：处理相关业务逻辑；调用 FUN_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_0002b262、LAB_0002b28a，根据条件分支处理，包含循环遍历。
// 名称：omp_target_memcpy_rect
// 地址：0x2b220
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
omp_target_memcpy_rect
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,
          int param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int *local_34;

  if (param_1 == 0 && param_2 == 0) {
    return 0x7fffffff;
  }
  if (param_10 == -2) {
LAB_0002b262:
    if (param_11 == -2) goto LAB_0002b28a;
    iVar1 = 0;
LAB_0002b26a:
    if ((param_11 < 0) || (iVar2 = FUN_0002a118(param_11), iVar2 == 0)) {
      return 0x16;
    }
    if ((*(uint *)(iVar2 + 4) & 5) == 4) {
      if (iVar2 != iVar1 && iVar1 != 0) {
        return 0x16;
      }
      local_34 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(local_34);
        bVar4 = *local_34 == 0;
        if (!bVar4) goto LAB_0002b2f4;
        bVar4 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar4);
      *local_34 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002b2f4:
      if (!bVar4) {
        FUN_000258e4(local_34);
      }
      uVar3 = FUN_00027888(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar1,iVar2);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_34);
        iVar1 = *local_34;
        bVar4 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar4);
      *local_34 = 0;
      if (-1 < iVar1) {
        return uVar3;
      }
      goto LAB_0002b332;
    }
    if (iVar1 == 0) {
LAB_0002b28a:
      uVar3 = FUN_00027888(param_1,param_2,param_3,param_4);
      return uVar3;
    }
  }
  else {
    if (param_10 < 0) {
      return 0x16;
    }
    iVar1 = FUN_0002a118();
    if (iVar1 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto LAB_0002b262;
    if (param_11 != -2) goto LAB_0002b26a;
  }
  local_34 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(local_34);
    bVar4 = *local_34 == 0;
    if (!bVar4) goto LAB_0002b360;
    bVar4 = (bool)hasExclusiveAccess(local_34);
  } while (!bVar4);
  *local_34 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002b360:
  if (!bVar4) {
    FUN_000258e4(local_34);
  }
  uVar3 = FUN_00027888(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1
                       ,0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_34);
    iVar1 = *local_34;
    bVar4 = (bool)hasExclusiveAccess(local_34);
  } while (!bVar4);
  *local_34 = 0;
  if (-1 < iVar1) {
    return uVar3;
  }
LAB_0002b332:
  FUN_00025a80(local_34);
  return uVar3;
}
