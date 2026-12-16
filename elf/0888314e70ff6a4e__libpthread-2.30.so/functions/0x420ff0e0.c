// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_420ff0c0、calloc、__assert_fail、ExclusiveAccess，使用字符串 "previous_prio == -1 || (previous_prio >= fifo…"，并访问全局量 DAT_421122cc，根据条件分支处理。
// 名称：FUN_420ff0e0
// 地址：0x420ff0e0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_420ff0e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c [2];

  piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar7 = (int *)piVar8[-0x84];
  iVar2 = DAT_421122cc;
  iVar1 = DAT_421122c8;
  if (piVar7 == (int *)0x0) {
    if (DAT_421122c8 == -1 || DAT_421122cc == -1) {
      FUN_420ff0c0();
    }
    iVar2 = DAT_421122cc;
    iVar1 = DAT_421122c8;
    piVar7 = calloc(((DAT_421122c8 - DAT_421122cc) + 2) * 4,1);
    if (piVar7 == (int *)0x0) {
      return 0xc;
    }
    piVar8[-0x84] = (int)piVar7;
    *piVar7 = iVar2 + -1;
  }
  if (param_2 == -1) {
    if (param_1 == -1) {
      return 0;
    }
    if (iVar1 < param_1 || param_1 < iVar2) {
LAB_420ff358:
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous_prio == -1 || (previous_prio >= fifo_min_prio && previous_prio <= fifo_max_prio)"
                    ,"tpp.c",0x55,"__pthread_tpp_change_priority");
    }
    iVar3 = param_1 - iVar2;
    iVar9 = *piVar7;
    iVar1 = piVar7[iVar3 + 1];
    piVar7[iVar3 + 1] = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return 0;
    }
    bVar10 = param_1 == 0;
    if (-1 < param_1) {
      bVar10 = param_1 == iVar9;
    }
    if (!bVar10) {
      return 0;
    }
LAB_420ff242:
    iVar6 = param_1 + -1;
    if (iVar2 <= iVar6) {
      piVar5 = piVar7 + iVar3 + 1;
      do {
        piVar5 = piVar5 + -1;
        if (*piVar5 != 0) break;
        iVar6 = iVar6 + -1;
      } while (iVar2 <= iVar6);
      goto LAB_420ff16e;
    }
  }
  else {
    if (iVar1 < param_2 || param_2 < iVar2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("new_prio == -1 || (new_prio >= fifo_min_prio && new_prio <= fifo_max_prio)",
                    "tpp.c",0x52,"__pthread_tpp_change_priority");
    }
    iVar6 = param_2;
    if (param_1 == -1) {
      iVar9 = *piVar7;
      if (piVar7[(param_2 - iVar2) + 1] == -1) {
        return 0xb;
      }
      piVar7[(param_2 - iVar2) + 1] = piVar7[(param_2 - iVar2) + 1] + 1;
      if (param_2 < iVar9) {
        iVar6 = iVar9;
      }
    }
    else {
      if (iVar1 < param_1 || param_1 < iVar2) goto LAB_420ff358;
      iVar9 = *piVar7;
      if (piVar7[(param_2 - iVar2) + 1] == -1) {
        return 0xb;
      }
      iVar3 = param_1 - iVar2;
      piVar7[(param_2 - iVar2) + 1] = piVar7[(param_2 - iVar2) + 1] + 1;
      if (param_2 < iVar9) {
        iVar6 = iVar9;
      }
      iVar1 = piVar7[iVar3 + 1];
      piVar7[iVar3 + 1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (param_2 < param_1 && param_1 == iVar9)) goto LAB_420ff242;
    }
LAB_420ff16e:
    if (iVar6 == iVar9) {
      return 0;
    }
  }
  piVar5 = piVar8 + -0xab;
  do {
    ExclusiveAccess(piVar5);
    bVar10 = *piVar5 == 0;
    if (!bVar10) goto LAB_420ff18e;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420ff18e:
  if (!bVar10) {
    FUN_420fdabc(piVar5);
  }
  uVar4 = piVar8[-0x10e];
  *piVar7 = iVar6;
  if ((int)(uVar4 << 0x1a) < 0) {
joined_r0x420ff2be:
    if (-1 < (int)(uVar4 << 0x19)) {
      iVar1 = 0;
LAB_420ff2c4:
      iVar2 = __sched_getscheduler(piVar8[-0x116]);
      piVar8[-0xa6] = iVar2;
      if (iVar2 == -1) {
        iVar1 = *piVar8;
      }
      else {
        piVar8[-0x10e] = piVar8[-0x10e] | 0x40;
      }
      goto joined_r0x420ff2ac;
    }
  }
  else {
    iVar1 = __sched_getparam(piVar8[-0x116],piVar8 + -0xa7);
    if (iVar1 == 0) {
      uVar4 = piVar8[-0x10e];
      piVar8[-0x10e] = uVar4 | 0x20;
      goto joined_r0x420ff2be;
    }
    iVar1 = *piVar8;
    if (-1 < piVar8[-0x10e] << 0x19) goto LAB_420ff2c4;
joined_r0x420ff2ac:
    if (iVar1 != 0) goto LAB_420ff1c6;
  }
  local_2c[0] = piVar8[-0xa7];
  if (local_2c[0] < iVar6) {
    local_2c[0] = iVar6;
LAB_420ff1b0:
    iVar1 = __sched_setscheduler(piVar8[-0x116],piVar8[-0xa6],local_2c);
    if (iVar1 < 0) {
      iVar1 = *piVar8;
      goto LAB_420ff1c6;
    }
  }
  else if (local_2c[0] < iVar9) goto LAB_420ff1b0;
  iVar1 = 0;
LAB_420ff1c6:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = 0;
  if (1 < iVar2) {
    FUN_420ffc30(piVar5,0x81,1);
  }
  return iVar1;
}
