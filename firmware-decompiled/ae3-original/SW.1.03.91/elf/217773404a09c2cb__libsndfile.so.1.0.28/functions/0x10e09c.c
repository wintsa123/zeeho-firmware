// 功能：功能未能确认；可见对 __snprintf_chk、lrint 的调用。
// rea decompile_all
// name: FUN_0010e09c
// address: 0x10e09c
// body: available
// range: 0x10e09c-0x10eb8f inclusive
// range: 0x10eba0-0x10ebcf inclusive
// range: 0x10ec00-0x10eda7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e09c(long param_1)

{
  byte *__s;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  byte *__ptr;
  size_t sVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  byte *__s_00;
  double __x;
  short local_2044;
  short local_2042;
  int local_2040;
  int local_203c;
  undefined1 auStack_2038 [4];
  float local_2034;
  ulong local_2030;
  uint local_2028;
  undefined4 uStack_2024;
  undefined8 local_2020;
  undefined8 local_2018;
  undefined8 local_2010;
  undefined8 local_2008;
  undefined1 auStack_2000 [8192];
  
  lVar13 = *(long *)(param_1 + 0x3078);
  if (lVar13 == 0) {
    return 0x1e;
  }
  local_2020 = 0;
  local_2018 = 0;
  local_2010 = 0;
  local_2008 = 0;
  FUN_0012c820(param_1,&DAT_0014348a,0,&local_2040,&local_2044,&local_2042);
  FUN_0012b2d0(param_1,"%M\n  Version : %d\n  Flags   : %x\n",local_2040,(long)local_2044,
               (long)local_2042);
  if (local_2040 != 0x66666163) {
    return 0x29a;
  }
  FUN_0012c820(param_1,&DAT_001434b3,&local_2040,&local_2030,auStack_2000,8);
  __x = (double)FUN_00137340(auStack_2000);
  __snprintf_chk(auStack_2000,0x2000,1,0x2000,"%5.3f");
  FUN_0012b2d0(param_1,"%M : %D\n  Sample rate  : %s\n",local_2040,local_2030,auStack_2000);
  if (local_2040 != 0x63736564) {
    return 0x29b;
  }
  if ((long)local_2030 < 0x20) {
    pcVar12 = "**** Chunk size too small. Should be > 32 bytes.\n";
LAB_0010e1c4:
    FUN_0012b2d0(param_1,pcVar12);
    return 3;
  }
  lVar5 = lrint(__x);
  *(int *)(param_1 + 0x2fc0) = (int)lVar5;
  FUN_0012c820(param_1,&DAT_00143468,&local_2018,(long)&local_2018 + 4,&local_2010,
               (long)&local_2010 + 4,&local_2008,(long)&local_2008 + 4);
  FUN_0012b2d0(param_1,
               "  Format id    : %M\n  Format flags : %x\n  Bytes / packet   : %u\n  Frames / packet  : %u\n  Channels / frame : %u\n  Bits / channel   : %u\n"
               ,local_2018 & 0xffffffff,local_2018._4_4_,local_2010 & 0xffffffff,local_2010._4_4_,
               local_2008 & 0xffffffff,local_2008._4_4_);
  if (0x400 < (uint)local_2008) {
    FUN_0012b2d0(param_1,"**** Bad channels per frame value %u.\n");
    return 3;
  }
  if (0x20 < (long)local_2030) {
    FUN_0012c820(param_1,&DAT_00142dbd,(int)local_2030 + -0x20);
  }
  *(uint *)(param_1 + 0x2fc4) = (uint)local_2008;
  bVar1 = false;
  do {
    local_2040 = 0;
    local_2030 = 0;
    FUN_0012c820(param_1,&DAT_001435bd,&local_2040,&local_2030);
    iVar2 = local_2040;
    if (local_2040 == 0) {
      uVar6 = FUN_0012ea78(param_1);
      FUN_0012b2d0(param_1,"Have 0 marker at position %D (0x%x).\n",uVar6,uVar6);
      goto LAB_0010e2f0;
    }
    if ((long)local_2030 < 0) {
      FUN_0012b2d0(param_1,"%M : %D *** Should be >= 0 ***\n",local_2040);
      goto LAB_0010e2f0;
    }
    if (*(long *)(param_1 + 0x3018) < (long)local_2030) goto LAB_0010e2f0;
    uVar6 = FUN_0012ea78(param_1);
    FUN_00140018(param_1 + 0x3180,iVar2,uVar6,local_2030 & 0xffffffff);
    if (local_2040 == 0x6b616570) {
      FUN_0012b2d0(param_1,"%M : %D\n",0x6b616570,local_2030);
      if (local_2030 != (long)(*(int *)(param_1 + 0x2fc4) * 0xc + 4)) {
        FUN_0012c820(param_1,&DAT_00142dbd,(long)(int)local_2030);
        FUN_0012b2d0(param_1,"*** File PEAK chunk %D should be %d.\n",local_2030,
                     *(int *)(param_1 + 0x2fc4) * 0xc + 4);
        return 0x29c;
      }
      pvVar8 = calloc(1,((long)*(int *)(param_1 + 0x2fc4) + 1) * 0x10);
      *(void **)(param_1 + 0x2fe0) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        return 0x11;
      }
      FUN_0012c820(param_1,&DAT_00143610,(long)pvVar8 + 0xc);
      FUN_0012b2d0(param_1,"  edit count : %d\n",*(undefined4 *)(*(long *)(param_1 + 0x2fe0) + 0xc))
      ;
      FUN_0012b2d0(param_1,"     Ch   Position       Value\n");
      for (local_203c = 0; local_203c < *(int *)(param_1 + 0x2fc4); local_203c = local_203c + 1) {
        FUN_0012c820(param_1,&DAT_00143475,&local_2034,&local_2028);
        lVar5 = *(long *)(param_1 + 0x2fe0) + (long)local_203c * 0x10;
        *(double *)(lVar5 + 0x10) = (double)local_2034;
        *(ulong *)(lVar5 + 0x18) = CONCAT44(uStack_2024,local_2028);
        __snprintf_chk(auStack_2000,0x2000,1,0x2000,"    %2d   %-12ld   %g\n");
        FUN_0012b2d0(param_1,auStack_2000);
      }
      **(undefined4 **)(param_1 + 0x2fe0) = 0x2a;
    }
    else if (local_2040 < 0x6b616571) {
      if (local_2040 == 0x65657266) {
        FUN_0012b2d0(param_1,"%M : %D\n",0x65657266,local_2030);
      }
      else {
        if (local_2040 != 0x696b756b) {
          if (local_2040 != 0x61746164) {
LAB_0010eb0c:
            pcVar12 = "%M : %D (skipped)\n";
LAB_0010e468:
            FUN_0012b2d0(param_1,pcVar12,local_2040,local_2030);
            lVar5 = (long)(int)local_2030;
            goto LAB_0010e718;
          }
          FUN_0012c820(param_1,&DAT_00143610,&local_203c);
          if (local_2030 == 0xffffffffffffffff) {
            FUN_0012b2d0(param_1,"%M : -1\n");
            local_2030 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x2d40);
          }
          else {
            if ((*(long *)(param_1 + 0x3018) < 1) ||
               (lVar5 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x2d40),
               (long)local_2030 <= lVar5 + 10)) {
              FUN_0012b2d0(param_1,"%M : %D\n",local_2040);
              lVar5 = local_2030 - 4;
            }
            else {
              FUN_0012b2d0(param_1,"%M : %D (should be %D)\n",local_2040,local_2030,lVar5 + -8);
              lVar5 = (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x2d40)) + -8;
            }
            *(long *)(param_1 + 0x3038) = lVar5;
          }
          FUN_0012b2d0(param_1,"  edit : %u\n",local_203c);
          *(long *)(param_1 + 0x3030) = *(long *)(param_1 + 0x2d40);
          lVar5 = *(long *)(param_1 + 0x2d40) + *(long *)(param_1 + 0x3038);
          if (lVar5 < *(long *)(param_1 + 0x3018)) {
            *(long *)(param_1 + 0x3040) = lVar5;
          }
          bVar1 = true;
          FUN_0012c820(param_1,&DAT_00142dbd,(long)(int)*(long *)(param_1 + 0x3038));
          goto LAB_0010e564;
        }
        FUN_0012b2d0(param_1,"%M : %D\n",0x696b756b,local_2030);
        iVar2 = FUN_0012ea78(param_1);
        *(int *)(lVar13 + 8) = iVar2 + -0xc;
      }
      lVar5 = (long)(int)local_2030;
LAB_0010e718:
      FUN_0012c820(param_1,&DAT_00142dbd,lVar5);
    }
    else if (local_2040 == 0x6f666e69) {
      if ((long)local_2030 < 4) {
        pcVar12 = "%M : %D (should be > 4)\n";
LAB_0010e7cc:
        FUN_0012b2d0(param_1,pcVar12);
        return 3;
      }
      if (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x2d40) < (long)local_2030) {
LAB_0010e7ec:
        FUN_0012b2d0(param_1,"%M : %D (should be < %D)\n");
        return 3;
      }
      FUN_0012b2d0(param_1,"%M : %D\n");
      uVar14 = local_2030;
      if (4 < (long)local_2030) {
        __ptr = malloc(local_2030 - 3);
        if (__ptr == (byte *)0x0) {
          *(undefined4 *)(param_1 + 0x2f88) = 0x11;
        }
        else {
          lVar5 = uVar14 - 4;
          FUN_0012c820(param_1,&DAT_00143769,&local_2028,__ptr,(long)(int)lVar5);
          FUN_0012b2d0(param_1," count: %u\n",local_2028);
          __ptr[lVar5] = 0;
          __s_00 = __ptr;
          while (__s_00 < __ptr + lVar5) {
            sVar9 = strlen((char *)__s_00);
            __s = __s_00 + sVar9 + 1;
            if (__ptr + lVar5 < __s) break;
            FUN_0012b2d0(param_1,"   %-12s : %s\n",__s_00,__s);
            uVar4 = 0x87654321;
            for (pbVar10 = __s_00; *pbVar10 != 0; pbVar10 = pbVar10 + 1) {
              uVar4 = (uint)*pbVar10 + uVar4 * 0x14d;
            }
            if (uVar4 == 0x6583545a) {
              uVar6 = 7;
LAB_0010eaa8:
              FUN_0013d690(param_1,uVar6,__s);
            }
            else {
              if (0x6583545a < uVar4) {
                if (uVar4 == 0xad47a394) {
                  uVar6 = 3;
                }
                else if (uVar4 < 0xad47a395) {
                  if (uVar4 == 0x7c297d5b) goto LAB_0010eadc;
                  if (uVar4 != 0x83b5d16a) goto LAB_0010e9e0;
                  uVar6 = 0x10;
                }
                else if (uVar4 == 0xc4861943) {
                  uVar6 = 1;
                }
                else {
                  if (uVar4 != 0xe7c64b6c) goto LAB_0010e9e0;
                  uVar6 = 8;
                }
                goto LAB_0010eaa8;
              }
              if (uVar4 == 0x50a31eb7) {
                uVar6 = 6;
                goto LAB_0010eaa8;
              }
              if (0x50a31eb7 < uVar4) {
                if (uVar4 == 0x5d178e2a) {
                  uVar6 = 2;
                }
                else {
                  if (uVar4 != 0x60e4d0c8) goto LAB_0010e9e0;
                  uVar6 = 4;
                }
                goto LAB_0010eaa8;
              }
              if (uVar4 == 0x15e5fc88) {
LAB_0010eadc:
                uVar6 = 5;
                goto LAB_0010eaa8;
              }
              if (uVar4 == 0x24a7c347) {
                uVar6 = 9;
                goto LAB_0010eaa8;
              }
LAB_0010e9e0:
              FUN_0012b2d0(param_1," Unhandled hash 0x%x : /* \'%s\' */\n",uVar4,__s_00);
            }
            sVar9 = strlen((char *)__s);
            __s_00 = __s + sVar9 + 1;
          }
          free(__ptr);
        }
      }
    }
    else {
      if (local_2040 == 0x746b6170) {
        if ((long)local_2030 < 0x18) {
          pcVar12 = "%M : %D (should be > 24)\n";
          goto LAB_0010e7cc;
        }
        if (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x2d40) < (long)local_2030)
        goto LAB_0010e7ec;
        FUN_0012b2d0(param_1,"%M : %D\n");
        FUN_0012c820(param_1,"E8844",lVar13 + 0x18,lVar13 + 0x20,lVar13 + 0x28,lVar13 + 0x2c);
        FUN_0012b2d0(param_1,
                     "  Packets          : %D\n  Valid frames     : %D\n  Priming frames   : %d\n  Remainder frames : %d\n"
                     ,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20),
                     *(undefined4 *)(lVar13 + 0x28),*(undefined4 *)(lVar13 + 0x2c));
        if (((*(long *)(lVar13 + 0x18) == 0) && (*(long *)(lVar13 + 0x20) == 0)) &&
           (*(long *)(lVar13 + 0x28) == 0)) {
          FUN_0012b2d0(param_1,"*** \'pakt\' chunk header is all zero.\n");
        }
        iVar2 = FUN_0012ea78(param_1);
        *(int *)(lVar13 + 0xc) = iVar2 + -0xc;
        lVar5 = (long)(int)local_2030 + -0x18;
        goto LAB_0010e718;
      }
      if (local_2040 != 0x6e616863) goto LAB_0010eb0c;
      if ((long)local_2030 < 0xc) {
        pcVar12 = "%M : %D (should be >= 12)\n";
        goto LAB_0010e468;
      }
      FUN_0012b2d0(param_1,"%M : %D\n");
      uVar14 = local_2030;
      uVar7 = FUN_0012c820(param_1,&DAT_0014394b,&local_2028,auStack_2038,&local_2034);
      lVar5 = FUN_00140510(local_2028);
      FUN_0012b2d0(param_1,"  Tag    : %x\n",local_2028);
      if (lVar5 != 0) {
        FUN_0012b2d0(param_1,"  Layout : %s\n",*(undefined8 *)(lVar5 + 0x10));
      }
      if ((long)(uVar7 & 0xffffffff) < (long)uVar14) {
        FUN_0012c820(param_1,&DAT_00142dbd,uVar14 - (uVar7 & 0xffffffff));
      }
      if ((lVar5 != 0) && (*(long *)(lVar5 + 8) != 0)) {
        uVar4 = local_2028 & 0xff;
        if ((int)*(uint *)(param_1 + 0x2fc4) < (int)(local_2028 & 0xff)) {
          uVar4 = *(uint *)(param_1 + 0x2fc4);
        }
        uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
        free(*(void **)(param_1 + 0x3010));
        pvVar8 = malloc(uVar14);
        *(void **)(param_1 + 0x3010) = pvVar8;
        if (pvVar8 == (void *)0x0) {
          return 0x11;
        }
        memcpy(pvVar8,*(void **)(lVar5 + 8),uVar14);
      }
    }
LAB_0010e564:
    if ((local_2040 != 0x61746164) && (0xfffffeff < (long)local_2030)) goto LAB_0010e2f0;
    if ((*(int *)(param_1 + 0x2fd0) == 0) && (bVar1)) goto LAB_0010eb1c;
    lVar5 = FUN_0012ea78(param_1);
  } while (lVar5 < *(long *)(param_1 + 0x3018) + -8);
  FUN_0012b2d0(param_1,"End\n");
LAB_0010e2f0:
  if (!bVar1) {
    pcVar12 = "**** Error, could not find \'data\' chunk.\n";
    goto LAB_0010e1c4;
  }
LAB_0010eb1c:
  uVar3 = 0x20000000;
  if ((local_2018 & 0x200000000) != 0) {
    uVar3 = 0x10000000;
  }
  *(undefined4 *)(param_1 + 0x2f8c) = uVar3;
  FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  *(uint *)(param_1 + 0x2fc4) = (uint)local_2008;
  if ((int)local_2018 == 0x63616c61) {
    lVar13 = *(long *)(param_1 + 0x3078);
    if (lVar13 == 0) {
      uVar4 = 0x180000;
    }
    else {
      if (local_2018._4_4_ - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0010eb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&UNK_0010eb90 + (long)(char)(&DAT_00143404)[local_2018._4_4_ - 1U] * 4))
                          ();
        return uVar6;
      }
      FUN_0012b2d0(param_1,"Bad ALAC format flag value of %d\n");
      uVar4 = 0x180000;
      *(undefined4 *)(lVar13 + 0x14) = local_2010._4_4_;
    }
    goto LAB_0010eba8;
  }
  uVar4 = *(uint *)(param_1 + 0x2f8c);
  if (uVar4 != 0x10000000) {
    uVar4 = 0;
  }
  if ((int)local_2018 == 0x6d63706c) {
    if ((local_2018 & 0x100000000) != 0) {
      if (local_2008._4_4_ == 0x20) {
        if ((int)local_2010 != (uint)local_2008 * 4) goto LAB_0010ed64;
        *(undefined4 *)(param_1 + 0x304c) = 4;
        uVar11 = 6;
      }
      else {
        if ((local_2008._4_4_ != 0x40) || ((int)local_2010 != (uint)local_2008 * 8))
        goto LAB_0010ed64;
        *(undefined4 *)(param_1 + 0x304c) = 8;
        uVar11 = 7;
      }
      goto LAB_0010ec60;
    }
    if (local_2008._4_4_ == 0x20) {
      if ((int)local_2010 != (uint)local_2008 * 4) goto LAB_0010ed64;
      iVar2 = 4;
    }
    else if (local_2008._4_4_ == 0x18) {
      if ((int)local_2010 != (uint)local_2008 * 3) goto LAB_0010ed64;
      iVar2 = 3;
    }
    else if (local_2008._4_4_ == 0x10) {
      if ((int)local_2010 != (uint)local_2008 * 2) goto LAB_0010ed64;
      iVar2 = 2;
    }
    else {
      if ((local_2008._4_4_ != 8) || ((uint)local_2008 != (int)local_2010)) goto LAB_0010ed64;
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x304c) = iVar2;
    uVar11 = iVar2 + 0x180000;
  }
  else {
    if ((int)local_2018 == 0x77616c61) {
      if (local_2008._4_4_ != 8) {
LAB_0010ed64:
        FUN_0012b2d0(param_1,"**** Unknown format identifier.\n");
        *(undefined4 *)(param_1 + 0x2fc8) = 0;
        return 4;
      }
      *(undefined4 *)(param_1 + 0x304c) = 1;
      uVar11 = 0x11;
    }
    else {
      if (((int)local_2018 != 0x77616c75) || (local_2008._4_4_ != 8)) goto LAB_0010ed64;
      *(undefined4 *)(param_1 + 0x304c) = 1;
      uVar11 = 0x10;
    }
LAB_0010ec60:
    uVar11 = uVar11 | 0x180000;
  }
  uVar4 = uVar4 | uVar11;
LAB_0010eba8:
  *(uint *)(param_1 + 0x2fc8) = uVar4;
  iVar2 = *(int *)(param_1 + 0x304c);
  if (0 < iVar2) {
    lVar13 = 0;
    if ((long)iVar2 != 0) {
      lVar13 = *(long *)(param_1 + 0x3038) / (long)iVar2;
    }
    *(long *)(param_1 + 0x2fb8) = lVar13;
  }
  return 0;
}

