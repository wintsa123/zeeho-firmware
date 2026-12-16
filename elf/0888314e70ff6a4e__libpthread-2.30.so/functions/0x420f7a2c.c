// 功能：获取互斥锁。
// 名称：pthread_mutex_lock
// 地址：0x420f7a2c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  _union_13 *p_Var7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar4 = (__mutex->__data).__kind;
  if ((uVar4 & 0x7c) != 0) {
    uVar1 = (__mutex->__data).__kind;
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = *(uint *)(iVar5 + -0x458);
    switch(uVar1 & 0x7f) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      p_Var7 = &(__mutex->__data).field5_0x14;
      *(int **)(iVar5 + -0x448) = &p_Var7->__spins;
      uVar8 = 0;
      uVar1 = (__mutex->__data).__lock;
      do {
        if (uVar1 == 0) {
          do {
            ExclusiveAccess(__mutex);
            uVar1 = (__mutex->__data).__lock;
            if (uVar1 != 0) goto LAB_420f76fc;
            bVar10 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar10);
          (__mutex->__data).__lock = uVar9 | uVar8;
          DataMemoryBarrier(0x1b);
LAB_420f76fc:
          if (uVar1 == 0) {
            if ((__mutex->__data).__owner == 0x7ffffffe) {
              (__mutex->__data).__count = 0;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(__mutex);
                iVar3 = (__mutex->__data).__lock;
                bVar10 = (bool)hasExclusiveAccess(__mutex);
              } while (!bVar10);
              (__mutex->__data).__lock = 0;
              if (1 < iVar3) {
                FUN_420ffc30(__mutex,1,1,0,uVar4);
              }
              *(undefined4 *)(iVar5 + -0x448) = 0;
              return 0x83;
            }
            (__mutex->__data).__count = 1;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            goto LAB_420f771e;
          }
        }
        if ((uVar1 & 0x40000000) == 0) {
          if ((uVar1 & 0x3fffffff) == uVar9) {
            uVar2 = (__mutex->__data).__kind & 0x7f;
            if (uVar2 == 0x12) {
              *(undefined4 *)(iVar5 + -0x448) = 0;
              return 0x23;
            }
            if (uVar2 == 0x11) {
              uVar4 = (__mutex->__data).__count;
              *(undefined4 *)(iVar5 + -0x448) = 0;
              goto joined_r0x420f7940;
            }
          }
          uVar2 = uVar1;
          if ((int)uVar1 < 0) {
LAB_420f78ac:
            FUN_420ffc30(__mutex,0,uVar2,0,uVar4);
            uVar8 = 0x80000000;
          }
          else {
            uVar2 = uVar1 | 0x80000000;
            do {
              ExclusiveAccess(__mutex);
              bVar10 = (__mutex->__data).__lock == uVar1;
              if (!bVar10) goto LAB_420f78a6;
              bVar10 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar10);
            (__mutex->__data).__lock = uVar2;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f78a6:
            if (bVar10) goto LAB_420f78ac;
          }
          uVar1 = (__mutex->__data).__lock;
        }
        else {
          do {
            ExclusiveAccess(__mutex);
            uVar2 = (__mutex->__data).__lock;
            if (uVar2 != uVar1) goto LAB_420f7906;
            bVar10 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar10);
          (__mutex->__data).__lock = uVar1 & 0x80000000 | uVar9 | uVar8;
          DataMemoryBarrier(0x1b);
LAB_420f7906:
          bVar10 = uVar1 == uVar2;
          uVar1 = uVar2;
          if (bVar10) {
            (__mutex->__data).__count = 1;
            (__mutex->__data).__owner = 0x7fffffff;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            return 0x82;
          }
        }
      } while( true );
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
      goto switchD_420f7610_caseD_20;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      uVar4 = (__mutex->__data).__lock;
      if ((__mutex->__data).__owner == uVar9) {
        if ((uVar1 & 3) == 2) {
          return 0x23;
        }
        if ((uVar1 & 3) == 1) {
          if ((__mutex->__data).__count == 0xffffffff) {
            return 0xb;
          }
          (__mutex->__data).__count = (__mutex->__data).__count + 1;
          return 0;
        }
      }
      uVar1 = 0xffffffff;
LAB_420f7740:
      uVar8 = uVar4 >> 0x13;
      iVar5 = FUN_420ff3a8();
      if ((int)uVar8 < iVar5) {
        if (uVar1 == 0xffffffff) {
          return 0x16;
        }
        FUN_420ff0e0(uVar1,0xffffffff);
        return 0x16;
      }
      iVar5 = FUN_420ff0e0(uVar1,uVar8);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar1 = uVar8 * 0x80000;
      do {
        ExclusiveAccess(__mutex);
        uVar4 = (__mutex->__data).__lock;
        if (uVar4 != uVar1) goto LAB_420f7778;
        bVar10 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar10);
      (__mutex->__data).__lock = uVar1 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f7778:
      if (uVar1 != uVar4) {
        uVar2 = uVar1 | 2;
LAB_420f77b2:
        ExclusiveAccess(__mutex);
        uVar4 = (__mutex->__data).__lock;
        if (uVar4 == (uVar1 | 1)) goto code_r0x420f77ba;
        goto LAB_420f77c6;
      }
LAB_420f77d4:
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x24f,
                      "__pthread_mutex_lock_full");
      }
      goto LAB_420f77dc;
    }
  }
  if ((uVar4 & 0x17f) != 0) {
    uVar4 = uVar4 & 0x7f;
    if (uVar4 == 1) {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if ((__mutex->__data).__owner == *(int *)(iVar5 + -0x458)) {
        if ((__mutex->__data).__count == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = (__mutex->__data).__count + 1;
        return 0;
      }
      do {
        ExclusiveAccess(__mutex);
        bVar10 = (__mutex->__data).__lock == 0;
        if (!bVar10) goto LAB_420f7aaa;
        bVar10 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar10);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar10 = true;
LAB_420f7aaa:
      if (!bVar10) {
        FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
      }
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_lock");
      }
      (__mutex->__data).__count = 1;
      goto LAB_420f7a6a;
    }
    if (uVar4 == 3) {
      if (DAT_4211433c != 0) {
        do {
          ExclusiveAccess(__mutex);
          bVar10 = (__mutex->__data).__lock == 0;
          if (!bVar10) goto LAB_420f7b02;
          bVar10 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar10);
        (__mutex->__data).__lock = 1;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f7b02:
        if (!bVar10) {
          iVar5 = ((__mutex->__data).field5_0x14.__spins + 5) * 2;
          iVar3 = 0;
          if ((short)DAT_421122d0 <= iVar5) {
            iVar5 = (int)(short)DAT_421122d0;
          }
          do {
            iVar6 = iVar3 + 1;
            if (iVar5 <= iVar3) goto LAB_420f7ba2;
            do {
              ExclusiveAccess(__mutex);
              bVar10 = (__mutex->__data).__lock == 0;
              if (!bVar10) goto LAB_420f7b6a;
              bVar10 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar10);
            (__mutex->__data).__lock = 1;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f7b6a:
            iVar3 = iVar6;
          } while (!bVar10);
          goto LAB_420f7b6c;
        }
        goto LAB_420f7b04;
      }
    }
    else {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (uVar4 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "pthread_mutex_lock.c",0x95,"__pthread_mutex_lock");
      }
      if ((__mutex->__data).__owner == *(int *)(iVar5 + -0x458)) {
        return 0x23;
      }
    }
  }
  do {
    ExclusiveAccess(__mutex);
    bVar10 = (__mutex->__data).__lock == 0;
    if (!bVar10) goto LAB_420f7a58;
    bVar10 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar10);
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420f7a58:
  if (!bVar10) {
    FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
  }
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x51,"__pthread_mutex_lock");
  }
  goto LAB_420f7a62;
code_r0x420f77ba:
  bVar10 = (bool)hasExclusiveAccess(__mutex);
  if (!bVar10) goto LAB_420f77b2;
  (__mutex->__data).__lock = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420f77c6:
  if ((uVar4 & 0xfff80000) == uVar1) {
    if (uVar1 != uVar4) {
      FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80);
      uVar2 = extraout_r2;
    }
    do {
      ExclusiveAccess(__mutex);
      uVar4 = (__mutex->__data).__lock;
      if (uVar4 != uVar1) goto LAB_420f77ae;
      bVar10 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar10);
    (__mutex->__data).__lock = uVar2;
    DataMemoryBarrier(0x1b);
LAB_420f77ae:
    if (uVar1 == uVar4) goto LAB_420f77d4;
    goto LAB_420f77b2;
  }
  uVar1 = uVar8;
  goto LAB_420f7740;
switchD_420f7610_caseD_20:
  uVar8 = uVar1 & 0x10;
  uVar1 = uVar1 & 3;
  if (uVar8 != 0) {
    *(uint *)(iVar5 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
  }
  if (((__mutex->__data).__lock & 0x3fffffffU) == uVar9) {
    if (uVar1 == 2) {
      *(undefined4 *)(iVar5 + -0x448) = 0;
      return 0x23;
    }
    if (uVar1 == 1) {
      uVar4 = (__mutex->__data).__count;
      *(undefined4 *)(iVar5 + -0x448) = 0;
joined_r0x420f7940:
      if (uVar4 == 0xffffffff) {
        return 0xb;
      }
      (__mutex->__data).__count = uVar4 + 1;
      return 0;
    }
  }
  do {
    ExclusiveAccess(__mutex);
    iVar3 = (__mutex->__data).__lock;
    if (iVar3 != 0) goto LAB_420f7680;
    bVar10 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar10);
  (__mutex->__data).__lock = uVar9;
  DataMemoryBarrier(0x1b);
LAB_420f7680:
  if (iVar3 == 0) {
    if (uVar8 == 0) goto LAB_420f77dc;
  }
  else {
    uVar2 = 6;
    if (uVar8 == 0) {
      uVar2 = (__mutex->__data).__kind & 0x80U ^ 0x86;
    }
    uVar2 = FUN_420ffc30(__mutex,uVar2,1,0,uVar4);
    if ((0xfffff000 < uVar2) && ((uVar2 & 0xffffffdf) == 0xffffffdd)) {
      if (uVar2 == 0xffffffdd) {
        if (uVar1 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                        ,"pthread_mutex_lock.c",0x1ac,"__pthread_mutex_lock_full");
        }
      }
      else if (uVar8 != 0 && uVar2 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust","pthread_mutex_lock.c"
                      ,0x1b1,"__pthread_mutex_lock_full");
      }
      do {
        __pause_nocancel();
      } while( true );
    }
    uVar1 = (__mutex->__data).__lock;
    if (uVar8 == 0) {
      if ((int)(uVar1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_lock.c",0x1ba,
                      "__pthread_mutex_lock_full");
      }
LAB_420f77dc:
      (__mutex->__data).__count = 1;
      goto LAB_420f771e;
    }
    if ((int)(uVar1 << 1) < 0) {
      do {
        do {
          ExclusiveAccess(__mutex);
          bVar10 = (__mutex->__data).__lock == uVar1;
          if (!bVar10) goto LAB_420f785a;
          bVar10 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar10);
        (__mutex->__data).__lock = uVar1 & 0xbfffffff;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f785a:
        if (bVar10) {
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = 0x7fffffff;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x82;
        }
        uVar1 = (__mutex->__data).__lock;
      } while( true );
    }
  }
  if ((__mutex->__data).__owner == 0x7ffffffe) {
    (__mutex->__data).__count = 0;
    FUN_420ffc30(__mutex,7,0,0,uVar4);
    *(undefined4 *)(iVar5 + -0x448) = extraout_r2_00;
    return 0x83;
  }
  (__mutex->__data).__count = 1;
  (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
  *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
  *(undefined4 *)(iVar5 + -0x448) = 0;
LAB_420f771e:
  (__mutex->__data).__owner = uVar9;
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
  while (bVar10 = (bool)hasExclusiveAccess(__mutex), !bVar10) {
LAB_420f7ba2:
    ExclusiveAccess(__mutex);
    bVar10 = (__mutex->__data).__lock == 0;
    if (!bVar10) goto LAB_420f7bb6;
  }
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420f7bb6:
  if (!bVar10) {
    FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
  }
LAB_420f7b6c:
  iVar6 = iVar6 - (__mutex->__data).field5_0x14.__spins;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar6 >> 3);
LAB_420f7b04:
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x90,"__pthread_mutex_lock");
  }
LAB_420f7a62:
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420f7a6a:
  (__mutex->__data).__owner = *(int *)(iVar5 + -0x458);
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}
