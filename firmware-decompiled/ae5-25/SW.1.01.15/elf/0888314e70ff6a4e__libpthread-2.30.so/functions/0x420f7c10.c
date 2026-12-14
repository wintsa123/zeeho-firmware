// 功能：实现 pthread_mutex_trylock：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "robust"，并访问全局量 LAB_420f7d06，按多分支选择处理路径。
// 名称：pthread_mutex_trylock
// 地址：0x420f7c10
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  _union_13 *p_Var7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = (__mutex->__data).__kind;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = uVar2 & 0x17f;
  uVar6 = *(uint *)(iVar5 + -0x458);
  if (0x43 < uVar3) {
    if (uVar3 == 0x100) {
      do {
        ExclusiveAccess(__mutex);
        bVar9 = (__mutex->__data).__lock == 0;
        if (!bVar9) goto LAB_420f7d06;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f7d06:
      if (bVar9) {
        return 0;
      }
      return 0x10;
    }
    if (uVar3 != 0x101) {
      return 0x16;
    }
switchD_420f7c32_caseD_1:
    if ((__mutex->__data).__owner != uVar6) {
      do {
        ExclusiveAccess(__mutex);
        bVar9 = (__mutex->__data).__lock == 0;
        if (!bVar9) goto LAB_420f7d38;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f7d38:
      if (bVar9) {
        (__mutex->__data).__count = 1;
        (__mutex->__data).__owner = uVar6;
        (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
        return 0;
      }
      return 0x10;
    }
LAB_420f7ee8:
    if ((__mutex->__data).__count == 0xffffffff) {
      return 0xb;
    }
    (__mutex->__data).__count = (__mutex->__data).__count + 1;
    return 0;
  }
  switch(uVar3) {
  case 0:
  case 2:
  case 3:
    do {
      ExclusiveAccess(__mutex);
      bVar9 = (__mutex->__data).__lock == 0;
      if (!bVar9) goto LAB_420f7cda;
      bVar9 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar9);
    (__mutex->__data).__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_420f7cda:
    if (bVar9) {
      (__mutex->__data).__owner = uVar6;
      (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
      return 0;
    }
    return 0x10;
  case 1:
    goto switchD_420f7c32_caseD_1;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    p_Var7 = &(__mutex->__data).field5_0x14;
    *(int **)(iVar5 + -0x448) = &p_Var7->__spins;
    uVar2 = (__mutex->__data).__lock;
    do {
      while ((uVar2 & 0x40000000) != 0) {
        do {
          ExclusiveAccess(__mutex);
          uVar3 = (__mutex->__data).__lock;
          if (uVar3 != uVar2) goto LAB_420f7e8c;
          bVar9 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar9);
        (__mutex->__data).__lock = uVar2 & 0x80000000 | uVar6;
        DataMemoryBarrier(0x1b);
LAB_420f7e8c:
        bVar9 = uVar2 == uVar3;
        uVar2 = uVar3;
        if (bVar9) {
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = 0x7fffffff;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x82;
        }
      }
      if ((uVar2 & 0x3fffffff) == uVar6) {
        uVar2 = (__mutex->__data).__kind & 0x7f;
        if (uVar2 == 0x12) {
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x23;
        }
        if (uVar2 == 0x11) {
          uVar2 = (__mutex->__data).__count;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          goto joined_r0x420f7ffc;
        }
      }
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != 0) goto LAB_420f7eb4;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = uVar6;
      DataMemoryBarrier(0x1b);
LAB_420f7eb4:
      if (uVar2 == 0) {
        if ((__mutex->__data).__owner != 0x7ffffffe) {
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
          uVar2 = (__mutex->__data).__nusers;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          (__mutex->__data).__owner = uVar6;
          (__mutex->__data).__nusers = uVar2 + 1;
          (__mutex->__data).__count = 1;
          return 0;
        }
        goto LAB_420f7ec6;
      }
      if ((uVar2 & 0x40000000) == 0) goto LAB_420f7fa6;
      if ((__mutex->__data).__owner == 0x7ffffffe) {
LAB_420f7ec6:
        (__mutex->__data).__count = 0;
        if (uVar6 == uVar2) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(__mutex);
            iVar1 = (__mutex->__data).__lock;
            bVar9 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar9);
          (__mutex->__data).__lock = 0;
          if (1 < iVar1) {
            FUN_420ffc30(__mutex,1,1);
          }
        }
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x83;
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
    uVar3 = uVar2 & 0x10;
    if (uVar3 != 0) {
      *(uint *)(iVar5 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
    }
    if (((__mutex->__data).__lock & 0x3fffffffU) == uVar6) {
      if ((uVar2 & 3) == 2) {
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x23;
      }
      if ((uVar2 & 3) == 1) {
        uVar2 = (__mutex->__data).__count;
        *(undefined4 *)(iVar5 + -0x448) = 0;
joined_r0x420f7ffc:
        if (uVar2 == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = uVar2 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(__mutex);
      uVar2 = (__mutex->__data).__lock;
      if (uVar2 != 0) goto LAB_420f7de6;
      bVar9 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar9);
    (__mutex->__data).__lock = uVar6;
    DataMemoryBarrier(0x1b);
LAB_420f7de6:
    if (uVar2 == 0) {
      if (uVar3 == 0) goto LAB_420f7e4a;
    }
    else {
      if ((uVar2 & 0x40000000) == 0) {
LAB_420f7fa6:
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x10;
      }
      if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust","pthread_mutex_trylock.c",0x124,"__pthread_mutex_trylock");
      }
      iVar1 = FUN_420ffc30(__mutex,8,0,0);
      if (iVar1 == -0xb) {
        *(undefined4 *)(iVar5 + -0x448) = extraout_r2;
        return 0x10;
      }
      uVar2 = (__mutex->__data).__lock;
      if ((int)(uVar2 << 1) < 0) {
        do {
          do {
            ExclusiveAccess(__mutex);
            bVar9 = (__mutex->__data).__lock == uVar2;
            if (!bVar9) goto LAB_420f7f2e;
            bVar9 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar9);
          (__mutex->__data).__lock = uVar2 & 0xbfffffff;
          DataMemoryBarrier(0x1b);
          bVar9 = true;
LAB_420f7f2e:
          if (bVar9) {
            (__mutex->__data).__count = 1;
            (__mutex->__data).__owner = 0x7fffffff;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &(__mutex->__data).field5_0x14.__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            return 0x82;
          }
          uVar2 = (__mutex->__data).__lock;
        } while( true );
      }
    }
    if ((__mutex->__data).__owner == 0x7ffffffe) {
      (__mutex->__data).__count = 0;
      FUN_420ffc30(__mutex,7,0,0);
      *(undefined4 *)(iVar5 + -0x448) = extraout_r2_00;
      return 0x83;
    }
    (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
    *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
    *(undefined4 *)(iVar5 + -0x448) = 0;
LAB_420f7e4a:
    (__mutex->__data).__owner = uVar6;
    (__mutex->__data).__count = 1;
    (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
    return 0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    uVar3 = (__mutex->__data).__lock;
    if ((__mutex->__data).__owner != uVar6) {
LAB_420f7d52:
      uVar2 = 0xffffffff;
      do {
        uVar8 = uVar3 >> 0x13;
        iVar5 = FUN_420ff3a8();
        if ((int)uVar8 < iVar5) {
          if (uVar2 == 0xffffffff) {
            return 0x16;
          }
          FUN_420ff0e0(uVar2,0xffffffff);
          return 0x16;
        }
        iVar5 = FUN_420ff0e0(uVar2,uVar8);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar4 = uVar8 * 0x80000;
        do {
          ExclusiveAccess(__mutex);
          uVar3 = (__mutex->__data).__lock;
          if (uVar3 != uVar4) goto LAB_420f7d86;
          bVar9 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar9);
        (__mutex->__data).__lock = uVar4 | 1;
        DataMemoryBarrier(0x1b);
LAB_420f7d86:
        if (uVar4 == uVar3) {
          if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("mutex->__data.__owner == 0","pthread_mutex_trylock.c",0x1be,
                          "__pthread_mutex_trylock");
          }
          (__mutex->__data).__owner = uVar6;
          (__mutex->__data).__count = 1;
          (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
          return 0;
        }
        uVar2 = uVar8;
        if ((uVar3 & 0xfff80000) == uVar4) {
          FUN_420ff0e0(uVar8,0xffffffff);
          return 0x10;
        }
      } while( true );
    }
    if ((uVar2 & 3) == 2) {
      return 0x23;
    }
    if ((uVar2 & 3) != 1) goto LAB_420f7d52;
    goto LAB_420f7ee8;
  }
}
