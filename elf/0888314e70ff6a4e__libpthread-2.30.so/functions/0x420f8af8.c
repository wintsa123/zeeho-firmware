// 功能：内部函数：中止执行流程或报告断言失败；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420ffc30，使用字符串 "type == PTHREAD_MUTEX_ERRORCHECK_NP"，并访问全局量 DAT_421122cc，按多分支选择处理路径。
// 名称：FUN_420f8af8
// 地址：0x420f8af8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420ff10e) */
/* WARNING: Removing unreachable block (ram,0x420ff112) */
/* WARNING: Removing unreachable block (ram,0x420ff114) */
/* WARNING: Removing unreachable block (ram,0x420ff116) */
/* WARNING: Removing unreachable block (ram,0x420ff11a) */
/* WARNING: Removing unreachable block (ram,0x420ff11c) */
/* WARNING: Removing unreachable block (ram,0x420ff36a) */
/* WARNING: Removing unreachable block (ram,0x420ff122) */
/* WARNING: Removing unreachable block (ram,0x420ff1e6) */
/* WARNING: Removing unreachable block (ram,0x420ff1f8) */
/* WARNING: Removing unreachable block (ram,0x420ff204) */
/* WARNING: Removing unreachable block (ram,0x420ff206) */
/* WARNING: Removing unreachable block (ram,0x420ff128) */
/* WARNING: Removing unreachable block (ram,0x420ff12c) */
/* WARNING: Removing unreachable block (ram,0x420ff12e) */
/* WARNING: Removing unreachable block (ram,0x420ff130) */
/* WARNING: Removing unreachable block (ram,0x420ff134) */
/* WARNING: Removing unreachable block (ram,0x420ff136) */
/* WARNING: Removing unreachable block (ram,0x420ff13c) */
/* WARNING: Removing unreachable block (ram,0x420ff2fe) */
/* WARNING: Removing unreachable block (ram,0x420ff14e) */
/* WARNING: Removing unreachable block (ram,0x420ff160) */
/* WARNING: Removing unreachable block (ram,0x420ff162) */
/* WARNING: Removing unreachable block (ram,0x420ff30a) */
/* WARNING: Removing unreachable block (ram,0x420ff31a) */
/* WARNING: Removing unreachable block (ram,0x420ff31c) */
/* WARNING: Removing unreachable block (ram,0x420ff322) */
/* WARNING: Type propagation algorithm not settling */

int FUN_420f8af8(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_2c [5];
  undefined4 uStack_18;

  uVar11 = param_1[3];
  uVar7 = uVar11 & 0x17f;
  uStack_18 = param_4;
  if ((uVar11 & 0x7c) == 0) {
    if (uVar7 != 0) {
      if (uVar7 == 0x100) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          uVar7 = *param_1;
          bVar15 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar15);
        *param_1 = 0;
        if ((int)uVar7 < 2) {
          return 0;
        }
        FUN_420ffc30(param_1,uVar11 & 0x80 ^ 0x81,1,0);
        return 0;
      }
      if ((uVar11 & 0x7f) == 1) {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
          return 1;
        }
        uVar7 = param_1[1];
        param_1[1] = uVar7 - 1;
        if (uVar7 - 1 != 0) {
          return 0;
        }
      }
      else if ((uVar11 & 0x7f) != 3) {
        if (uVar7 != 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("type == PTHREAD_MUTEX_ERRORCHECK_NP","pthread_mutex_unlock.c",0x57,
                        "__pthread_mutex_unlock_usercnt");
        }
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
          return 1;
        }
        if (*param_1 == 0) {
          return 1;
        }
      }
    }
    param_1[2] = 0;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar7 = *param_1;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
    if (1 < (int)uVar7) {
      FUN_420ffc30(param_1,uVar11 & 0x80 ^ 0x81,1);
    }
    return 0;
  }
  uVar7 = param_1[3];
  switch(uVar7 & 0x7f) {
  case 0x10:
  case 0x12:
  case 0x13:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if ((*param_1 & 0x3fffffff) != *(uint *)(iVar4 + -0x458) || *param_1 == 0) {
      return 1;
    }
    if (param_1[2] == 0x7fffffff) {
      uVar7 = 0x7ffffffe;
    }
    else {
      uVar7 = 0;
    }
    goto code_r0x420f8888;
  case 0x11:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if (((*param_1 & 0x3fffffff) == *(uint *)(iVar4 + -0x458)) && (param_1[2] == 0x7fffffff)) {
      uVar11 = param_1[1];
      uVar7 = 0x7ffffffe;
      param_1[1] = uVar11 - 1;
      if (uVar11 - 1 != 0) {
        return 0x83;
      }
    }
    else {
      if (*(uint *)(iVar4 + -0x458) != param_1[2]) {
        return 1;
      }
      uVar11 = param_1[1];
      param_1[1] = uVar11 - 1;
      uVar7 = 0;
      if (uVar11 - 1 != 0) {
        return 0;
      }
    }
code_r0x420f8888:
    puVar9 = param_1 + 5;
    *(uint **)(iVar3 + 0x78) = puVar9;
    puVar10 = (uint *)(*(uint *)(iVar3 + 0x70) & 0xfffffffe);
    if (puVar9 == puVar10) {
      *(uint *)(iVar3 + 0x70) = param_1[5];
    }
    else {
      uVar11 = *puVar10;
      while (puVar1 = (uint *)(uVar11 & 0xfffffffe), puVar9 != puVar1) {
        puVar10 = puVar1;
        uVar11 = *puVar1;
      }
      *puVar10 = *puVar1;
      param_1[5] = 0;
    }
    param_1[2] = uVar7;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar7 = *param_1;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
    if ((int)uVar7 < 0) {
      FUN_420ffc30(param_1,1,1);
    }
    *(undefined4 *)(iVar3 + 0x78) = 0;
    return 0;
  default:
    return 0x16;
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x32:
  case 0x33:
    uVar11 = *param_1;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if ((uVar11 & 0x3fffffff) != *(uint *)(iVar4 + -0x458) || uVar11 == 0) {
      return 1;
    }
    uVar8 = 0;
    if (((uVar7 & 0x10) != 0) && (uVar8 = 0x7ffffffe, param_1[2] != 0x7fffffff)) {
      uVar8 = 0;
    }
code_r0x420f8a98:
    if (-1 < (int)(uVar7 << 0x1b)) goto code_r0x420f8980;
    break;
  case 0x21:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if (param_1[2] != *(uint *)(iVar4 + -0x458)) {
      return 1;
    }
    uVar11 = param_1[1];
    param_1[1] = uVar11 - 1;
    if (uVar11 - 1 != 0) {
      return 0;
    }
    uVar11 = *param_1;
    uVar8 = 0;
    goto code_r0x420f8980;
  case 0x31:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    uVar11 = *param_1;
    if (((uVar11 & 0x3fffffff) == *(uint *)(iVar4 + -0x458)) && (param_1[2] == 0x7fffffff)) {
      uVar8 = param_1[1];
      param_1[1] = uVar8 - 1;
      if (uVar8 - 1 != 0) {
        return 0x83;
      }
      uVar8 = 0x7ffffffe;
      goto code_r0x420f8a98;
    }
    if (*(uint *)(iVar4 + -0x458) != param_1[2]) {
      return 1;
    }
    uVar7 = param_1[1];
    param_1[1] = uVar7 - 1;
    uVar8 = 0;
    if (uVar7 - 1 != 0) {
      return 0;
    }
    break;
  case 0x41:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
      return 1;
    }
    uVar7 = param_1[1];
    param_1[1] = uVar7 - 1;
    if (uVar7 - 1 != 0) {
      return 0;
    }
  case 0x40:
  case 0x43:
    uVar7 = *param_1;
    goto code_r0x420f8900;
  case 0x42:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
      return 1;
    }
    uVar7 = *param_1;
    if ((uVar7 & 0x7ffff) == 0) {
      return 1;
    }
code_r0x420f8900:
    param_1[2] = 0;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    do {
      uVar11 = uVar7;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar7 = *param_1;
        if (uVar7 != uVar11) goto code_r0x420f892a;
        bVar15 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar15);
      *param_1 = uVar11 & 0xfff80000;
code_r0x420f892a:
    } while (uVar7 != uVar11);
    if ((uVar7 & 0x7fffe) != 0) {
      FUN_420ffc30(param_1,param_1[3] & 0x80 ^ 0x81,1,0);
    }
    iVar2 = (int)uVar11 >> 0x13;
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar12 = (int *)piVar13[-0x84];
    iVar4 = DAT_421122cc;
    iVar3 = DAT_421122c8;
    if (piVar12 == (int *)0x0) {
      if (DAT_421122c8 == -1 || DAT_421122cc == -1) {
        FUN_420ff0c0();
      }
      iVar4 = DAT_421122cc;
      iVar3 = DAT_421122c8;
      piVar12 = calloc(((DAT_421122c8 - DAT_421122cc) + 2) * 4,1);
      if (piVar12 == (int *)0x0) {
        return 0xc;
      }
      piVar13[-0x84] = (int)piVar12;
      *piVar12 = iVar4 + -1;
    }
    if (iVar2 == -1) {
      return 0;
    }
    if (iVar3 < iVar2 || iVar2 < iVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous_prio == -1 || (previous_prio >= fifo_min_prio && previous_prio <= fifo_max_prio)"
                    ,"tpp.c",0x55,"__pthread_tpp_change_priority");
    }
    iVar5 = iVar2 - iVar4;
    iVar14 = *piVar12;
    iVar3 = piVar12[iVar5 + 1];
    piVar12[iVar5 + 1] = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return 0;
    }
    bVar15 = iVar2 == 0;
    if (-1 < iVar2) {
      bVar15 = iVar2 == iVar14;
    }
    if (!bVar15) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    if (iVar4 <= iVar2) {
      piVar6 = piVar12 + iVar5 + 1;
      do {
        piVar6 = piVar6 + -1;
        if (*piVar6 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar4 <= iVar2);
      if (iVar2 == iVar14) {
        return 0;
      }
    }
    piVar6 = piVar13 + -0xab;
    do {
      ExclusiveAccess(piVar6);
      bVar15 = *piVar6 == 0;
      if (!bVar15) goto LAB_420ff18e;
      bVar15 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar15);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar15 = true;
LAB_420ff18e:
    if (!bVar15) {
      FUN_420fdabc(piVar6);
    }
    uVar7 = piVar13[-0x10e];
    *piVar12 = iVar2;
    if ((int)(uVar7 << 0x1a) < 0) {
joined_r0x420ff2be:
      if (-1 < (int)(uVar7 << 0x19)) {
        iVar3 = 0;
LAB_420ff2c4:
        iVar4 = __sched_getscheduler(piVar13[-0x116]);
        piVar13[-0xa6] = iVar4;
        if (iVar4 == -1) {
          iVar3 = *piVar13;
        }
        else {
          piVar13[-0x10e] = piVar13[-0x10e] | 0x40;
        }
        goto joined_r0x420ff2ac;
      }
    }
    else {
      iVar3 = __sched_getparam(piVar13[-0x116],piVar13 + -0xa7);
      if (iVar3 == 0) {
        uVar7 = piVar13[-0x10e];
        piVar13[-0x10e] = uVar7 | 0x20;
        goto joined_r0x420ff2be;
      }
      iVar3 = *piVar13;
      if (-1 < piVar13[-0x10e] << 0x19) goto LAB_420ff2c4;
joined_r0x420ff2ac:
      if (iVar3 != 0) goto LAB_420ff1c6;
    }
    aiStack_2c[0] = piVar13[-0xa7];
    if (aiStack_2c[0] < iVar2) {
      aiStack_2c[0] = iVar2;
LAB_420ff1b0:
      iVar3 = __sched_setscheduler(piVar13[-0x116],piVar13[-0xa6],aiStack_2c);
      if (iVar3 < 0) {
        iVar3 = *piVar13;
        goto LAB_420ff1c6;
      }
    }
    else if (aiStack_2c[0] < iVar14) goto LAB_420ff1b0;
    iVar3 = 0;
LAB_420ff1c6:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar15 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar15);
    *piVar6 = 0;
    if (1 < iVar4) {
      FUN_420ffc30(piVar6,0x81,1);
    }
    return iVar3;
  }
  puVar9 = param_1 + 5;
  *(uint *)(iVar3 + 0x78) = (uint)puVar9 | 1;
  puVar10 = (uint *)(*(uint *)(iVar3 + 0x70) & 0xfffffffe);
  if (puVar9 == puVar10) {
    uVar7 = param_1[3];
    uVar11 = *param_1;
    *(uint *)(iVar3 + 0x70) = param_1[5];
  }
  else {
    uVar7 = *puVar10;
    while (puVar1 = (uint *)(uVar7 & 0xfffffffe), puVar9 != puVar1) {
      puVar10 = puVar1;
      uVar7 = *puVar1;
    }
    *puVar10 = *puVar1;
    uVar7 = param_1[3];
    uVar11 = *param_1;
    param_1[5] = 0;
  }
code_r0x420f8980:
  param_1[2] = uVar8;
  if (param_2 != 0) {
    param_1[4] = param_1[4] - 1;
  }
  if ((int)(uVar7 << 0x1b) < 0) {
    uVar7 = 0x80;
  }
  else {
    uVar7 = uVar7 & 0x80;
  }
  do {
    if (((int)uVar11 < 0) || (*(uint *)(iVar3 + 0x68) != uVar11)) {
      FUN_420ffc30(param_1,uVar7 ^ 0x87);
      break;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar8 = *param_1;
      if (uVar8 != uVar11) goto code_r0x420f89b4;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
code_r0x420f89b4:
    bVar15 = uVar8 != uVar11;
    uVar11 = uVar8;
  } while (bVar15);
  *(undefined4 *)(iVar3 + 0x78) = 0;
  return 0;
}
