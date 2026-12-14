// 功能：实现 pthread_mutex_timedlock：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK …"，并访问全局量 LAB_420f8170，按多分支选择处理路径。
// 名称：pthread_mutex_timedlock
// 地址：0x420f87a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420f83c8) */
/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_timedlock(pthread_mutex_t *__mutex,timespec *__abstime)

{
  undefined4 uVar1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int iVar3;
  _union_13 *p_Var4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar13;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar5 = (__mutex->__data).__kind;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *(uint *)(iVar8 + -0x458);
  uVar2 = uVar5 & 0x17f;
  if (0x43 < uVar2) {
    if (uVar2 == 0x100) {
      do {
        ExclusiveAccess(__mutex);
        bVar12 = (__mutex->__data).__lock == 0;
        if (!bVar12) goto LAB_420f8170;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420f8170:
      if (!bVar12) {
        iVar8 = FUN_420fdb28();
        return iVar8;
      }
      return 0;
    }
    if (uVar2 != 0x101) {
      return 0x16;
    }
switchD_420f8092_caseD_1:
    if ((__mutex->__data).__owner == uVar9) {
LAB_420f84a8:
      if ((__mutex->__data).__count == 0xffffffff) {
        return 0xb;
      }
      (__mutex->__data).__count = (__mutex->__data).__count + 1;
      return 0;
    }
    do {
      ExclusiveAccess(__mutex);
      bVar12 = (__mutex->__data).__lock == 0;
      if (!bVar12) goto LAB_420f81ac;
      bVar12 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar12);
    (__mutex->__data).__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420f81ac:
    if ((!bVar12) &&
       (iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80), iVar8 != 0)) {
      return iVar8;
    }
LAB_420f81b0:
    (__mutex->__data).__count = 1;
    goto LAB_420f8140;
  }
  switch(uVar2) {
  case 0:
    break;
  case 1:
    goto switchD_420f8092_caseD_1;
  case 2:
    if ((__mutex->__data).__owner == uVar9) {
      return 0x23;
    }
    break;
  case 3:
    if (DAT_4211433c != 0) {
      do {
        ExclusiveAccess(__mutex);
        bVar12 = (__mutex->__data).__lock == 0;
        if (!bVar12) goto LAB_420f8436;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420f8436:
      if (bVar12) goto LAB_420f8140;
      iVar8 = ((__mutex->__data).field5_0x14.__spins + 5) * 2;
      iVar3 = 0;
      if ((short)DAT_421122d0 <= iVar8) {
        iVar8 = (int)(short)DAT_421122d0;
      }
      do {
        iVar7 = iVar3 + 1;
        if (iVar8 <= iVar3) goto LAB_420f86de;
        do {
          ExclusiveAccess(__mutex);
          bVar12 = (__mutex->__data).__lock == 0;
          if (!bVar12) goto LAB_420f8474;
          bVar12 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar12);
        (__mutex->__data).__lock = 1;
        DataMemoryBarrier(0x1b);
        bVar12 = true;
LAB_420f8474:
        iVar3 = iVar7;
      } while (!bVar12);
      iVar8 = 0;
      goto LAB_420f8478;
    }
    break;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    p_Var4 = &(__mutex->__data).field5_0x14;
    *(int **)(iVar8 + -0x448) = &p_Var4->__spins;
    uVar5 = (__mutex->__data).__lock;
    uVar1 = 0x109;
    uVar2 = 0;
LAB_420f83d0:
    do {
      uVar10 = uVar5;
      if (uVar5 == 0) {
        do {
          ExclusiveAccess(__mutex);
          uVar10 = (__mutex->__data).__lock;
          if (uVar10 != 0) goto LAB_420f83ee;
          bVar12 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar12);
        (__mutex->__data).__lock = uVar9 | uVar2;
        DataMemoryBarrier(0x1b);
LAB_420f83ee:
        if (uVar10 == 0) {
          if ((__mutex->__data).__owner == 0x7ffffffe) {
            (__mutex->__data).__count = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(__mutex);
              iVar3 = (__mutex->__data).__lock;
              bVar12 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar12);
            (__mutex->__data).__lock = 0;
            if (1 < iVar3) {
              FUN_420ffc30(__mutex,1,1);
            }
            *(undefined4 *)(iVar8 + -0x448) = 0;
            return 0x83;
          }
          (__mutex->__data).__count = 1;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
          *(int **)(iVar8 + -0x450) = &p_Var4->__spins;
          *(undefined4 *)(iVar8 + -0x448) = 0;
          goto LAB_420f8140;
        }
      }
      if ((uVar10 & 0x40000000) == 0) {
        if ((uVar10 & 0x3fffffff) == uVar9) {
          uVar5 = (__mutex->__data).__kind & 0x7f;
          if (uVar5 == 0x12) {
            *(undefined4 *)(iVar8 + -0x448) = 0;
            return 0x23;
          }
          if (uVar5 == 0x11) {
            uVar2 = (__mutex->__data).__count;
            *(undefined4 *)(iVar8 + -0x448) = 0;
            goto joined_r0x420f8640;
          }
        }
        if (999999999 < (uint)__abstime->tv_nsec) {
          return 0x16;
        }
        if (__abstime->tv_sec < 0) {
          return 0x6e;
        }
        uVar5 = uVar10;
        if (-1 < (int)uVar10) {
          uVar5 = uVar10 | 0x80000000;
          do {
            ExclusiveAccess(__mutex);
            bVar12 = (__mutex->__data).__lock == uVar10;
            if (!bVar12) goto LAB_420f85ee;
            bVar12 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar12);
          (__mutex->__data).__lock = uVar5;
          DataMemoryBarrier(0x1b);
          bVar12 = true;
LAB_420f85ee:
          if (!bVar12) {
            uVar5 = (__mutex->__data).__lock;
            goto LAB_420f83d0;
          }
        }
        uVar13 = FUN_420ffc30(__mutex,uVar1,uVar5,__abstime);
        uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((0xfffff000 < (uint)uVar13) && ((uint)uVar13 == 0xffffff92)) {
          return 0x6e;
        }
        uVar5 = (__mutex->__data).__lock;
        uVar2 = 0x80000000;
        goto LAB_420f83d0;
      }
      do {
        ExclusiveAccess(__mutex);
        uVar5 = (__mutex->__data).__lock;
        if (uVar5 != uVar10) goto LAB_420f856e;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar10 & 0x80000000 | uVar9 | uVar2;
      DataMemoryBarrier(0x1b);
LAB_420f856e:
      if (uVar10 == uVar5) {
        (__mutex->__data).__count = 1;
        (__mutex->__data).__owner = 0x7fffffff;
        (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
        *(int **)(iVar8 + -0x450) = &p_Var4->__spins;
        *(undefined4 *)(iVar8 + -0x448) = 0;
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
    uVar2 = uVar5 & 3;
    uVar5 = uVar5 & 0x10;
    if (uVar5 != 0) {
      *(uint *)(iVar8 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
    }
    if (((__mutex->__data).__lock & 0x3fffffffU) == uVar9) {
      if (uVar2 == 2) {
        *(undefined4 *)(iVar8 + -0x448) = 0;
        return 0x23;
      }
      if (uVar2 == 1) {
        uVar2 = (__mutex->__data).__count;
        *(undefined4 *)(iVar8 + -0x448) = 0;
joined_r0x420f8640:
        if (uVar2 == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = uVar2 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(__mutex);
      iVar3 = (__mutex->__data).__lock;
      if (iVar3 != 0) goto LAB_420f830c;
      bVar12 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar12);
    (__mutex->__data).__lock = uVar9;
    DataMemoryBarrier(0x1b);
LAB_420f830c:
    if (iVar3 == 0) {
      if (uVar5 != 0) goto LAB_420f84e2;
    }
    else {
      uVar10 = 6;
      if (uVar5 == 0) {
        uVar10 = (__mutex->__data).__kind & 0x80U ^ 0x86;
      }
      uVar10 = FUN_420ffc30(__mutex,uVar10,1,__abstime);
      if (0xfffff000 < uVar10) {
        if (uVar10 != 0xffffff92) {
          if ((uVar10 & 0xffffffdf) != 0xffffffdd) {
            return -uVar10;
          }
          if (uVar10 == 0xffffffdd) {
            if (uVar2 - 1 <= extraout_r2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                            ,"pthread_mutex_timedlock.c",0x18a,"__pthread_mutex_clocklock_common");
            }
          }
          else if (uVar5 != 0 && uVar10 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                          "pthread_mutex_timedlock.c",399,"__pthread_mutex_clocklock_common");
          }
          FUN_420ffc30(0,&iStack_30);
          iStack_34 = __abstime->tv_nsec - iStack_2c;
          iStack_38 = __abstime->tv_sec - iStack_30;
          if (iStack_34 < 0) {
            iStack_38 = iStack_38 + -1;
            iStack_34 = iStack_34 + 1000000000;
          }
          if (-1 < iStack_38) {
            do {
              iVar8 = __nanosleep_nocancel(&iStack_38,&iStack_38);
            } while (iVar8 != 0);
          }
        }
        return 0x6e;
      }
      if (uVar5 != 0) {
        if ((__mutex->__data).__lock << 1 < 0) {
          do {
            do {
              ExclusiveAccess(__mutex);
              bVar12 = (__mutex->__data).__lock == (__mutex->__data).__lock;
              if (!bVar12) goto LAB_420f8596;
              bVar12 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar12);
            (__mutex->__data).__lock = (__mutex->__data).__lock & 0xbfffffff;
            DataMemoryBarrier(0x1b);
            bVar12 = true;
LAB_420f8596:
            if (bVar12) {
              (__mutex->__data).__count = 1;
              (__mutex->__data).__owner = 0x7fffffff;
              (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
              *(uint *)(iVar8 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
              *(undefined4 *)(iVar8 + -0x448) = 0;
              return 0x82;
            }
          } while( true );
        }
LAB_420f84e2:
        if ((__mutex->__data).__owner == 0x7ffffffe) {
          (__mutex->__data).__count = 0;
          FUN_420ffc30(__mutex,7,0,0);
          *(undefined4 *)(iVar8 + -0x448) = extraout_r2_00;
          return 0x83;
        }
        (__mutex->__data).__count = 1;
        (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
        *(uint *)(iVar8 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
        *(undefined4 *)(iVar8 + -0x448) = 0;
        goto LAB_420f8140;
      }
      if ((__mutex->__data).__lock << 1 < 0) {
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
    uVar2 = (__mutex->__data).__lock;
    if ((__mutex->__data).__owner != uVar9) {
LAB_420f81d8:
      uVar5 = 0xffffffff;
LAB_420f81f0:
      uVar10 = uVar2 >> 0x13;
      iVar8 = FUN_420ff3a8();
      if ((int)uVar10 < iVar8) {
        if (uVar5 == 0xffffffff) {
          return 0x16;
        }
        iVar8 = 0x16;
LAB_420f8514:
        FUN_420ff0e0(uVar5,0xffffffff);
        return iVar8;
      }
      iVar8 = FUN_420ff0e0(uVar5,uVar10);
      if (iVar8 != 0) {
        return iVar8;
      }
      uVar6 = uVar10 * 0x80000;
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != uVar6) goto LAB_420f8228;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar6 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f8228:
      if (uVar6 != uVar2) {
        uVar11 = uVar6 | 2;
LAB_420f82b6:
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 == (uVar6 | 1)) goto code_r0x420f82be;
        goto LAB_420f82ca;
      }
LAB_420f84bc:
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_timedlock.c",0x25b,
                      "__pthread_mutex_clocklock_common");
      }
      goto LAB_420f81b0;
    }
    if ((uVar5 & 3) == 2) {
      return 0x23;
    }
    if ((uVar5 & 3) != 1) goto LAB_420f81d8;
    goto LAB_420f84a8;
  }
  do {
    ExclusiveAccess(__mutex);
    bVar12 = (__mutex->__data).__lock == 0;
    if (!bVar12) goto LAB_420f813e;
    bVar12 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar12);
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f813e:
  if (bVar12) goto LAB_420f8140;
  iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80);
  goto joined_r0x420f8488;
code_r0x420f82be:
  bVar12 = (bool)hasExclusiveAccess(__mutex);
  if (bVar12) {
    (__mutex->__data).__lock = uVar11;
    DataMemoryBarrier(0x1b);
LAB_420f82ca:
    uVar5 = uVar10;
    if ((uVar2 & 0xfff80000) == uVar6) {
      if (uVar6 != uVar2) {
        if (999999999 < (uint)__abstime->tv_nsec) {
          iVar8 = 0x16;
          goto LAB_420f8514;
        }
        __gettimeofday(&iStack_38,0);
        iStack_2c = iStack_34 * -1000 + __abstime->tv_nsec;
        iStack_30 = __abstime->tv_sec - iStack_38;
        if (iStack_2c < 0) {
          iStack_30 = iStack_30 + -1;
          iStack_2c = iStack_2c + 1000000000;
        }
        if (iStack_30 < 0) {
          iVar8 = 0x6e;
          goto LAB_420f8514;
        }
        FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80,uVar11,&iStack_30);
      }
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != uVar6) goto LAB_420f82b0;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar11;
      DataMemoryBarrier(0x1b);
LAB_420f82b0:
      if (uVar6 == uVar2) goto LAB_420f84bc;
      goto LAB_420f82b6;
    }
    goto LAB_420f81f0;
  }
  goto LAB_420f82b6;
  while (bVar12 = (bool)hasExclusiveAccess(__mutex), !bVar12) {
LAB_420f86de:
    ExclusiveAccess(__mutex);
    bVar12 = (__mutex->__data).__lock == 0;
    if (!bVar12) goto LAB_420f86f2;
  }
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f86f2:
  if (bVar12) {
    iVar7 = iVar7 - (__mutex->__data).field5_0x14.__spins;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 7;
    }
    (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar7 >> 3);
    goto LAB_420f8140;
  }
  iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80);
LAB_420f8478:
  iVar7 = iVar7 - (__mutex->__data).field5_0x14.__spins;
  if (iVar7 < 0) {
    iVar7 = iVar7 + 7;
  }
  (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar7 >> 3);
joined_r0x420f8488:
  if (iVar8 != 0) {
    return iVar8;
  }
LAB_420f8140:
  (__mutex->__data).__owner = uVar9;
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}
