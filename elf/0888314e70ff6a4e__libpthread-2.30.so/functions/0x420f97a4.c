// 功能：实现 pthread_rwlock_clockrdlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f993c，根据条件分支处理。
// 名称：pthread_rwlock_clockrdlock
// 地址：0x420f97a4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 pthread_rwlock_clockrdlock(uint *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *extraout_r3;
  int *extraout_r3_00;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_3 != (int *)0x0) && ((1 < param_2 || (999999999 < (uint)param_3[1])))) {
    return 0x16;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_1[7] == *(uint *)(iVar3 + -0x458)) {
    uVar1 = 0x23;
  }
  else {
    if ((char)param_1[6] == '\x02') {
      if (param_2 == 0) {
        uVar5 = 0x100;
      }
      else {
        uVar5 = 0;
      }
      uVar8 = *param_1;
      while (((uVar8 & 3) == 2 && (uVar8 >> 3 != 0))) {
        do {
          ExclusiveAccess(param_1);
          uVar6 = *param_1;
          if (uVar6 != uVar8) goto LAB_420f993c;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar8 | 4;
        DataMemoryBarrier(0x1b);
LAB_420f993c:
        bVar9 = uVar8 == uVar6;
        uVar8 = uVar6;
        if (bVar9) {
          while (uVar8 = *param_1, (int)(*param_1 << 0x1d) < 0) {
            if (*(char *)((int)param_1 + 0x19) == '\0') {
              uVar8 = 0;
            }
            else {
              uVar8 = 0x80;
            }
            if ((param_3 != (int *)0x0) && (*param_3 < 0)) {
              return 0x6e;
            }
            if (1 < param_2) goto LAB_420f9996;
            uVar8 = FUN_420ffc30(param_1,uVar8 ^ (uVar5 | 0x89));
            param_3 = extraout_r3_00;
            if (((0xfffff000 < uVar8) && (uVar8 != 0xfffffff5)) && (uVar8 != 0xfffffffc)) {
              if (uVar8 == 0xffffff92) {
                return 0x6e;
              }
              goto LAB_420f9996;
            }
          }
        }
      }
    }
    do {
      uVar5 = *param_1 + 8;
      do {
        ExclusiveAccess(param_1);
        bVar9 = *param_1 == *param_1;
        if (!bVar9) goto LAB_420f97fa;
        bVar9 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar9);
      *param_1 = uVar5;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f97fa:
    } while (!bVar9);
    while ((int)uVar5 < 0) {
      do {
        ExclusiveAccess(param_1);
        uVar8 = *param_1;
        if (uVar8 != uVar5) goto LAB_420f99c6;
        bVar9 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar9);
      *param_1 = uVar5 - 8;
      DataMemoryBarrier(0x1b);
LAB_420f99c6:
      if (uVar5 == uVar8) {
        return 0xb;
      }
      uVar5 = uVar8;
    }
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_420f982c:
      if ((uVar5 & 3) == 1) {
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar5) goto LAB_420f9824;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar5 ^ 1;
        DataMemoryBarrier(0x1b);
LAB_420f9824:
        if (uVar5 != uVar8) goto code_r0x420f982a;
        puVar7 = param_1 + 2;
        do {
          ExclusiveAccess(puVar7);
          uVar5 = *puVar7;
          bVar9 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar9);
        *puVar7 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar5 << 0x1e) < 0) {
          if (*(char *)((int)param_1 + 0x19) == '\0') {
            uVar1 = 0x81;
          }
          else {
            uVar1 = 1;
          }
          uVar5 = FUN_420ffc30(puVar7,uVar1,0x7fffffff,0,param_4);
          if (0xfffff000 < uVar5) {
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0;
            }
            goto LAB_420f9996;
          }
        }
        goto LAB_420f9806;
      }
      uVar5 = 0;
      puVar7 = param_1 + 2;
      if (param_2 == 0) {
        uVar8 = 0x100;
      }
      else {
        uVar8 = 0;
      }
LAB_420f9850:
      do {
        uVar6 = param_1[2];
        while ((uVar6 | 2) != 3) {
          if (uVar5 != 0) goto LAB_420f9806;
          DataMemoryBarrier(0x1b);
          uVar5 = ~*param_1 & 1;
          uVar6 = param_1[2];
        }
        if (*(char *)((int)param_1 + 0x19) == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 0x80;
        }
        if (-1 < (int)(uVar6 << 0x1e)) {
          do {
            ExclusiveAccess(puVar7);
            uVar2 = *puVar7;
            if (uVar2 != uVar6) goto LAB_420f9898;
            bVar9 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar9);
          *puVar7 = 3;
          DataMemoryBarrier(0x1b);
LAB_420f9898:
          if (uVar6 != uVar2) goto LAB_420f9850;
        }
        if ((param_3 != (int *)0x0) && (*param_3 < 0)) goto LAB_420f98d2;
        if (1 < param_2) goto LAB_420f9996;
        uVar6 = FUN_420ffc30(puVar7,uVar4 ^ (uVar8 | 0x89),3);
        param_3 = extraout_r3;
      } while (((uVar6 < 0xfffff001) || (uVar6 == 0xfffffff5)) || (uVar6 == 0xfffffffc));
      if (uVar6 != 0xffffff92) {
LAB_420f9996:
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
LAB_420f98d2:
      uVar5 = *param_1;
      while ((int)(uVar5 << 0x1f) < 0) {
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar5) goto LAB_420f98ee;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar5 - 8;
        DataMemoryBarrier(0x1b);
LAB_420f98ee:
        if (uVar5 == uVar8) {
          return 0x6e;
        }
        uVar5 = uVar8;
      }
      DataMemoryBarrier(0x1b);
      if ((param_1[2] | 2) == 3) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
LAB_420f9806:
    uVar1 = 0;
  }
  return uVar1;
code_r0x420f982a:
  uVar5 = uVar8;
  goto LAB_420f982c;
}
