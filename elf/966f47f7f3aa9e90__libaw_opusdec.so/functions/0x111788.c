// 功能：功能未能确认；可见对 LZCOUNT、celt_pitch_xcorr_c 的调用。
// rea decompile_all
// name: pitch_search
// address: 0x111788
// body: available
// range: 0x111788-0x111b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pitch_search(long param_1,long param_2,int param_3,int param_4,int *param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  undefined4 uStack_84;
  int local_8;
  int iStack_4;
  
  uVar3 = param_3 >> 2;
  uVar21 = (ulong)uVar3;
  uVar4 = param_3 + param_4 >> 2;
  uVar5 = param_4 >> 1;
  lVar7 = -((-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | uVar21 << 1) + 0x10 & 0xfffffffffffffff0
           );
  lVar8 = -((-(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1) + 0x10 &
           0xfffffffffffffff0);
  local_8 = 0;
  iStack_4 = 0;
  lVar9 = -((-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2) + 0x12 &
           0xfffffffffffffff0);
  if ((int)uVar3 < 1) {
    if (0 < (int)uVar4) goto LAB_00111838;
  }
  else {
    lVar12 = 0;
    do {
      *(undefined2 *)((long)register0x00000008 + lVar12 + lVar7 + -0x80) =
           *(undefined2 *)(param_1 + lVar12 * 2);
      lVar12 = lVar12 + 2;
    } while (lVar12 != ((ulong)(uVar3 - 1) + 1) * 2);
    if ((int)uVar4 < 1) {
LAB_00111868:
      lVar12 = 0;
      iVar11 = 0;
      iVar14 = 0;
      do {
        sVar6 = *(short *)((long)register0x00000008 + lVar12 * 2 + lVar7 + -0x80);
        lVar12 = lVar12 + 1;
        iVar16 = (int)sVar6;
        if (iVar14 <= sVar6) {
          iVar14 = iVar16;
        }
        if (iVar16 <= iVar11) {
          iVar11 = iVar16;
        }
        iVar14 = (int)(short)iVar14;
        iVar11 = (int)(short)iVar11;
      } while ((int)lVar12 < (int)uVar3);
      iVar16 = -iVar11;
      if (-iVar11 < iVar14) {
        iVar16 = iVar14;
      }
      if (iVar16 < 1) {
        iVar16 = 1;
      }
      if (0 < (int)uVar4) goto LAB_001118b8;
    }
    else {
LAB_00111838:
      lVar12 = 0;
      do {
        *(undefined2 *)((long)register0x00000008 + lVar12 + lVar8 + lVar7 + -0x80) =
             *(undefined2 *)(param_2 + lVar12 * 2);
        lVar12 = lVar12 + 2;
      } while (((ulong)(uVar4 - 1) + 1) * 2 != lVar12);
      iVar16 = 1;
      if (0 < (int)uVar3) goto LAB_00111868;
LAB_001118b8:
      lVar12 = 0;
      iVar14 = 0;
      iVar11 = 0;
      do {
        sVar6 = *(short *)((long)register0x00000008 + lVar12 * 2 + lVar8 + lVar7 + -0x80);
        lVar12 = lVar12 + 1;
        iVar18 = (int)sVar6;
        if (iVar11 <= sVar6) {
          iVar11 = iVar18;
        }
        if (iVar18 <= iVar14) {
          iVar14 = iVar18;
        }
        iVar11 = (int)(short)iVar11;
        iVar14 = (int)(short)iVar14;
      } while ((int)lVar12 < (int)uVar4);
      if (iVar11 < iVar16) {
        iVar11 = iVar16;
      }
      iVar16 = iVar11;
      if (iVar11 < -iVar14) {
        iVar16 = -iVar14;
      }
    }
    uVar20 = (0x1fU - (int)LZCOUNT(iVar16) & 0xffff) - 0xb;
    if (0 < (int)uVar20) {
      lVar12 = 0;
      if (0 < (int)uVar3) {
        do {
          *(short *)((long)register0x00000008 + lVar12 * 2 + lVar7 + -0x80) =
               (short)((int)*(short *)((long)register0x00000008 + lVar12 * 2 + lVar7 + -0x80) >>
                      (uVar20 & 0x1f));
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < (int)uVar3);
      }
      lVar12 = 0;
      if (0 < (int)uVar4) {
        do {
          *(short *)((long)register0x00000008 + lVar12 * 2 + lVar8 + lVar7 + -0x80) =
               (short)((int)*(short *)((long)register0x00000008 + lVar12 * 2 + lVar8 + lVar7 + -0x80
                                      ) >> (uVar20 & 0x1f));
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < (int)uVar4);
      }
      uVar20 = uVar20 * 2;
      iVar16 = uVar20 + 1;
      goto LAB_0011196c;
    }
  }
  iVar16 = 1;
  uVar20 = 0;
LAB_0011196c:
  uVar10 = celt_pitch_xcorr_c((long)register0x00000008 + lVar7 + -0x80,
                              (long)register0x00000008 + lVar8 + lVar7 + -0x80,
                              (long)register0x00000008 + lVar9 + lVar8 + lVar7 + -0x80,uVar21,
                              param_4 >> 2);
  FUN_00110fc8((long)register0x00000008 + lVar9 + lVar8 + lVar7 + -0x80,
               (long)register0x00000008 + lVar8 + lVar7 + -0x80,uVar21,param_4 >> 2,&local_8,0,
               uVar10);
  iVar18 = iStack_4;
  iVar11 = local_8;
  param_3 = param_3 >> 1;
  iVar14 = 1;
  if (0 < (int)uVar5) {
    lVar12 = 0;
    iVar14 = 1;
    lVar17 = param_2;
    do {
      iVar19 = (int)lVar12 + iVar11 * -2;
      *(undefined4 *)((long)register0x00000008 + lVar12 * 4 + lVar9 + lVar8 + lVar7 + -0x80) = 0;
      iVar15 = -iVar19;
      if (-1 < iVar19) {
        iVar15 = iVar19;
      }
      if (iVar15 < 3) {
LAB_00111a04:
        if (param_3 < 1) {
          iVar19 = 0;
          iVar15 = 0;
        }
        else {
          lVar13 = 0;
          iVar15 = 0;
          do {
            lVar1 = lVar13 * 2;
            lVar2 = lVar13 * 2;
            lVar13 = lVar13 + 1;
            iVar15 = iVar15 + ((int)*(short *)(param_1 + lVar1) * (int)*(short *)(lVar17 + lVar2) >>
                              (uVar20 & 0x1f));
          } while ((int)lVar13 < param_3);
          iVar19 = iVar15;
          if (iVar15 < 0) {
            iVar19 = -1;
          }
        }
        *(int *)((long)register0x00000008 + lVar12 * 4 + lVar9 + lVar8 + lVar7 + -0x80) = iVar19;
        if (iVar14 < iVar15) {
          iVar14 = iVar15;
        }
      }
      else {
        iVar19 = (int)lVar12 + iVar18 * -2;
        iVar15 = -iVar19;
        if (-1 < iVar19) {
          iVar15 = iVar19;
        }
        if (iVar15 < 3) goto LAB_00111a04;
      }
      lVar12 = lVar12 + 1;
      lVar17 = lVar17 + 2;
    } while ((int)lVar12 < (int)uVar5);
  }
  FUN_00110fc8((long)register0x00000008 + lVar9 + lVar8 + lVar7 + -0x80,param_2,param_3,uVar5,
               &local_8,iVar16,iVar14);
  if (local_8 < 1) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    if (local_8 < (int)(uVar5 - 1)) {
      iVar16 = 1;
      lVar12 = (long)local_8 * 4 + lVar9 + lVar8 + lVar7 + -0x80;
      uVar3 = *(uint *)((long)register0x00000008 + (long)local_8 * 4 + lVar9 + lVar8 + lVar7 + -0x80
                       );
      iVar11 = *(int *)((long)&uStack_84 + lVar12 + 0x80);
      iVar14 = *(int *)((long)register0x00000008 + lVar12 + 4);
      if (iVar14 - iVar11 <=
          ((int)(((uVar3 & 0xffff) - iVar11 & 0xffff) * 0x599a) >> 0xf) +
          ((int)(uVar3 - iVar11) >> 0x10) * 0xb334) {
        iVar16 = -(uint)(((int)(((uVar3 & 0xffff) - iVar14 & 0xffff) * 0x599a) >> 0xf) +
                         ((int)(uVar3 - iVar14) >> 0x10) * 0xb334 < iVar11 - iVar14);
      }
    }
  }
  *param_5 = local_8 * 2 - iVar16;
  return;
}

