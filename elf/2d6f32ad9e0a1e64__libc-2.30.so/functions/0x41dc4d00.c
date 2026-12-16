// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc3c40、free、coprocessor_movefromRt、FUN_41dc3dcc、ExclusiveAccess，使用字符串 "free(): invalid pointer"，并访问全局量 DAT_41e61748，根据条件分支处理。
// 名称：FUN_41dc4d00
// 地址：0x41dc4d00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc4d00(int *param_1,uint *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *__addr;
  undefined4 *puVar12;
  uint *puVar13;
  int iVar14;
  bool bVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_29 [5];

  uVar5 = param_2[1];
  uVar11 = uVar5 & 0xfffffff8;
  if (((uint *)-uVar11 < param_2) || (((uint)param_2 & 7) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("free(): invalid pointer");
  }
  if (uVar11 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("free(): invalid size");
  }
  iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *(uint *)(iVar17 + 0x24);
  if ((uVar9 != 0) && (uVar19 = uVar11 - 9 >> 3, uVar11 - 9 >> 3 < DAT_41e61748)) {
    if (uVar9 == param_2[3]) {
      for (puVar10 = *(uint **)(uVar9 + (uVar19 + 0x20) * 4); puVar10 != (uint *)0x0;
          puVar10 = (uint *)*puVar10) {
        if (param_2 + 2 == puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_41dc3c40("free(): double free detected in tcache 2");
        }
      }
    }
    uVar1 = *(ushort *)(uVar9 + uVar19 * 2);
    if (uVar1 < DAT_41e61750) {
      iVar17 = uVar9 + uVar19 * 4;
      param_2[3] = uVar9;
      param_2[2] = *(uint *)(iVar17 + 0x80);
      *(uint **)(iVar17 + 0x80) = param_2 + 2;
      *(ushort *)(uVar9 + uVar19 * 2) = uVar1 + 1;
      return;
    }
  }
  if (DAT_41e62e78 < uVar11) {
    if ((int)(uVar5 << 0x1e) < 0) {
      FUN_41dc3dcc(param_2);
      return;
    }
    uVar5 = (param_3 ^ 1) & 1;
    if (*(int *)(iVar17 + -0x4c0) == 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      bVar15 = true;
    }
    else {
      do {
        ExclusiveAccess(param_1);
        bVar20 = *param_1 == 0;
        if (!bVar20) goto LAB_41dc5278;
        bVar20 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar20);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar20 = true;
LAB_41dc5278:
      bVar15 = false;
      if (!bVar20) {
        FUN_41dc3328(param_1);
      }
    }
    puVar10 = (uint *)param_1[0xd];
    uVar5 = (int)param_2 + uVar11;
    if (puVar10 == param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40("double free or corruption (top)");
    }
    if ((-1 < param_1[1] << 0x1e) && ((int)puVar10 + (puVar10[1] & 0xfffffff8) <= uVar5)) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40("double free or corruption (out)");
    }
    uVar9 = *(uint *)(uVar5 + 4);
    if (-1 < (int)(uVar9 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40("double free or corruption (!prev)");
    }
    uVar19 = uVar9 & 0xfffffff8;
    if ((uVar9 < 9) || ((uint)param_1[0x114] <= uVar19)) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40("free(): invalid next size (normal)");
    }
    if (DAT_41e62e74 != 0) {
      memset(param_2 + 2,DAT_41e62e74,uVar11 - 8);
    }
    if (-1 < (int)(param_2[1] << 0x1f)) {
      uVar9 = *param_2;
      param_2 = (uint *)((int)param_2 - uVar9);
      uVar11 = uVar11 + uVar9;
      if ((param_2[1] & 0xfffffff8) != uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3c40("corrupted size vs. prev_size while consolidating");
      }
      FUN_41dc41ac(param_2);
    }
    if (param_1[0xd] == uVar5) {
      uVar11 = uVar11 + uVar19;
      param_2[1] = uVar11 | 1;
      param_1[0xd] = (int)param_2;
    }
    else {
      if (*(int *)(uVar5 + uVar19 + 4) << 0x1f < 0) {
        *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 0xfffffffe;
      }
      else {
        uVar11 = uVar11 + uVar19;
        FUN_41dc41ac(uVar5);
      }
      uVar5 = param_1[0xf];
      piVar6 = *(int **)(uVar5 + 0xc);
      if (piVar6 != param_1 + 0xd) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3c40("free(): corrupted unsorted chunks");
      }
      param_2[2] = uVar5;
      param_2[3] = (uint)piVar6;
      if (0x1ff < uVar11) {
        param_2[4] = 0;
        param_2[5] = 0;
      }
      param_1[0xf] = (int)param_2;
      *(uint **)(uVar5 + 0xc) = param_2;
      param_2[1] = uVar11 | 1;
      *(uint *)((int)param_2 + uVar11) = uVar11;
    }
    if (0xffff < uVar11) {
      if (param_1[2] != 0) {
        FUN_41dc4230(param_1);
      }
      iVar17 = _dl_starting_up;
      uVar5 = DAT_41e6171c;
      if (param_1 == &DAT_41e61c34) {
        if (DAT_41e61718 <= (*(uint *)(DAT_41e61c68 + 4) & 0xfffffff8)) {
          FUN_41dc4c60(DAT_41e6171c);
        }
      }
      else {
        puVar18 = (undefined4 *)param_1[0xd];
        __addr = (undefined4 *)((uint)puVar18 & 0xfff00000);
        if ((int *)*__addr != param_1) {
                    /* WARNING: Subroutine does not return */
          FUN_41dc3bdc("heap->ar_ptr == av","malloc.c",0x113d,0x41e459b8);
        }
        if (puVar18 == __addr + 4) {
          iVar8 = DAT_41e6171c + _dl_starting_up;
          do {
            puVar3 = DAT_41e62e7c;
            puVar12 = (undefined4 *)__addr[1];
            iVar14 = puVar12[2] + -8;
            uVar9 = (int)puVar12 + iVar14 & 7;
            iVar14 = iVar14 - uVar9;
            if (*(int *)((int)puVar12 + iVar14 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x265,0x41e459ac);
            }
            puVar16 = (undefined4 *)((int)puVar12 + (iVar14 - *(int *)((int)puVar12 + iVar14)));
            iVar2 = -*(int *)((int)puVar12 + iVar14);
            uVar9 = puVar16[1] & 0xfffffff8 | uVar9;
            uVar11 = uVar9 + 8;
            if (0x1e < uVar9 + 7) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x268,
                           0x41e459ac);
            }
            if ((-1 < (int)(puVar16[1] << 0x1f)) &&
               (uVar11 = uVar11 + *(int *)((int)puVar12 + iVar2 + iVar14), 0xffffe < uVar11 - 1)) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("new_size > 0 && new_size < HEAP_MAX_SIZE","arena.c",0x26b,0x41e459ac);
            }
            if ((0x100000 - puVar12[2]) + uVar11 < iVar8 + 0x10U) {
              uVar11 = puVar18[1];
              break;
            }
            param_1[0x114] = param_1[0x114] - __addr[2];
            if (puVar3 == __addr + 0x40000) {
              DAT_41e62e7c = (undefined4 *)0x0;
            }
            munmap(__addr,0x100000);
            if (-1 < (int)(puVar16[1] << 0x1f)) {
              puVar16 = (undefined4 *)((int)puVar16 - *(int *)((int)puVar12 + iVar2 + iVar14));
              FUN_41dc41ac(puVar16);
            }
            if (((int)puVar16 + uVar11 & iVar17 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("((unsigned long) ((char *) p + new_size) & (pagesz - 1)) == 0","arena.c"
                           ,0x277,0x41e459ac);
            }
            if ((int)puVar16 + uVar11 != puVar12[2] + (int)puVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",0x278
                           ,0x41e459ac);
            }
            uVar11 = uVar11 | 1;
            param_1[0xd] = (int)puVar16;
            puVar16[1] = uVar11;
            puVar18 = puVar16;
            __addr = puVar12;
          } while (puVar16 == puVar12 + 4);
        }
        else {
          uVar11 = puVar18[1];
        }
        uVar9 = __libc_enable_secure;
        uVar11 = uVar11 & 0xfffffff8;
        if ((((DAT_41e61718 <= uVar11) &&
             (uVar19 = uVar11 - 0x11, uVar5 < uVar19 && -1 < (int)uVar19)) &&
            (uVar5 = uVar19 - uVar5 & -iVar17, uVar5 != 0)) &&
           (iVar17 = __addr[2] - uVar5, 0xf < iVar17)) {
          if ((int)DAT_41e61760 < 0) {
            DAT_41e61760 = __libc_enable_secure;
            if ((__libc_enable_secure == 0) &&
               (iVar8 = __open_nocancel("/proc/sys/vm/overcommit_memory",0x80000), -1 < iVar8)) {
              iVar14 = __read_nocancel(iVar8,local_29,1);
              if (0 < iVar14) {
                uVar9 = (uint)(local_29[0] == '2');
              }
              DAT_41e61760 = uVar9;
              __close_nocancel(iVar8);
            }
            bVar20 = DAT_41e61760 != 0;
          }
          else if (DAT_41e61760 == 0) {
            bVar20 = false;
          }
          else {
            bVar20 = true;
          }
          if (bVar20) {
            pvVar4 = mmap((void *)((int)__addr + iVar17),uVar5,0,0x32,-1,0);
            if (pvVar4 == (void *)0xffffffff) goto joined_r0x41dc50b0;
            __addr[3] = iVar17;
          }
          else {
            madvise((void *)((int)__addr + iVar17),uVar5,4);
          }
          iVar8 = param_1[0x114];
          __addr[2] = iVar17;
          param_1[0x114] = iVar8 - uVar5;
          puVar18[1] = uVar11 - uVar5 | 1;
        }
      }
    }
joined_r0x41dc50b0:
    if (!bVar15) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar17 = *param_1;
        bVar20 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar20);
      *param_1 = 0;
      if (1 < iVar17) {
        FUN_41d88d10(param_1,0x81,1,0);
      }
    }
    return;
  }
  uVar9 = *(uint *)((int)param_2 + uVar11 + 4);
  if ((uVar9 < 9) || ((uint)param_1[0x114] <= (uVar9 & 0xfffffff8))) {
    if (param_3 == 0) {
      do {
        ExclusiveAccess(param_1);
        bVar20 = *param_1 == 0;
        if (!bVar20) goto LAB_41dc5108;
        bVar20 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar20);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar20 = true;
LAB_41dc5108:
      if (!bVar20) {
        FUN_41dc3328(param_1);
      }
      uVar9 = *(uint *)((int)param_2 + uVar11 + 4);
      if ((8 < uVar9) && ((uVar9 & 0xfffffff8) < (uint)param_1[0x114])) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          iVar8 = *param_1;
          bVar20 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar20);
        *param_1 = 0;
        if (1 < iVar8) {
          FUN_41d88d10(param_1,0x81,1);
        }
        goto LAB_41dc4d94;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar17 = *param_1;
        bVar20 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar20);
      *param_1 = 0;
      if (1 < iVar17) {
        FUN_41d88d10(param_1,0x81,1);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("free(): invalid next size (fast)");
  }
LAB_41dc4d94:
  if (DAT_41e62e74 != 0) {
    memset(param_2 + 2,DAT_41e62e74,uVar11 - 8);
  }
  uVar5 = uVar5 >> 3;
  param_1[2] = 1;
  puVar10 = (uint *)param_1[uVar5 + 1];
  if (*(int *)(iVar17 + -0x4c0) == 0) {
    if (param_2 != puVar10) {
      param_2[2] = (uint)puVar10;
      param_1[uVar5 + 1] = (int)param_2;
LAB_41dc4dc6:
      param_3 = param_3 & 1;
      if (puVar10 == (uint *)0x0) {
        param_3 = 0;
      }
      if (param_3 == 0) {
        return;
      }
      if (uVar5 != puVar10[1] >> 3) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3c40("invalid fastbin entry (free)");
      }
      return;
    }
  }
  else {
    puVar13 = (uint *)(param_1 + uVar5 + 1);
    while (puVar10 != param_2) {
      param_2[2] = (uint)puVar10;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar13);
        puVar7 = (uint *)*puVar13;
        if (puVar7 != puVar10) goto LAB_41dc515e;
        bVar20 = (bool)hasExclusiveAccess(puVar13);
      } while (!bVar20);
      *puVar13 = (uint)param_2;
LAB_41dc515e:
      if (puVar10 == puVar7) goto LAB_41dc4dc6;
      puVar10 = puVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_41dc3c40("double free or corruption (fasttop)");
}
