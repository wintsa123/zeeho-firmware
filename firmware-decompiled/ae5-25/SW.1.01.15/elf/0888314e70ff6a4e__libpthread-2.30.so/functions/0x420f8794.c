// 功能：实现 pthread_mutex_clocklock：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdb28，使用字符串 "INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK …"，并访问全局量 LAB_420f8170，按多分支选择处理路径。
// 名称：pthread_mutex_clocklock
// 地址：0x420f8794
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_clocklock(uint *param_1,uint param_2,int *param_3)

{
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar12;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (1 < param_2) {
    return 0x16;
  }
  uVar3 = param_1[3];
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *(uint *)(iVar7 + -0x458);
  uVar1 = uVar3 & 0x17f;
  if (0x43 < uVar1) {
    if (uVar1 == 0x100) {
      do {
        ExclusiveAccess(param_1);
        bVar11 = *param_1 == 0;
        if (!bVar11) goto LAB_420f8170;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f8170:
      if (!bVar11) {
        iVar7 = FUN_420fdb28();
        return iVar7;
      }
      return 0;
    }
    if (uVar1 != 0x101) {
      return 0x16;
    }
switchD_420f8092_caseD_1:
    if (param_1[2] == uVar8) {
LAB_420f84a8:
      if (param_1[1] == 0xffffffff) {
        return 0xb;
      }
      param_1[1] = param_1[1] + 1;
      return 0;
    }
    do {
      ExclusiveAccess(param_1);
      bVar11 = *param_1 == 0;
      if (!bVar11) goto LAB_420f81ac;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420f81ac:
    if ((!bVar11) && (iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80), iVar7 != 0))
    {
      return iVar7;
    }
LAB_420f81b0:
    param_1[1] = 1;
    goto LAB_420f8140;
  }
  switch(uVar1) {
  case 0:
    break;
  case 1:
    goto switchD_420f8092_caseD_1;
  case 2:
    if (param_1[2] == uVar8) {
      return 0x23;
    }
    break;
  case 3:
    if (DAT_4211433c != 0) {
      do {
        ExclusiveAccess(param_1);
        bVar11 = *param_1 == 0;
        if (!bVar11) goto LAB_420f8436;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f8436:
      if (bVar11) goto LAB_420f8140;
      iVar7 = (param_1[5] + 5) * 2;
      iVar5 = 0;
      if ((short)DAT_421122d0 <= iVar7) {
        iVar7 = (int)(short)DAT_421122d0;
      }
      do {
        iVar6 = iVar5 + 1;
        if (iVar7 <= iVar5) goto LAB_420f86de;
        do {
          ExclusiveAccess(param_1);
          bVar11 = *param_1 == 0;
          if (!bVar11) goto LAB_420f8474;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = 1;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420f8474:
        iVar5 = iVar6;
      } while (!bVar11);
      iVar7 = 0;
      goto LAB_420f8478;
    }
    break;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    puVar2 = param_1 + 5;
    *(uint **)(iVar7 + -0x448) = puVar2;
    uVar1 = *param_1;
    if (param_2 == 0) {
      uVar3 = 0x100;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ 9;
    uVar9 = 0;
LAB_420f83d0:
    do {
      uVar4 = uVar1;
      if (uVar1 == 0) {
        do {
          ExclusiveAccess(param_1);
          uVar4 = *param_1;
          if (uVar4 != 0) goto LAB_420f83ee;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = uVar8 | uVar9;
        DataMemoryBarrier(0x1b);
LAB_420f83ee:
        if (uVar4 == 0) {
          if (param_1[2] == 0x7ffffffe) {
            param_1[1] = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(param_1);
              uVar1 = *param_1;
              bVar11 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar11);
            *param_1 = 0;
            if (1 < (int)uVar1) {
              FUN_420ffc30(param_1,1,1);
            }
            *(undefined4 *)(iVar7 + -0x448) = 0;
            return 0x83;
          }
          param_1[1] = 1;
          param_1[5] = *(uint *)(iVar7 + -0x450);
          *(uint **)(iVar7 + -0x450) = puVar2;
          *(undefined4 *)(iVar7 + -0x448) = 0;
          goto LAB_420f8140;
        }
      }
      if ((uVar4 & 0x40000000) == 0) {
        if ((uVar4 & 0x3fffffff) == uVar8) {
          if ((param_1[3] & 0x7f) == 0x12) {
            *(undefined4 *)(iVar7 + -0x448) = 0;
            return 0x23;
          }
          if ((param_1[3] & 0x7f) == 0x11) {
            uVar1 = param_1[1];
            *(undefined4 *)(iVar7 + -0x448) = 0;
            goto joined_r0x420f8640;
          }
        }
        if (999999999 < (uint)param_3[1]) {
          return 0x16;
        }
        if (*param_3 < 0) {
          return 0x6e;
        }
        uVar1 = uVar4;
        if (-1 < (int)uVar4) {
          uVar1 = uVar4 | 0x80000000;
          do {
            ExclusiveAccess(param_1);
            bVar11 = *param_1 == uVar4;
            if (!bVar11) goto LAB_420f85ee;
            bVar11 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar11);
          *param_1 = uVar1;
          DataMemoryBarrier(0x1b);
          bVar11 = true;
LAB_420f85ee:
          if (!bVar11) {
            uVar1 = *param_1;
            goto LAB_420f83d0;
          }
        }
        if (param_2 < 2) {
          uVar12 = FUN_420ffc30(param_1,uVar3,uVar1,param_3);
          uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
          if ((0xfffff000 < (uint)uVar12) && ((uint)uVar12 == 0xffffff92)) {
            return 0x6e;
          }
        }
        uVar1 = *param_1;
        uVar9 = 0x80000000;
        goto LAB_420f83d0;
      }
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f856e;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar4 & 0x80000000 | uVar8 | uVar9;
      DataMemoryBarrier(0x1b);
LAB_420f856e:
      if (uVar4 == uVar1) {
        param_1[1] = 1;
        param_1[2] = 0x7fffffff;
        param_1[5] = *(uint *)(iVar7 + -0x450);
        *(uint **)(iVar7 + -0x450) = puVar2;
        *(undefined4 *)(iVar7 + -0x448) = 0;
        return 0x82;
      }
    } while( true );
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    uVar1 = uVar3 & 3;
    uVar3 = uVar3 & 0x10;
    if (uVar3 != 0) {
      *(uint *)(iVar7 + -0x448) = (uint)(param_1 + 5) | 1;
    }
    if ((*param_1 & 0x3fffffff) == uVar8) {
      if (uVar1 == 2) {
        *(undefined4 *)(iVar7 + -0x448) = 0;
        return 0x23;
      }
      if (uVar1 == 1) {
        uVar1 = param_1[1];
        *(undefined4 *)(iVar7 + -0x448) = 0;
joined_r0x420f8640:
        if (uVar1 == 0xffffffff) {
          return 0xb;
        }
        param_1[1] = uVar1 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(param_1);
      uVar9 = *param_1;
      if (uVar9 != 0) goto LAB_420f830c;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = uVar8;
    DataMemoryBarrier(0x1b);
LAB_420f830c:
    if (uVar9 == 0) {
      if (uVar3 != 0) goto LAB_420f84e2;
    }
    else {
      uVar9 = 6;
      if (uVar3 == 0) {
        uVar9 = param_1[3] & 0x80 ^ 0x86;
      }
      uVar9 = FUN_420ffc30(param_1,uVar9,1,param_3);
      if (0xfffff000 < uVar9) {
        if (uVar9 != 0xffffff92) {
          if ((uVar9 & 0xffffffdf) != 0xffffffdd) {
            return -uVar9;
          }
          if (uVar9 == 0xffffffdd) {
            if (uVar1 - 1 <= extraout_r2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                            ,"pthread_mutex_timedlock.c",0x18a,"__pthread_mutex_clocklock_common");
            }
          }
          else if (uVar3 != 0 && uVar9 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                          "pthread_mutex_timedlock.c",399,"__pthread_mutex_clocklock_common");
          }
          FUN_420ffc30(param_2,&local_30);
          local_34 = param_3[1] - local_2c;
          local_38 = *param_3 - local_30;
          if (local_34 < 0) {
            local_38 = local_38 + -1;
            local_34 = local_34 + 1000000000;
          }
          if (-1 < local_38) {
            do {
              iVar7 = __nanosleep_nocancel(&local_38,&local_38);
            } while (iVar7 != 0);
          }
        }
        return 0x6e;
      }
      if (uVar3 != 0) {
        if ((int)(*param_1 << 1) < 0) {
          do {
            do {
              ExclusiveAccess(param_1);
              bVar11 = *param_1 == *param_1;
              if (!bVar11) goto LAB_420f8596;
              bVar11 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar11);
            *param_1 = *param_1 & 0xbfffffff;
            DataMemoryBarrier(0x1b);
            bVar11 = true;
LAB_420f8596:
            if (bVar11) {
              param_1[1] = 1;
              param_1[2] = 0x7fffffff;
              param_1[5] = *(uint *)(iVar7 + -0x450);
              *(uint *)(iVar7 + -0x450) = (uint)(param_1 + 5) | 1;
              *(undefined4 *)(iVar7 + -0x448) = 0;
              return 0x82;
            }
          } while( true );
        }
LAB_420f84e2:
        if (param_1[2] == 0x7ffffffe) {
          param_1[1] = 0;
          FUN_420ffc30(param_1,7,0,0);
          *(undefined4 *)(iVar7 + -0x448) = extraout_r2_00;
          return 0x83;
        }
        param_1[1] = 1;
        param_1[5] = *(uint *)(iVar7 + -0x450);
        *(uint *)(iVar7 + -0x450) = (uint)(param_1 + 5) | 1;
        *(undefined4 *)(iVar7 + -0x448) = 0;
        goto LAB_420f8140;
      }
      if ((int)(*param_1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_timedlock.c",0x1ac
                      ,"__pthread_mutex_clocklock_common");
      }
    }
    goto LAB_420f81b0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    uVar1 = *param_1;
    if (param_1[2] != uVar8) {
LAB_420f81d8:
      uVar3 = 0xffffffff;
LAB_420f81f0:
      uVar9 = uVar1 >> 0x13;
      iVar7 = FUN_420ff3a8();
      if ((int)uVar9 < iVar7) {
        if (uVar3 == 0xffffffff) {
          return 0x16;
        }
        iVar7 = 0x16;
LAB_420f8514:
        FUN_420ff0e0(uVar3,0xffffffff);
        return iVar7;
      }
      iVar7 = FUN_420ff0e0(uVar3,uVar9);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar4 = uVar9 * 0x80000;
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f8228;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar4 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f8228:
      if (uVar4 != uVar1) {
        uVar10 = uVar4 | 2;
LAB_420f82b6:
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 == (uVar4 | 1)) goto code_r0x420f82be;
        goto LAB_420f82ca;
      }
LAB_420f84bc:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_timedlock.c",0x25b,
                      "__pthread_mutex_clocklock_common");
      }
      goto LAB_420f81b0;
    }
    if ((uVar3 & 3) == 2) {
      return 0x23;
    }
    if ((uVar3 & 3) != 1) goto LAB_420f81d8;
    goto LAB_420f84a8;
  }
  do {
    ExclusiveAccess(param_1);
    bVar11 = *param_1 == 0;
    if (!bVar11) goto LAB_420f813e;
    bVar11 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar11);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_420f813e:
  if (bVar11) goto LAB_420f8140;
  iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80);
  goto joined_r0x420f8488;
code_r0x420f82be:
  bVar11 = (bool)hasExclusiveAccess(param_1);
  if (bVar11) {
    *param_1 = uVar10;
    DataMemoryBarrier(0x1b);
LAB_420f82ca:
    uVar3 = uVar9;
    if ((uVar1 & 0xfff80000) == uVar4) {
      if (uVar4 != uVar1) {
        if (999999999 < (uint)param_3[1]) {
          iVar7 = 0x16;
          goto LAB_420f8514;
        }
        __gettimeofday(&local_38,0);
        local_2c = local_34 * -1000 + param_3[1];
        local_30 = *param_3 - local_38;
        if (local_2c < 0) {
          local_30 = local_30 + -1;
          local_2c = local_2c + 1000000000;
        }
        if (local_30 < 0) {
          iVar7 = 0x6e;
          goto LAB_420f8514;
        }
        FUN_420ffc30(param_1,~param_1[3] & 0x80,uVar10,&local_30);
      }
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f82b0;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar10;
      DataMemoryBarrier(0x1b);
LAB_420f82b0:
      if (uVar4 == uVar1) goto LAB_420f84bc;
      goto LAB_420f82b6;
    }
    goto LAB_420f81f0;
  }
  goto LAB_420f82b6;
  while (bVar11 = (bool)hasExclusiveAccess(param_1), !bVar11) {
LAB_420f86de:
    ExclusiveAccess(param_1);
    bVar11 = *param_1 == 0;
    if (!bVar11) goto LAB_420f86f2;
  }
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_420f86f2:
  if (bVar11) {
    iVar6 = iVar6 - param_1[5];
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    param_1[5] = param_1[5] + (iVar6 >> 3);
    goto LAB_420f8140;
  }
  iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80);
LAB_420f8478:
  iVar6 = iVar6 - param_1[5];
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  param_1[5] = param_1[5] + (iVar6 >> 3);
joined_r0x420f8488:
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_420f8140:
  param_1[2] = uVar8;
  param_1[4] = param_1[4] + 1;
  return 0;
}
