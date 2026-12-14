// 功能：实现 pthread_rwlock_clockwrlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa208，根据条件分支处理。
// 名称：pthread_rwlock_clockwrlock
// 地址：0x420fa1b4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 pthread_rwlock_clockwrlock(uint *param_1,uint param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *extraout_r3;
  int *extraout_r3_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_3 != (int *)0x0) && ((1 < param_2 || (999999999 < (uint)param_3[1])))) {
    return 0x16;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_1[7] == *(uint *)(iVar4 + -0x458)) {
    return 0x23;
  }
  do {
    uVar5 = *param_1;
    do {
      ExclusiveAccess(param_1);
      bVar11 = *param_1 == uVar5;
      if (!bVar11) goto LAB_420fa208;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = uVar5 | 2;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420fa208:
  } while (!bVar11);
  uVar8 = 1;
  uVar2 = uVar5 & 2;
  if (uVar2 != 0) {
    cVar1 = (char)param_1[6];
    if (cVar1 != '\0') {
      puVar9 = param_1 + 1;
      do {
        do {
          ExclusiveAccess(puVar9);
          bVar11 = *puVar9 == param_1[1];
          if (!bVar11) goto LAB_420fa3d2;
          bVar11 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar11);
        *puVar9 = param_1[1] + 1;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420fa3d2:
      } while (!bVar11);
    }
    puVar9 = param_1 + 3;
    bVar11 = false;
    if (param_2 == 0) {
      uVar10 = 0x100;
    }
    else {
      uVar10 = 0;
    }
    puVar6 = param_1 + 1;
LAB_420fa3f2:
    do {
      while (uVar2 == 0) {
        do {
          ExclusiveAccess(param_1);
          uVar3 = *param_1;
          if (uVar3 != uVar5) goto LAB_420fa40c;
          bVar12 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar12);
        *param_1 = uVar5 | 2;
        DataMemoryBarrier(0x1b);
LAB_420fa40c:
        if (uVar5 == uVar3) {
          if (cVar1 != '\0') {
            puVar9 = param_1 + 1;
            do {
              do {
                ExclusiveAccess(puVar9);
                bVar12 = *puVar9 == param_1[1];
                if (!bVar12) goto LAB_420fa434;
                bVar12 = (bool)hasExclusiveAccess(puVar9);
              } while (!bVar12);
              *puVar9 = param_1[1] - 1;
              DataMemoryBarrier(0x1b);
              bVar12 = true;
LAB_420fa434:
            } while (!bVar12);
          }
          goto LAB_420fa436;
        }
        uVar5 = uVar3;
        uVar2 = uVar3 & 2;
      }
      if ((cVar1 == '\0') || (uVar3 = param_1[1], -1 < (int)uVar3)) {
        uVar5 = param_1[3];
        if (*(char *)((int)param_1 + 0x19) == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x80;
        }
        if ((uVar5 & 0xfffffffd) != 1) {
LAB_420fa4b8:
          uVar5 = *param_1;
          uVar2 = uVar5 & 2;
          goto LAB_420fa3f2;
        }
        if (uVar5 != 3) {
          do {
            ExclusiveAccess(puVar9);
            uVar3 = *puVar9;
            if (uVar3 != uVar5) goto LAB_420fa47e;
            bVar12 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar12);
          *puVar9 = 3;
          DataMemoryBarrier(0x1b);
LAB_420fa47e:
          if (uVar5 != uVar3) goto LAB_420fa4b8;
        }
        if ((param_3 == (int *)0x0) || (-1 < *param_3)) {
          if (1 < param_2) goto LAB_420fa2e8;
          uVar5 = FUN_420ffc30(puVar9,uVar2 ^ (uVar10 | 0x89),3);
          param_3 = extraout_r3_00;
          if (((uVar5 < 0xfffff001) || (uVar5 == 0xfffffff5)) || (uVar5 == 0xfffffffc)) {
            uVar5 = *param_1;
            bVar11 = true;
            uVar2 = uVar5 & 2;
            goto LAB_420fa3f2;
          }
          if (uVar5 != 0xffffff92) goto LAB_420fa2e8;
        }
        if (cVar1 == '\0') {
          return 0x6e;
        }
        puVar9 = param_1 + 1;
        uVar5 = *puVar9;
        goto LAB_420fa57e;
      }
      do {
        ExclusiveAccess(puVar6);
        uVar7 = *puVar6;
        if (uVar7 != uVar3) goto LAB_420fa4ea;
        bVar12 = (bool)hasExclusiveAccess(puVar6);
      } while (!bVar12);
      *puVar6 = uVar3 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420fa4ea:
    } while (uVar3 != uVar7);
    uVar3 = *param_1;
LAB_420fa436:
    uVar5 = uVar3 | 2;
    if (bVar11) {
      uVar8 = 3;
    }
  }
LAB_420fa218:
  param_1[3] = uVar8;
  if (-1 < (int)(uVar5 << 0x1f)) {
    while (uVar5 >> 3 == 0) {
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 != uVar5) goto LAB_420fa24a;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar5 | 1;
      DataMemoryBarrier(0x1b);
LAB_420fa24a:
      if (uVar2 == uVar5) {
        param_1[2] = 1;
        goto LAB_420fa21e;
      }
      if ((int)(uVar2 << 0x1f) < 0) break;
      uVar5 = uVar2;
    }
    uVar5 = 0;
    puVar9 = param_1 + 2;
    if (param_2 == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = 0;
    }
LAB_420fa26c:
    do {
      uVar8 = param_1[2];
      while ((uVar8 & 0xfffffffd) != 0) {
        if (uVar5 != 0) goto LAB_420fa21e;
        DataMemoryBarrier(0x1b);
        uVar5 = *param_1 & 1;
        uVar8 = param_1[2];
      }
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        uVar10 = 0;
      }
      else {
        uVar10 = 0x80;
      }
      if (-1 < (int)(uVar8 << 0x1e)) {
        do {
          ExclusiveAccess(puVar9);
          uVar3 = *puVar9;
          if (uVar3 != uVar8) goto LAB_420fa2b2;
          bVar11 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar11);
        *puVar9 = 2;
        DataMemoryBarrier(0x1b);
LAB_420fa2b2:
        if (uVar8 != uVar3) goto LAB_420fa26c;
      }
      if ((param_3 != (int *)0x0) && (*param_3 < 0)) goto LAB_420fa2f6;
      if (1 < param_2) goto LAB_420fa2e8;
      uVar8 = FUN_420ffc30(puVar9,uVar10 ^ (uVar2 | 0x89),2);
      param_3 = extraout_r3;
    } while (((uVar8 < 0xfffff001) || (uVar8 == 0xfffffff5)) || (uVar8 == 0xfffffffc));
    if (uVar8 != 0xffffff92) {
LAB_420fa2e8:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
LAB_420fa2f6:
    if (((char)param_1[6] != '\0') && (param_1[1] != 0)) {
      puVar9 = param_1 + 3;
      do {
        ExclusiveAccess(puVar9);
        uVar5 = *puVar9;
        bVar11 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar11);
      *puVar9 = 0;
      puVar6 = param_1 + 1;
      DataMemoryBarrier(0x1b);
      uVar2 = param_1[1];
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar6);
          uVar8 = *puVar6;
          if (uVar8 != uVar2) goto LAB_420fa388;
          bVar11 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar11);
        *puVar6 = uVar2 | 0x80000000;
LAB_420fa388:
        if (uVar8 == uVar2) {
          if (-1 < (int)(uVar5 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0);
          if (uVar5 < 0xfffff001) {
            return 0x6e;
          }
          if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
            return 0x6e;
          }
          goto LAB_420fa2e8;
        }
        uVar2 = uVar8;
      } while (uVar8 != 0);
      param_1[3] = uVar5;
    }
    if ((*param_1 & 1) == 0) {
      puVar9 = param_1 + 3;
      do {
        ExclusiveAccess(puVar9);
        uVar5 = *puVar9;
        bVar11 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar11);
      *puVar9 = 0;
      DataMemoryBarrier(0x1b);
      uVar2 = *param_1;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar2) goto LAB_420fa332;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = (uVar2 ^ 2) & 0xfffffffb;
LAB_420fa332:
        if (uVar2 == uVar8) {
          if (((-1 < (int)(uVar5 << 0x1e)) ||
              (uVar5 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0), uVar5 < 0xfffff001)) ||
             ((uVar5 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar8 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(param_1,uVar10 ^ 0x81,0x7fffffff,0);
            if (uVar5 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420fa2e8;
        }
        uVar2 = uVar8;
      } while (-1 < (int)(uVar8 << 0x1f));
      param_1[3] = uVar5;
    }
    DataMemoryBarrier(0x1b);
    if ((param_1[2] & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420fa21e:
  param_1[7] = *(uint *)(iVar4 + -0x458);
  return 0;
LAB_420fa57e:
  if (uVar5 == 0x80000001) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar5 - 1;
  }
  do {
    ExclusiveAccess(puVar9);
    uVar8 = *puVar9;
    if (uVar8 != uVar5) goto LAB_420fa59c;
    bVar11 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar11);
  *puVar9 = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420fa59c:
  if (uVar5 == uVar8) goto code_r0x420fa5a0;
  uVar5 = uVar8;
  goto LAB_420fa57e;
code_r0x420fa5a0:
  if (uVar5 != 0x80000001) {
    return 0x6e;
  }
  uVar8 = 3;
  uVar5 = *param_1 | 2;
  goto LAB_420fa218;
}
