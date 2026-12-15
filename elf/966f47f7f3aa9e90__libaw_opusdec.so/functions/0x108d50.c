// 功能：功能未能确认；可见对 haar1、celt_sqrt 的调用。
// rea decompile_all
// name: FUN_00108d50
// address: 0x108d50
// body: available
// range: 0x108d50-0x10909b inclusive
// range: 0x1090a0-0x1090b3 inclusive
// range: 0x1090b8-0x1090cb inclusive
// range: 0x1090d0-0x1091a3 inclusive
// range: 0x1091a8-0x109283 inclusive
// range: 0x109288-0x1092db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00108d50(int *param_1,long param_2,int param_3,undefined4 param_4,uint param_5,
                  long param_6,undefined4 param_7,long param_8,undefined2 param_9,long param_10,
                  uint param_11)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  ulong extraout_x12;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined2 auStack_9c [6];
  uint local_14;
  
  uVar15 = param_1[7];
  uVar18 = 0;
  if (param_5 != 0) {
    uVar18 = param_3 / (int)param_5;
  }
  iVar12 = *param_1;
  if (param_3 == 1) {
    uVar11 = FUN_00107918(param_1,param_2,0,param_8);
    return uVar11;
  }
  if ((int)uVar15 < 1) {
    uVar13 = 0;
    uVar19 = uVar15 >> 0x1f;
    param_6 = param_6;
    local_14 = uVar19;
    if (param_6 == 0 || param_10 == 0) goto LAB_00108e2c;
    local_14 = uVar19 & (uVar18 ^ 0xffffffff);
    uVar16 = param_5;
    if (local_14 != 0) {
      uVar13 = 0;
      if (0 < param_3) {
LAB_001090e0:
        lVar7 = 0;
        do {
          *(undefined2 *)(param_10 + lVar7 * 2) = *(undefined2 *)(param_6 + lVar7 * 2);
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < param_3);
        param_6 = param_10;
        if (uVar13 != 0) {
          uVar19 = 0;
          goto LAB_00108df4;
        }
        goto LAB_00108e2c;
      }
      goto LAB_00108e48;
    }
    if (1 < (int)param_5) {
      uVar13 = 0;
      local_14 = uVar19;
      if (0 < param_3) goto LAB_001090e0;
      iVar17 = 0;
      goto LAB_00108ea4;
    }
    iVar17 = 0;
    uVar13 = 0;
    param_10 = param_6;
  }
  else {
    local_14 = (uint)(param_6 != 0 && param_10 != 0);
    uVar13 = uVar15;
    if (local_14 != 0) {
      if (0 < param_3) {
        local_14 = 0;
        goto LAB_001090e0;
      }
      local_14 = 0;
      param_6 = param_10;
    }
    uVar19 = 0;
LAB_00108df4:
    do {
      if (iVar12 != 0) {
        haar1(param_2,param_3 >> (uVar19 & 0x1f),1 << (ulong)(uVar19 & 0x1f));
      }
      uVar3 = uVar19 & 0x1f;
      uVar16 = uVar19 & 0x1f;
      uVar19 = uVar19 + 1;
      if (param_6 != 0) {
        haar1(param_6,param_3 >> uVar16,1 << (ulong)uVar3);
      }
      param_11 = (uint)(byte)(&DAT_00126a18)[(int)(param_11 & 0xf)] |
                 (uint)(byte)(&DAT_00126a18)[(int)param_11 >> 4] << 2;
    } while ((int)uVar19 < (int)uVar13);
LAB_00108e2c:
    param_10 = param_6;
    uVar18 = uVar18 << (ulong)(uVar13 & 0x1f);
    iVar17 = 0;
    uVar16 = (int)param_5 >> (uVar13 & 0x1f);
    if ((local_14 & (uVar18 ^ 0xffffffff)) != 0) {
LAB_00108e48:
      iVar14 = 0;
      uVar19 = uVar18;
      do {
        if (iVar12 != 0) {
          haar1(param_2,uVar19,uVar16);
        }
        uVar18 = (int)uVar19 >> 1;
        if (param_10 != 0) {
          haar1(param_10,uVar19,uVar16);
        }
        iVar17 = iVar14 + 1;
        param_11 = param_11 | param_11 << (ulong)(uVar16 & 0x1f);
        uVar3 = uVar15 + 1 + iVar14;
        uVar16 = uVar16 << 1;
        iVar14 = iVar14 + 1;
        uVar19 = uVar18;
      } while ((uVar3 >> 0x1f & (uVar18 ^ 0xffffffff)) != 0);
    }
    if (1 < (int)uVar16) {
LAB_00108ea4:
      uVar11 = (ulong)(param_5 == 1);
      if (iVar12 == 0) {
        if (param_10 != 0) {
          iVar10 = uVar16 << (ulong)(uVar13 & 0x1f);
          iVar14 = (int)uVar18 >> (uVar13 & 0x1f);
          goto LAB_00108ec0;
        }
        iVar14 = (int)uVar18 >> (uVar13 & 0x1f);
        uVar11 = FUN_00107ad0(param_1,param_2,param_3,param_4,uVar16,0,param_7,param_9,param_11);
        iVar10 = uVar16 << (ulong)(uVar13 & 0x1f);
      }
      else {
        iVar10 = uVar16 << (ulong)(uVar13 & 0x1f);
        iVar14 = (int)uVar18 >> (uVar13 & 0x1f);
        FUN_00106f38(param_2,iVar14,iVar10,uVar11);
        uVar11 = extraout_x12;
        if (param_10 == 0) {
          uVar11 = FUN_00107ad0(param_1,param_2,param_3,param_4,uVar16,0,param_7,param_9,param_11);
          return uVar11;
        }
LAB_00108ec0:
        FUN_00106f38(param_10,iVar14,iVar10,uVar11 & 0xffffffff);
        uVar11 = FUN_00107ad0(param_1,param_2,param_3,param_4,uVar16,param_10,param_7,param_9,
                              param_11);
        if (iVar12 != 0) {
          return uVar11;
        }
      }
      uVar15 = iVar14 * iVar10;
      lVar7 = -0x90 - ((-(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1) + 0x10 &
                      0xfffffffffffffff0);
      if (param_5 == 1) {
        if (0 < iVar10) {
          iVar12 = 0;
          piVar9 = (int *)(ff_vorbis_channel_layout_offsets + (long)iVar10 * 4 + 0x38);
          do {
            if (0 < iVar14) {
              iVar6 = *piVar9;
              lVar5 = 0;
              iVar8 = iVar12;
              do {
                lVar1 = lVar5 * 2;
                lVar5 = lVar5 + 1;
                *(undefined2 *)((long)auStack_9c + (long)iVar8 * 2 + lVar7 + 0x9c) =
                     *(undefined2 *)(param_2 + (long)(iVar14 * iVar6) * 2 + lVar1);
                iVar8 = iVar8 + iVar10;
              } while ((int)lVar5 < iVar14);
            }
            iVar12 = iVar12 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar10 != iVar12);
        }
      }
      else {
        iVar8 = 0;
        iVar12 = 0;
        if (0 < iVar10) {
          do {
            if (0 < iVar14) {
              lVar5 = 0;
              iVar6 = iVar12;
              do {
                lVar1 = lVar5 * 2;
                lVar5 = lVar5 + 1;
                *(undefined2 *)((long)auStack_9c + (long)iVar6 * 2 + lVar7 + 0x9c) =
                     *(undefined2 *)(param_2 + (long)iVar8 * 2 + lVar1);
                iVar6 = iVar6 + iVar10;
              } while ((int)lVar5 < iVar14);
            }
            iVar12 = iVar12 + 1;
            iVar8 = iVar8 + iVar14;
          } while (iVar10 != iVar12);
        }
      }
      lVar5 = 0;
      if (0 < (int)uVar15) {
        do {
          *(undefined2 *)(param_2 + lVar5 * 2) =
               *(undefined2 *)((long)auStack_9c + lVar5 * 2 + lVar7 + 0x9c);
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar15);
      }
      goto LAB_00108fbc;
    }
  }
  uVar11 = FUN_00107ad0(param_1,param_2,param_3,param_4,uVar16,param_10,param_7,param_9,param_11);
  if (iVar12 != 0) {
    return uVar11;
  }
LAB_00108fbc:
  uVar11 = uVar11 & 0xffffffff;
  if (iVar17 != 0) {
    iVar12 = 0;
    do {
      uVar16 = (int)uVar16 >> 1;
      uVar18 = uVar18 << 1;
      uVar11 = (ulong)((uint)uVar11 | (uint)uVar11 >> (ulong)(uVar16 & 0x1f));
      iVar12 = iVar12 + 1;
      haar1(param_2,uVar18,uVar16);
    } while (iVar12 != iVar17);
  }
  uVar18 = (uint)uVar11;
  if (uVar13 != 0) {
    uVar15 = 0;
    do {
      uVar3 = uVar15 & 0x1f;
      uVar19 = uVar15 & 0x1f;
      pbVar2 = &DAT_00126a28 + uVar11;
      uVar11 = (ulong)*pbVar2;
      uVar18 = (uint)*pbVar2;
      uVar15 = uVar15 + 1;
      haar1(param_2,param_3 >> uVar19,1 << (ulong)uVar3);
    } while (uVar15 != uVar13);
  }
  if (param_8 != 0) {
    sVar4 = celt_sqrt(param_3 << 0x16);
    if (0 < param_3) {
      lVar7 = 0;
      do {
        *(short *)(param_8 + lVar7 * 2) =
             (short)((int)*(short *)(param_2 + lVar7 * 2) * (int)sVar4 >> 0xf);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < param_3);
    }
  }
  return (ulong)((1 << (ulong)(uVar16 << (ulong)(uVar13 & 0x1f) & 0x1f)) - 1U & uVar18);
}

