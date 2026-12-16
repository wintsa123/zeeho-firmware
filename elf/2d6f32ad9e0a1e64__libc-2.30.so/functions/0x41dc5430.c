// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmap、FUN_41dc3bdc、chunk2mem、ExclusiveAccess、hasExclusiveAccess，使用字符串 "((INTERNAL_SIZE_T) chunk2mem (mm) & MALLOC_AL…"，并访问全局量 LAB_41dc5634，根据条件分支处理。
// 名称：FUN_41dc5430
// 地址：0x41dc5430
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x41e61c38 : 0x41dc56de */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 * FUN_41dc5430(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 *local_44;

  iVar3 = _dl_starting_up;
  if (param_2 == (undefined4 *)0x0) {
    uVar10 = _dl_starting_up + 3 + param_1 & -_dl_starting_up;
    if ((uVar10 <= param_1) ||
       (puVar11 = mmap((void *)0x0,uVar10,3,0x22,-1,0), puVar11 == (undefined4 *)0xffffffff)) {
      return (undefined4 *)0x0;
    }
LAB_41dc5634:
    if (((uint)puVar11 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc("((INTERNAL_SIZE_T) chunk2mem (mm) & MALLOC_ALIGN_MASK) == 0","malloc.c",0x917,
                   0x41e459c4);
    }
    *puVar11 = 0;
    puVar11[1] = uVar10 | 2;
    DAT_41e6172c = DAT_41e6172c + 1;
    do {
      ExclusiveAccess(0x41e6172c);
      bVar1 = (bool)hasExclusiveAccess(0x41e6172c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (DAT_41e61734 < DAT_41e6172c) {
      do {
        ExclusiveAccess(0x41e61734);
        bVar1 = (bool)hasExclusiveAccess(0x41e61734);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_41e61734 = DAT_41e6172c;
    }
    DAT_41e6173c = DAT_41e6173c + uVar10;
    do {
      ExclusiveAccess(0x41e6173c);
      bVar1 = (bool)hasExclusiveAccess(0x41e6173c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (DAT_41e6173c <= DAT_41e61740) {
      return puVar11 + 2;
    }
    do {
      ExclusiveAccess(0x41e61740);
      bVar1 = (bool)hasExclusiveAccess(0x41e61740);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_41e61740 = DAT_41e6173c;
    return puVar11 + 2;
  }
  if ((param_1 < DAT_41e61720) || (DAT_41e61730 <= DAT_41e6172c)) {
    bVar1 = false;
  }
  else {
    uVar10 = -_dl_starting_up & _dl_starting_up + 3 + param_1;
    if ((param_1 < uVar10) &&
       (puVar11 = mmap((void *)0x0,uVar10,3,0x22,-1,0), puVar11 != (undefined4 *)0xffffffff))
    goto LAB_41dc5634;
    bVar1 = true;
  }
  do {
    puVar11 = (undefined4 *)param_2[0xd];
    uVar10 = puVar11[1] & 0xfffffff8;
    puVar12 = (undefined4 *)((int)puVar11 + uVar10);
    if ((puVar11 != param_2 + 0xd || uVar10 != 0) &&
       (((uVar10 < 0x10 || (-1 < (int)(puVar11[1] << 0x1f))) || (((uint)puVar12 & iVar3 - 1U) != 0))
       )) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc("(old_top == initial_top (av) && old_size == 0) || ((unsigned long) (old_size) >= MINSIZE && prev_inuse (old_top) && ((unsigned long) old_end & (pagesize - 1)) == 0)"
                   ,"malloc.c",0x94b,0x41e459c4);
    }
    uVar15 = param_1 + 0x10;
    if (uVar15 <= uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc("(unsigned long) (old_size) < (unsigned long) (nb + MINSIZE)","malloc.c",0x951,
                   0x41e459c4);
    }
    if (param_2 == &DAT_41e61c34) {
      iVar9 = iVar3 + -1;
      uVar14 = -iVar3;
      uVar13 = DAT_41e6171c + 0x10 + param_1 + iVar9;
      if ((DAT_41e61c38 & 2) == 0) {
        uVar13 = uVar13 - uVar10 & uVar14;
        if ((int)uVar13 < 1) {
LAB_41dc57d0:
          uVar13 = uVar13 + iVar9 + uVar10 & uVar14;
          goto LAB_41dc5776;
        }
LAB_41dc570a:
        puVar7 = (undefined4 *)(*__morecore)(uVar13);
        if (puVar7 == (undefined4 *)0x0) {
          if ((int)(DAT_41e61c38 << 0x1e) < 0) goto LAB_41dc5776;
          goto LAB_41dc57d0;
        }
        if (__after_morecore_hook != (code *)0x0) {
          (*__after_morecore_hook)();
        }
        bVar1 = true;
        local_44 = DAT_41e61744;
        if (DAT_41e61744 == (undefined4 *)0x0) {
LAB_41dc57de:
          DAT_41e61744 = puVar7;
        }
        else {
          local_44 = (undefined4 *)0x0;
        }
        puVar8 = DAT_41e61c68;
        bVar6 = bVar1;
        if (puVar12 != puVar7) {
          bVar6 = false;
        }
        uVar2 = DAT_41e62084 + uVar13;
        DAT_41e62084 = uVar2;
        if (bVar6) {
          puVar11[1] = uVar13 + uVar10 | 1;
          puVar7 = puVar8;
          goto LAB_41dc551a;
        }
        puVar8 = (undefined4 *)(DAT_41e61c38 << 0x1e);
        if ((int)puVar8 < 0) {
          if (((uint)puVar7 & 7) != 0) {
LAB_41dc5a12:
                    /* WARNING: Subroutine does not return */
            FUN_41dc3bdc("((unsigned long) chunk2mem (brk) & MALLOC_ALIGN_MASK) == 0","malloc.c",
                         0xa48,0x41e459c4);
          }
          if (bVar1) {
            local_44 = (undefined4 *)(*__morecore)(0);
            goto LAB_41dc5972;
          }
          iVar3 = 0;
        }
        else {
          if ((uVar10 == 0 || puVar7 <= puVar12) && (uVar10 != 0 && puVar12 != puVar7)) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("break adjusted to free malloc space");
          }
          if (uVar10 != 0) {
            puVar8 = (undefined4 *)((int)puVar7 - (int)puVar12);
            DAT_41e62084 = uVar2 + (int)puVar8;
          }
          uVar2 = (uint)puVar7 & 7;
          if (uVar2 != 0) {
            puVar8 = (undefined4 *)((int)puVar7 + (8 - uVar2));
            uVar5 = (8 - uVar2) + uVar10;
          }
          else {
            uVar5 = uVar10;
          }
          if (uVar2 == 0) {
            puVar8 = puVar7;
          }
          iVar3 = (int)puVar7 + uVar13 + uVar5;
          iVar3 = (iVar9 + iVar3 & uVar14) + (uVar5 - iVar3);
          if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3bdc("correction >= 0","malloc.c",0xa28,0x41e459c4);
          }
          local_44 = (undefined4 *)(*__morecore)(iVar3);
          puVar7 = puVar8;
          if (local_44 == (undefined4 *)0x0) {
            local_44 = (undefined4 *)(*__morecore)();
LAB_41dc5972:
            if (local_44 == (undefined4 *)0x0) goto LAB_41dc597c;
            iVar3 = 0;
          }
          else if (__after_morecore_hook != (code *)0x0) {
            (*__after_morecore_hook)();
          }
        }
LAB_41dc583a:
        uVar2 = DAT_41e62084 + iVar3;
        DAT_41e61c68 = puVar7;
        puVar7[1] = (int)local_44 + (iVar3 - (int)puVar7) | 1;
        DAT_41e62084 = uVar2;
        if (uVar10 != 0) {
          puVar11[1] = uVar10 - 0x10 | 1;
          *(undefined4 *)((int)puVar11 + (uVar10 - 0xc)) = 9;
          puVar12[-1] = 9;
          if (0xf < uVar10 - 0x10) {
            FUN_41dc4d00(&DAT_41e61c34,puVar11,1);
            uVar2 = DAT_41e62084;
            puVar7 = DAT_41e61c68;
          }
        }
      }
      else {
        uVar13 = uVar13 & uVar14;
        if (0 < (int)uVar13) goto LAB_41dc570a;
LAB_41dc5776:
        if (uVar13 < 0x100000) {
          uVar13 = 0x100000;
        }
        if (uVar13 <= param_1) {
          uVar2 = DAT_41e62084;
          puVar7 = DAT_41e61c68;
          goto LAB_41dc551a;
        }
        puVar7 = mmap((void *)0x0,uVar13,3,0x22,-1,0);
        if (puVar7 == (undefined4 *)0xffffffff) {
          uVar2 = DAT_41e62084;
          puVar7 = DAT_41e61c68;
          goto LAB_41dc551a;
        }
        local_44 = (undefined4 *)((int)puVar7 + uVar13);
        DAT_41e61c38 = DAT_41e61c38 | 2;
        if (puVar7 != (undefined4 *)0x0) {
          if (DAT_41e61744 == (undefined4 *)0x0) {
            bVar1 = false;
            goto LAB_41dc57de;
          }
          DAT_41e62084 = uVar13 + DAT_41e62084;
          if (((uint)puVar7 & 7) != 0) goto LAB_41dc5a12;
          iVar3 = 0;
          goto LAB_41dc583a;
        }
LAB_41dc597c:
        uVar2 = DAT_41e62084;
        puVar7 = DAT_41e61c68;
      }
LAB_41dc551a:
      uVar10 = puVar7[1];
      if ((uint)param_2[0x115] < uVar2) {
        param_2[0x115] = uVar2;
      }
      if ((uVar10 & 0xfffffff8) < uVar15) {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
        return (undefined4 *)0x0;
      }
      iVar3 = (int)puVar7 + param_1;
      uVar10 = (uVar10 & 0xfffffff8) - param_1;
      param_2[0xd] = iVar3;
      if (param_2 != &DAT_41e61c34) {
        param_1 = param_1 | 4;
      }
      puVar7[1] = param_1 | 1;
      *(uint *)(iVar3 + 4) = uVar10 | 1;
      return puVar7 + 2;
    }
    uVar14 = (uint)puVar11 & 0xfff00000;
    if (0 < (int)(uVar15 - uVar10)) {
      iVar9 = *(int *)(uVar14 + 8);
      uVar13 = (iVar3 + -1 + (uVar15 - uVar10) & -iVar3) + iVar9;
      if (uVar13 < 0x100001) {
        uVar2 = *(uint *)(uVar14 + 0xc);
        if (uVar2 < uVar13) {
          iVar4 = mprotect((void *)(uVar2 + uVar14),uVar13 - uVar2,3);
          if (iVar4 != 0) goto LAB_41dc5578;
          puVar7 = (undefined4 *)param_2[0xd];
          *(uint *)(uVar14 + 0xc) = uVar13;
        }
        else {
          puVar7 = puVar11;
        }
        iVar3 = param_2[0x114];
        *(uint *)(uVar14 + 8) = uVar13;
        uVar2 = (iVar3 - iVar9) + uVar13;
        param_2[0x114] = uVar2;
        puVar11[1] = (uVar14 + uVar13) - (int)puVar11 | 1;
        goto LAB_41dc551a;
      }
    }
LAB_41dc5578:
    puVar12 = (undefined4 *)FUN_41dc3ca8(param_1 + 0x20,DAT_41e6171c);
    if (puVar12 != (undefined4 *)0x0) {
      iVar3 = puVar12[2];
      uVar13 = uVar10 - 8;
      iVar9 = param_2[0x114];
      *puVar12 = param_2;
      puVar12[1] = uVar14;
      uVar2 = iVar3 + iVar9;
      param_2[0x114] = uVar2;
      param_2[0xd] = puVar12 + 4;
      puVar12[5] = iVar3 - 0x10U | 1;
      *(undefined4 *)((int)puVar11 + (uVar10 - 4)) = 1;
      if (uVar10 - 0x10 < 0x10) {
        puVar11[1] = uVar13 | 1;
        *(uint *)((int)puVar11 + uVar13) = uVar13;
        puVar7 = puVar12 + 4;
      }
      else {
        *(undefined4 *)((int)puVar11 + (uVar10 - 0xc)) = 9;
        *(undefined4 *)((int)puVar11 + uVar13) = 8;
        puVar11[1] = uVar10 - 0x10 | 5;
        FUN_41dc4d00(param_2,puVar11,1);
        uVar2 = param_2[0x114];
        puVar7 = (undefined4 *)param_2[0xd];
      }
      goto LAB_41dc551a;
    }
    if (bVar1) {
      uVar2 = param_2[0x114];
      puVar7 = (undefined4 *)param_2[0xd];
      goto LAB_41dc551a;
    }
    uVar10 = iVar3 + 3 + param_1 & -iVar3;
    if ((param_1 < uVar10) &&
       (puVar11 = mmap((void *)0x0,uVar10,3,0x22,-1,0), puVar11 != (undefined4 *)0xffffffff))
    goto LAB_41dc5634;
    bVar1 = true;
  } while( true );
}
