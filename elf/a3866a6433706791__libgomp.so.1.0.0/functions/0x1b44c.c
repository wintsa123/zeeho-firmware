// 功能：实现 GOMP_loop_ordered_start：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_0002407c、FUN_000253f4、FUN_00023f58、ExclusiveAccess，操作全局量 LAB_0001b4c8、LAB_0001b4cc，按多分支选择处理路径，包含循环遍历。
// 名称：GOMP_loop_ordered_start
// 地址：0x1b44c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_loop_ordered_start
               (int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,int param_8,uint *param_9)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = param_9;
  iVar5 = param_8;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  if (param_8 != 0) {
    FUN_0002407c();
  }
  iVar2 = 1;
  if (puVar1 != (uint *)0x0) {
    iVar2 = *puVar1 + 1;
  }
  iVar2 = FUN_000253f4(iVar2);
  if (iVar2 == 0) {
    if (iVar5 != 0) {
      FUN_00023f58(iVar5,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x54));
    }
    piVar3 = *(int **)(iVar7 + 0xc);
    iVar2 = *piVar3;
    if (iVar2 != 1) {
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar9 = *piVar3 == 0;
        if (!bVar9) goto LAB_0001b4c8;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_0001b4c8:
      if (!bVar9) {
        FUN_000258e4();
      }
      goto LAB_0001b4cc;
    }
    if (puVar1 != (uint *)0x0) goto LAB_0001b4d8;
switchD_0001b500_caseD_1:
    iVar5 = FUN_0001a374(param_6,param_7);
    uVar6 = (uint)(iVar5 == 0);
  }
  else {
    iVar2 = FUN_0001ac1c(param_4,&param_5);
    bVar9 = param_3 == 0;
    uVar6 = param_3;
    if (0 < (int)param_3) {
      uVar6 = param_1 - param_2;
      bVar9 = param_1 == param_2;
    }
    bVar8 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar9 && (int)uVar6 < 0 == bVar8) {
      param_2 = param_1;
    }
    piVar3 = *(int **)(iVar7 + 0xc);
    *piVar3 = iVar2;
    piVar3[2] = param_5;
    if (bVar9 || (int)uVar6 < 0 != bVar8) {
      piVar3[0x12] = param_1;
      if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
      piVar3[3] = param_2;
      piVar3[4] = param_3;
      if (iVar2 == 2) goto LAB_0001b646;
LAB_0001b59c:
      if (iVar5 != 0) {
LAB_0001b5a2:
        GOMP_taskgroup_reduction_register(iVar5);
        *(undefined1 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar7 + 0xc) + 0x54) = iVar5;
      }
      if (iVar2 != 1) {
        piVar3 = *(int **)(iVar7 + 0xc);
        goto LAB_0001b5d4;
      }
      FUN_0001daa8();
    }
    else {
      piVar3[3] = param_2;
      piVar3[4] = param_3;
      piVar3[0x12] = param_1;
      if (iVar2 != 2) goto LAB_0001b59c;
LAB_0001b646:
      uVar6 = param_3 * param_5;
      uVar4 = 1;
      piVar3[2] = uVar6;
      if (*(uint **)(iVar7 + 8) != (uint *)0x0) {
        uVar4 = **(uint **)(iVar7 + 8);
      }
      if ((int)param_3 < 1) {
        uVar6 = -uVar6;
        if (0x7fff < (uVar4 | uVar6)) goto LAB_0001b694;
        piVar3[1] = (uint)((int)(uVar4 * uVar6 + uVar6 + -0x7ffffffe) <= param_2);
joined_r0x0001b69c:
        if (iVar5 == 0) goto LAB_0001b5d4;
        goto LAB_0001b5a2;
      }
      if (0x7fff < (uVar6 | uVar4)) {
LAB_0001b694:
        piVar3[1] = 0;
        goto joined_r0x0001b69c;
      }
      piVar3[1] = (uint)(param_2 < (int)(0x7fffffff - (uVar4 * uVar6 + uVar6)));
      if (iVar5 != 0) goto LAB_0001b5a2;
LAB_0001b5d4:
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar9 = *piVar3 == 0;
        if (!bVar9) goto LAB_0001b5ec;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_0001b5ec:
      if (!bVar9) {
        FUN_000258e4();
      }
    }
    if (*(int *)(iVar7 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar7 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = *(int *)(iVar7 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
LAB_0001b4cc:
    if (puVar1 != (uint *)0x0) {
      piVar3 = *(int **)(iVar7 + 0xc);
LAB_0001b4d8:
      if (*(int **)(iVar7 + 8) == (int *)0x0) {
        iVar5 = 4;
      }
      else {
        iVar5 = **(int **)(iVar7 + 8) << 2;
      }
      *puVar1 = piVar3[8] + iVar5 + 7U & 0xfffffff8;
    }
    switch(iVar2) {
    case 1:
    case 4:
      goto switchD_0001b500_caseD_1;
    case 2:
      uVar6 = FUN_0001a538(param_6,param_7);
      break;
    case 3:
      uVar6 = FUN_0001a638(param_6,param_7);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar6 != 0) {
      FUN_0001d8bc();
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar7 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar9 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar9);
    *piVar3 = 0;
    if (iVar5 < 0) {
      FUN_00025a80();
    }
  }
  return uVar6;
}
