// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "mutex->__data.__owner == 0"，并访问全局量 LAB_420f8ce4，按多分支选择处理路径。
// 名称：FUN_420f901c
// 地址：0x420f901c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int FUN_420f901c(uint *param_1)

{
  uint uVar1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = param_1[3];
  if ((uVar2 & 0x7c) != 0) {
    uVar1 = param_1[3];
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = *(uint *)(iVar4 + -0x458);
    switch(uVar1 & 0x7f) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      puVar7 = param_1 + 5;
      *(uint **)(iVar4 + -0x448) = puVar7;
      uVar1 = *param_1;
LAB_420f8ce4:
      do {
        if (uVar1 == 0) {
          do {
            ExclusiveAccess(param_1);
            uVar1 = *param_1;
            if (uVar1 != 0) goto LAB_420f8cfe;
            bVar10 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar10);
          *param_1 = uVar9 | 0x80000000;
          DataMemoryBarrier(0x1b);
LAB_420f8cfe:
          if (uVar1 == 0) {
            if (param_1[2] == 0x7ffffffe) {
              param_1[1] = 0;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(param_1);
                uVar1 = *param_1;
                bVar10 = (bool)hasExclusiveAccess(param_1);
              } while (!bVar10);
              *param_1 = 0;
              if (1 < (int)uVar1) {
                FUN_420ffc30(param_1,1,1,0,uVar2);
              }
              *(undefined4 *)(iVar4 + -0x448) = 0;
              return 0x83;
            }
            param_1[1] = 1;
            param_1[5] = *(uint *)(iVar4 + -0x450);
            *(uint **)(iVar4 + -0x450) = puVar7;
            *(undefined4 *)(iVar4 + -0x448) = 0;
            goto LAB_420f8d20;
          }
        }
        if ((uVar1 & 0x40000000) == 0) {
          if ((uVar1 & 0x3fffffff) == uVar9) {
            if ((param_1[3] & 0x7f) == 0x12) {
              *(undefined4 *)(iVar4 + -0x448) = 0;
              return 0x23;
            }
            if ((param_1[3] & 0x7f) == 0x11) {
              uVar2 = param_1[1];
              *(undefined4 *)(iVar4 + -0x448) = 0;
              goto joined_r0x420f8f32;
            }
          }
          uVar8 = uVar1;
          if ((int)uVar1 < 0) {
LAB_420f8eb2:
            FUN_420ffc30(param_1,0,uVar8,0,uVar2);
          }
          else {
            uVar8 = uVar1 | 0x80000000;
            do {
              ExclusiveAccess(param_1);
              bVar10 = *param_1 == uVar1;
              if (!bVar10) goto LAB_420f8eac;
              bVar10 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar10);
            *param_1 = uVar8;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f8eac:
            if (bVar10) goto LAB_420f8eb2;
          }
          uVar1 = *param_1;
          goto LAB_420f8ce4;
        }
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar1) goto LAB_420f8efe;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = uVar9 | 0x80000000;
        DataMemoryBarrier(0x1b);
LAB_420f8efe:
        bVar10 = uVar1 != uVar8;
        uVar1 = uVar8;
      } while (bVar10);
      param_1[1] = 1;
      param_1[2] = 0x7fffffff;
      param_1[5] = *(uint *)(iVar4 + -0x450);
      *(uint **)(iVar4 + -0x450) = puVar7;
      goto LAB_420f8e72;
    default:
      return 0x16;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
      goto switchD_420f8c10_caseD_20;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      uVar2 = *param_1;
      if (param_1[2] == uVar9) {
        if ((uVar1 & 3) == 2) {
          return 0x23;
        }
        if ((uVar1 & 3) == 1) {
          if (param_1[1] == 0xffffffff) {
            return 0xb;
          }
          param_1[1] = param_1[1] + 1;
          return 0;
        }
      }
      uVar1 = 0xffffffff;
LAB_420f8d3c:
      uVar8 = uVar2 >> 0x13;
      iVar4 = FUN_420ff3a8();
      if ((int)uVar8 < iVar4) {
        if (uVar1 == 0xffffffff) {
          return 0x16;
        }
        FUN_420ff0e0(uVar1,0xffffffff);
        return 0x16;
      }
      iVar4 = FUN_420ff0e0(uVar1,uVar8);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar3 = uVar8 * 0x80000;
      uVar1 = uVar3 | 2;
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 != uVar3) goto LAB_420f8d74;
        bVar10 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar10);
      *param_1 = uVar1;
      DataMemoryBarrier(0x1b);
LAB_420f8d74:
      if (uVar3 != uVar2) {
LAB_420f8dae:
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 == (uVar3 | 1)) goto code_r0x420f8db6;
        goto LAB_420f8dc2;
      }
LAB_420f8dd0:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x24f,
                      "__pthread_mutex_cond_lock_full");
      }
      goto LAB_420f8dd8;
    }
  }
  if ((uVar2 & 0x17f) != 0) {
    uVar2 = uVar2 & 0x7f;
    if (uVar2 == 1) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (param_1[2] == *(uint *)(iVar4 + -0x458)) {
        if (param_1[1] == 0xffffffff) {
          return 0xb;
        }
        param_1[1] = param_1[1] + 1;
        return 0;
      }
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        bVar10 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar10);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (uVar2 != 0) {
        FUN_420fdaf0(param_1,param_1[3] & 0x80);
      }
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_cond_lock");
      }
      param_1[1] = 1;
      goto LAB_420f9056;
    }
    if (uVar2 == 3) {
      if (DAT_4211433c != 0) {
        do {
          ExclusiveAccess(param_1);
          bVar10 = *param_1 == 0;
          if (!bVar10) goto LAB_420f90da;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = 2;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f90da:
        if (!bVar10) {
          iVar4 = (param_1[5] + 5) * 2;
          iVar5 = 0;
          if ((short)DAT_421122d0 <= iVar4) {
            iVar4 = (int)(short)DAT_421122d0;
          }
          do {
            iVar6 = iVar5 + 1;
            if (iVar4 <= iVar5) goto LAB_420f9186;
            do {
              ExclusiveAccess(param_1);
              bVar10 = *param_1 == 0;
              if (!bVar10) goto LAB_420f914e;
              bVar10 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar10);
            *param_1 = 2;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f914e:
            iVar5 = iVar6;
          } while (!bVar10);
          goto LAB_420f9150;
        }
        goto LAB_420f90dc;
      }
    }
    else {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (uVar2 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "../nptl/pthread_mutex_lock.c",0x95,"__pthread_mutex_cond_lock");
      }
      if (param_1[2] == *(uint *)(iVar4 + -0x458)) {
        return 0x23;
      }
    }
  }
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = 2;
  DataMemoryBarrier(0x1b);
  if (uVar2 != 0) {
    FUN_420fdaf0(param_1,param_1[3] & 0x80);
  }
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x51,
                  "__pthread_mutex_cond_lock");
  }
  goto LAB_420f904e;
code_r0x420f8db6:
  bVar10 = (bool)hasExclusiveAccess(param_1);
  if (!bVar10) goto LAB_420f8dae;
  *param_1 = uVar1;
  DataMemoryBarrier(0x1b);
LAB_420f8dc2:
  if ((uVar2 & 0xfff80000) == uVar3) {
    if (uVar3 != uVar2) {
      FUN_420ffc30(param_1,~param_1[3] & 0x80);
      uVar1 = extraout_r2;
    }
    do {
      ExclusiveAccess(param_1);
      uVar2 = *param_1;
      if (uVar2 != uVar3) goto LAB_420f8daa;
      bVar10 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar10);
    *param_1 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_420f8daa:
    if (uVar3 == uVar2) goto LAB_420f8dd0;
    goto LAB_420f8dae;
  }
  uVar1 = uVar8;
  goto LAB_420f8d3c;
code_r0x420f8e5a:
  param_1[1] = 1;
  param_1[2] = 0x7fffffff;
  param_1[5] = *(uint *)(iVar4 + -0x450);
  *(uint *)(iVar4 + -0x450) = (uint)(param_1 + 5) | 1;
LAB_420f8e72:
  uVar2 = param_1[4];
  *(undefined4 *)(iVar4 + -0x448) = 0;
  param_1[4] = uVar2 - 1;
  return 0x82;
switchD_420f8c10_caseD_20:
  uVar8 = uVar1 & 0x10;
  uVar1 = uVar1 & 3;
  if (uVar8 != 0) {
    *(uint *)(iVar4 + -0x448) = (uint)(param_1 + 5) | 1;
  }
  if ((*param_1 & 0x3fffffff) == uVar9) {
    if (uVar1 == 2) {
      *(undefined4 *)(iVar4 + -0x448) = 0;
      return 0x23;
    }
    if (uVar1 == 1) {
      uVar2 = param_1[1];
      *(undefined4 *)(iVar4 + -0x448) = 0;
joined_r0x420f8f32:
      if (uVar2 == 0xffffffff) {
        return 0xb;
      }
      param_1[1] = uVar2 + 1;
      return 0;
    }
  }
  do {
    ExclusiveAccess(param_1);
    uVar3 = *param_1;
    if (uVar3 != 0) goto LAB_420f8c84;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = uVar9 | 0x80000000;
  DataMemoryBarrier(0x1b);
LAB_420f8c84:
  if (uVar3 == 0) {
    if (uVar8 == 0) goto LAB_420f8dd8;
  }
  else {
    uVar3 = 6;
    if (uVar8 == 0) {
      uVar3 = param_1[3] & 0x80 ^ 0x86;
    }
    uVar3 = FUN_420ffc30(param_1,uVar3,1,0,uVar2);
    if ((0xfffff000 < uVar3) && ((uVar3 & 0xffffffdf) == 0xffffffdd)) {
      if (uVar3 == 0xffffffdd) {
        if (uVar1 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                        ,"../nptl/pthread_mutex_lock.c",0x1ac,"__pthread_mutex_cond_lock_full");
        }
      }
      else if (uVar8 != 0 && uVar3 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                      "../nptl/pthread_mutex_lock.c",0x1b1,"__pthread_mutex_cond_lock_full");
      }
      do {
        __pause_nocancel();
      } while( true );
    }
    uVar1 = *param_1;
    if (uVar8 == 0) {
      if ((int)(uVar1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","../nptl/pthread_mutex_lock.c",
                      0x1ba,"__pthread_mutex_cond_lock_full");
      }
LAB_420f8dd8:
      param_1[1] = 1;
      goto LAB_420f8d20;
    }
    if ((int)(uVar1 << 1) < 0) {
      do {
        do {
          ExclusiveAccess(param_1);
          bVar10 = *param_1 == uVar1;
          if (!bVar10) goto LAB_420f8e56;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = uVar1 & 0xbfffffff;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f8e56:
        if (bVar10) goto code_r0x420f8e5a;
        uVar1 = *param_1;
      } while( true );
    }
  }
  if (param_1[2] == 0x7ffffffe) {
    param_1[1] = 0;
    FUN_420ffc30(param_1,7,0,0,uVar2);
    *(undefined4 *)(iVar4 + -0x448) = extraout_r2_00;
    return 0x83;
  }
  param_1[1] = 1;
  param_1[5] = *(uint *)(iVar4 + -0x450);
  *(uint *)(iVar4 + -0x450) = (uint)(param_1 + 5) | 1;
  *(undefined4 *)(iVar4 + -0x448) = 0;
LAB_420f8d20:
  param_1[2] = uVar9;
  return 0;
LAB_420f9186:
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = 2;
  DataMemoryBarrier(0x1b);
  if (uVar2 != 0) {
    FUN_420fdaf0(param_1,param_1[3] & 0x80);
  }
LAB_420f9150:
  iVar6 = iVar6 - param_1[5];
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  param_1[5] = param_1[5] + (iVar6 >> 3);
LAB_420f90dc:
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x90,
                  "__pthread_mutex_cond_lock");
  }
LAB_420f904e:
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420f9056:
  param_1[2] = *(uint *)(iVar4 + -0x458);
  return 0;
}
