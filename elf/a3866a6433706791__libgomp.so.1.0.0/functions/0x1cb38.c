// 功能：实现 GOMP_loop_ull_ordered_start：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_0002407c、FUN_000253f4、FUN_00023f58、ExclusiveAccess，操作全局量 LAB_0001cbb8、LAB_0001cbbc，按多分支选择处理路径，包含循环遍历。
// 名称：GOMP_loop_ull_ordered_start
// 地址：0x1cb38
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_loop_ull_ordered_start
               (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7,int param_8,undefined4 param_9,undefined4 param_10,uint param_11,
               int param_12,undefined4 param_13,undefined4 param_14,int param_15,uint *param_16)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = param_16;
  iVar4 = param_15;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  if (param_15 != 0) {
    FUN_0002407c();
  }
  iVar2 = 1;
  if (puVar1 != (uint *)0x0) {
    iVar2 = *puVar1 + 1;
  }
  iVar2 = FUN_000253f4(iVar2);
  if (iVar2 == 0) {
    if (iVar4 != 0) {
      FUN_00023f58(iVar4,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x54));
    }
    piVar3 = *(int **)(iVar5 + 0xc);
    iVar2 = *piVar3;
    if (iVar2 != 1) {
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar7 = *piVar3 == 0;
        if (!bVar7) goto LAB_0001cbb8;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_0001cbb8:
      if (!bVar7) {
        FUN_000258e4();
      }
      goto LAB_0001cbbc;
    }
    if (puVar1 != (uint *)0x0) goto LAB_0001cbc8;
switchD_0001cbf0_caseD_1:
    iVar4 = FUN_0001a758(param_13,param_14);
    uVar6 = (uint)(iVar4 == 0);
  }
  else {
    iVar2 = FUN_0001c0f8(param_9,&param_11);
    uVar6 = param_1 & 1;
    bVar7 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar7 = param_3 <= param_5;
    }
    if (bVar7) {
      uVar6 = 0;
    }
    piVar3 = *(int **)(iVar5 + 0xc);
    *piVar3 = iVar2;
    piVar3[2] = param_11;
    piVar3[3] = param_12;
    if (uVar6 == 0) {
      bVar7 = param_6 <= param_4;
      if (param_4 == param_6) {
        bVar7 = param_5 <= param_3;
      }
      uVar6 = (param_1 ^ 1) & 1;
      if (bVar7) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        piVar3[6] = param_7;
        piVar3[7] = param_8;
        piVar3[0x12] = param_3;
        piVar3[0x13] = param_4;
        piVar3[4] = param_5;
        piVar3[5] = param_6;
        piVar3[1] = 0;
        if (iVar2 == 2) {
LAB_0001cd80:
          piVar3[2] = (int)((ulonglong)param_11 * (ulonglong)param_7);
          piVar3[3] = (int)((ulonglong)param_11 * (ulonglong)param_7 >> 0x20) +
                      param_7 * param_12 + param_11 * param_8;
        }
        if (param_1 != 0) goto LAB_0001ccd4;
      }
      else {
        piVar3[4] = param_3;
        piVar3[5] = param_4;
        piVar3[6] = param_7;
        piVar3[7] = param_8;
        piVar3[0x12] = param_3;
        piVar3[0x13] = param_4;
        piVar3[1] = 0;
        if (iVar2 == 2) goto LAB_0001cd80;
      }
      piVar3[1] = 2;
    }
    else {
      piVar3[4] = param_3;
      piVar3[5] = param_4;
      piVar3[6] = param_7;
      piVar3[7] = param_8;
      piVar3[0x12] = param_3;
      piVar3[0x13] = param_4;
      piVar3[1] = 0;
      if (iVar2 == 2) goto LAB_0001cd80;
    }
LAB_0001ccd4:
    if (iVar4 != 0) {
      GOMP_taskgroup_reduction_register(iVar4);
      *(undefined1 *)(*(int *)(*(int *)(iVar5 + 0x30) + 0x14) + 0x1a) = 1;
      *(int *)(*(int *)(iVar5 + 0xc) + 0x54) = iVar4;
    }
    if (iVar2 == 1) {
      FUN_0001daa8();
    }
    else {
      piVar3 = (int *)(*(int *)(iVar5 + 0xc) + 0x40);
      do {
        ExclusiveAccess(piVar3);
        bVar7 = *piVar3 == 0;
        if (!bVar7) goto LAB_0001cd28;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_0001cd28:
      if (!bVar7) {
        FUN_000258e4();
      }
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = *(int *)(iVar5 + 0xc);
      if (iVar4 != 1) {
        FUN_000266a4();
      }
    }
LAB_0001cbbc:
    if (puVar1 != (uint *)0x0) {
      piVar3 = *(int **)(iVar5 + 0xc);
LAB_0001cbc8:
      if (*(int **)(iVar5 + 8) == (int *)0x0) {
        iVar4 = 4;
      }
      else {
        iVar4 = **(int **)(iVar5 + 8) << 2;
      }
      *puVar1 = piVar3[8] + iVar4 + 7U & 0xfffffff8;
    }
    switch(iVar2) {
    case 1:
    case 4:
      goto switchD_0001cbf0_caseD_1;
    case 2:
      uVar6 = FUN_0001aab0(param_13,param_14);
      break;
    case 3:
      uVar6 = FUN_0001ab28(param_13,param_14);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar6 != 0) {
      FUN_0001d8bc();
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar5 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 0;
    if (iVar4 < 0) {
      FUN_00025a80();
    }
  }
  return uVar6;
}
