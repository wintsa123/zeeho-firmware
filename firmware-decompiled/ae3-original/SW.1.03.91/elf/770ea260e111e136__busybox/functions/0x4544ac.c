// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004544ac
// address: 0x4544ac
// body: available
// range: 0x4544ac-0x454b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004544ac(long param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  void *__ptr;
  void *__ptr_00;
  undefined4 *__ptr_01;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  long local_58;
  long local_48;
  sbyte local_30;
  byte local_10;
  uint local_f;
  ulong local_b;
  
  lVar12 = FUN_00409a04(*(undefined4 *)(param_1 + 0x10),&local_10,0xd);
  if ((lVar12 == 0xd) && (local_10 < 0xe1)) {
    uVar6 = local_10 / 9;
    uVar4 = (uint)local_10 % 9;
    uVar5 = uVar6 % 5;
    if (local_f == 0) {
      local_f = 1;
    }
    uVar14 = (ulong)local_f;
    if (local_b < local_f) {
      uVar14 = local_b;
    }
    __ptr = (void *)FUN_00408b4c();
    uVar16 = (0x300 << (ulong)(uVar4 + uVar5)) + 0x736;
    __ptr_00 = (void *)FUN_00408b4c(-(ulong)(uVar16 >> 0x1f) & 0xfffffffe00000000 |
                                    (ulong)uVar16 << 1);
    lVar12 = 0;
    do {
      *(undefined2 *)((long)__ptr_00 + lVar12 * 2) = 0x400;
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < (int)uVar16);
    iVar20 = 1;
    iVar19 = 1;
    iVar18 = 1;
    uVar16 = 0;
    uVar17 = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    __ptr_01 = (undefined4 *)FUN_00408b94(0x10028);
    *__ptr_01 = uVar2;
    iVar8 = 1;
    uVar21 = 0;
    FUN_004543a8();
    FUN_004543a8(__ptr_01);
    FUN_004543a8(__ptr_01);
    FUN_004543a8(__ptr_01);
    FUN_004543a8(__ptr_01);
    local_58 = 0;
    __ptr_01[7] = 0xffffffff;
    local_48 = 0;
    while (uVar17 + local_58 < local_b) {
      uVar15 = (int)local_58 + (int)uVar17 & (1 << (ulong)(uVar6 / 5)) - 1U;
      lVar12 = ((ulong)uVar15 + (long)(int)(uVar16 << 4)) * 2;
      iVar7 = FUN_0045442c(__ptr_01,(void *)((long)__ptr_00 + lVar12));
      if (iVar7 == 0) {
        local_30 = (sbyte)uVar4;
        lVar12 = ((((long)((1 << (ulong)uVar5) + -1) & uVar17 + local_58) << local_30) +
                 (long)((int)uVar21 >> (8 - uVar4 & 0x1f))) * 0x600 + 0xe6c;
        if (uVar16 < 7) {
          uVar21 = 1;
          goto LAB_0045471c;
        }
        uVar21 = (int)uVar17 - iVar8;
        if ((int)uVar21 < 0) {
          uVar21 = uVar21 + local_f;
        }
        uVar15 = (uint)*(byte *)((long)__ptr + (ulong)uVar21);
        uVar21 = 1;
        goto LAB_004546dc;
      }
      iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + (long)(int)uVar16 * 2 + 0x180);
      iVar11 = iVar8;
      if (iVar7 == 0) {
        lVar12 = (long)__ptr_00 + 0x664;
        bVar1 = uVar16 < 7;
        uVar16 = 3;
        if (bVar1) {
          uVar16 = 0;
        }
        iVar20 = iVar19;
        iVar19 = iVar18;
        iVar18 = iVar8;
LAB_004547fc:
        iVar8 = FUN_0045442c(__ptr_01,lVar12);
        if (iVar8 == 0) {
          lVar12 = lVar12 + (long)(int)(uVar15 * 8 + 2) * 2;
          iVar7 = 0;
LAB_00454828:
          uVar21 = 3;
        }
        else {
          iVar8 = FUN_0045442c(__ptr_01,lVar12 + 2);
          if (iVar8 == 0) {
            iVar7 = 8;
            lVar12 = lVar12 + 2 + (long)(int)(uVar15 * 8 + 0x81) * 2;
            goto LAB_00454828;
          }
          lVar12 = lVar12 + 0x204;
          iVar7 = 0x10;
          uVar21 = 8;
        }
        iVar8 = 1;
        uVar15 = uVar21;
        while (uVar15 = uVar15 - 1, uVar15 != 0xffffffff) {
          iVar9 = FUN_0045442c(__ptr_01,lVar12 + (long)iVar8 * 2);
          iVar8 = iVar9 + iVar8 * 2;
        }
        iVar7 = (iVar8 - (1 << (ulong)uVar21)) + iVar7;
        iVar8 = iVar11;
        if (uVar16 < 4) {
          iVar8 = iVar7;
          if (3 < iVar7) {
            iVar8 = 3;
          }
          uVar16 = uVar16 + 7;
          iVar11 = 1;
          iVar9 = 7;
          while (iVar9 = iVar9 + -1, iVar9 != 0) {
            iVar10 = FUN_0045442c(__ptr_01,(long)__ptr_00 +
                                           ((long)(iVar8 << 6) + 0x1b0) * 2 + (long)iVar11 * 2);
            iVar11 = iVar10 + iVar11 * 2;
          }
          uVar21 = iVar11 - 0x40;
          if (3 < (int)uVar21) {
            uVar22 = ((int)uVar21 >> 1) - 1;
            uVar15 = uVar21 & 1 | 2;
            if ((int)uVar21 < 0xe) {
              uVar15 = uVar15 << (ulong)(uVar22 & 0x1f);
              lVar12 = (long)__ptr_00 + ((0x2b0 - (long)(int)uVar21) + (ulong)uVar15) * 2 + -2;
              uVar21 = uVar15;
            }
            else {
              for (; uVar22 != 4; uVar22 = uVar22 - 1) {
                if ((uint)__ptr_01[7] < 0x1000000) {
                  FUN_004543a8(__ptr_01);
                }
                uVar21 = __ptr_01[6];
                uVar3 = (uint)__ptr_01[7] >> 1;
                __ptr_01[7] = uVar3;
                if (uVar3 <= uVar21) {
                  __ptr_01[6] = uVar21 - uVar3;
                }
                uVar15 = (uint)(uVar3 <= uVar21) | uVar15 << 1;
              }
              uVar21 = uVar15 << 4;
              if ((int)uVar21 < 0) goto LAB_00454ac0;
              lVar12 = (long)__ptr_00 + 0x644;
              uVar22 = 4;
            }
            iVar8 = 1;
            uVar15 = 1;
            while (uVar22 = uVar22 - 1, uVar22 != 0xffffffff) {
              iVar11 = FUN_0045442c(__ptr_01,lVar12 + (long)iVar8 * 2);
              iVar8 = iVar11 + iVar8 * 2;
              if (iVar11 != 0) {
                uVar21 = uVar21 | uVar15;
              }
              uVar15 = uVar15 << 1;
            }
          }
          iVar8 = uVar21 + 1;
          if (iVar8 == 0) break;
        }
        iVar7 = iVar7 + 2;
      }
      else {
        iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + (long)(int)uVar16 * 2 + 0x198);
        if (iVar7 != 0) {
          iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + (long)(int)uVar16 * 2 + 0x1b0);
          iVar11 = iVar18;
          if (iVar7 != 0) {
            iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + (long)(int)uVar16 * 2 + 0x1c8);
            if (iVar7 == 0) {
              iVar11 = iVar19;
            }
            else {
              iVar11 = iVar20;
              iVar20 = iVar19;
            }
            iVar19 = iVar18;
          }
LAB_004549a4:
          bVar1 = uVar16 < 7;
          uVar16 = 0xb;
          if (bVar1) {
            uVar16 = 8;
          }
          lVar12 = (long)__ptr_00 + 0xa68;
          iVar18 = iVar8;
          goto LAB_004547fc;
        }
        iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + lVar12 + 0x1e0);
        if (iVar7 != 0) {
          iVar8 = iVar18;
          goto LAB_004549a4;
        }
        iVar7 = 1;
        if (uVar16 < 7) {
          uVar16 = 9;
        }
        else {
          uVar16 = 0xb;
        }
      }
      do {
        uVar21 = (int)uVar17 - iVar8;
        if (((int)uVar21 < 0) && (uVar21 = uVar21 + local_f, (uint)uVar14 <= uVar21))
        goto LAB_00454ac0;
        uVar21 = (uint)*(byte *)((long)__ptr + (ulong)uVar21);
LAB_00454764:
        *(char *)((long)__ptr + uVar17) = (char)uVar21;
        uVar17 = uVar17 + 1;
        if (local_f == uVar17) {
          local_58 = local_58 + uVar17;
          uVar13 = FUN_004582b0(param_1,__ptr,uVar17);
          if (uVar13 != local_f) goto LAB_00454ac0;
          uVar17 = 0;
          local_48 = local_48 + uVar13;
        }
        iVar7 = iVar7 + -1;
      } while ((iVar7 != 0) && (uVar17 < local_b));
    }
    local_48 = local_48 + uVar17;
    uVar14 = FUN_004582b0(param_1,__ptr,uVar17);
    if (uVar14 != uVar17) {
LAB_00454ac0:
      local_48 = -1;
      FUN_00408420("corrupted data");
    }
    free(__ptr_01);
    free(__ptr_00);
    free(__ptr);
  }
  else {
    local_48 = -1;
    FUN_00408420("bad lzma header");
  }
  return local_48;
  while ((int)uVar21 < 0x100) {
LAB_004546dc:
    uVar15 = uVar15 << 1;
    iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 +
                                  ((long)(int)(uVar15 & 0x100) + 0x100 + (long)(int)uVar21) * 2 +
                                  lVar12);
    uVar21 = iVar7 + uVar21 * 2;
    if ((uVar15 & 0x100) != iVar7 * 0x100) goto LAB_0045471c;
  }
LAB_0045474c:
  uVar21 = uVar21 & 0xff;
  iVar7 = 1;
  uVar16 = (uint)(byte)(&DAT_004a817d)[(int)uVar16];
  goto LAB_00454764;
LAB_0045471c:
  for (; (int)uVar21 < 0x100; uVar21 = iVar7 + uVar21 * 2) {
    iVar7 = FUN_0045442c(__ptr_01,(long)__ptr_00 + (long)(int)uVar21 * 2 + lVar12);
  }
  goto LAB_0045474c;
}

