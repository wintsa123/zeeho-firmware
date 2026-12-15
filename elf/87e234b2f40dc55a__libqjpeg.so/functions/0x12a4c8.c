// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012a4c8
// address: 0x12a4c8
// body: available
// range: 0x12a4c8-0x12a85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a4c8(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  short *psVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  
  uVar10 = param_2[3];
  uVar6 = (ulong)uVar10;
  uVar5 = param_2[4];
  iVar13 = param_2[1];
  uVar8 = param_2[2];
  uVar20 = (ulong)uVar8;
  lVar17 = *(long *)(*(long *)(param_1 + 0x288) + 0x30);
  uVar14 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1;
  iVar1 = *param_2;
  uVar11 = param_2[5];
  uVar12 = (ulong)uVar11;
  iVar4 = iVar1;
  if (iVar1 < iVar13) {
    lVar9 = (long)iVar1;
    uVar23 = -(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | uVar20 << 6;
    do {
      iVar4 = (int)lVar9;
      uVar18 = uVar23;
      for (uVar16 = uVar20; (int)uVar16 <= (int)uVar10; uVar16 = (ulong)((int)uVar16 + 1)) {
        lVar24 = 0;
        while ((int)(uVar5 + (int)lVar24) <= (int)uVar11) {
          lVar24 = lVar24 + 1;
          if (*(short *)(*(long *)(lVar17 + lVar9 * 8) + uVar18 + uVar14 + lVar24 * 2 + -2) != 0) {
            *param_2 = iVar4;
            if (iVar4 < iVar13) goto LAB_0012a538;
            goto LAB_0012a564;
          }
        }
        uVar18 = uVar18 + 0x40;
      }
      lVar9 = lVar9 + 1;
      iVar4 = iVar1;
    } while ((int)lVar9 <= iVar13);
LAB_0012a538:
    lVar9 = (long)iVar13;
    do {
      uVar18 = uVar23;
      for (uVar7 = uVar8; (int)uVar7 <= (int)uVar10; uVar7 = uVar7 + 1) {
        lVar24 = 0;
        while ((int)(uVar5 + (int)lVar24) <= (int)uVar11) {
          lVar24 = lVar24 + 1;
          if (*(short *)(*(long *)(lVar17 + lVar9 * 8) + uVar18 + uVar14 + lVar24 * 2 + -2) != 0) {
            param_2[1] = (int)lVar9;
            iVar13 = (int)lVar9;
            goto LAB_0012a564;
          }
        }
        uVar18 = uVar18 + 0x40;
      }
      lVar9 = lVar9 + -1;
    } while (iVar4 <= (int)lVar9);
  }
LAB_0012a564:
  lVar9 = (long)iVar4;
  if ((int)uVar8 < (int)uVar10) {
    uVar20 = -(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | uVar20 << 6;
    uVar7 = uVar8;
    do {
      for (lVar24 = lVar9; (int)lVar24 <= iVar13; lVar24 = lVar24 + 1) {
        lVar19 = 0;
        while ((int)(uVar5 + (int)lVar19) <= (int)uVar11) {
          lVar19 = lVar19 + 1;
          if (*(short *)(*(long *)(lVar17 + lVar24 * 8) + uVar20 + uVar14 + lVar19 * 2 + -2) != 0) {
            param_2[2] = uVar7;
            uVar8 = uVar7;
            if ((int)uVar7 < (int)uVar10) goto LAB_0012a61c;
            goto LAB_0012a648;
          }
        }
      }
      uVar7 = uVar7 + 1;
      uVar20 = uVar20 + 0x40;
    } while ((int)uVar7 <= (int)uVar10);
    uVar7 = uVar8;
LAB_0012a61c:
    uVar20 = -(ulong)(uVar10 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6;
    do {
      uVar21 = (uint)uVar6;
      for (lVar24 = lVar9; uVar8 = uVar7, (int)lVar24 <= iVar13; lVar24 = lVar24 + 1) {
        lVar19 = 0;
        while ((int)(uVar5 + (int)lVar19) <= (int)uVar11) {
          lVar19 = lVar19 + 1;
          if (*(short *)(*(long *)(lVar17 + lVar24 * 8) + uVar20 + uVar14 + lVar19 * 2 + -2) != 0) {
            param_2[3] = uVar21;
            uVar10 = uVar21;
            goto LAB_0012a648;
          }
        }
      }
      uVar6 = (ulong)(uVar21 - 1);
      uVar20 = uVar20 - 0x40;
    } while ((int)uVar7 <= (int)(uVar21 - 1));
  }
LAB_0012a648:
  if ((int)uVar5 < (int)uVar11) {
    lVar24 = (long)(int)uVar8 * 0x40;
    uVar7 = uVar5;
    do {
      for (lVar19 = lVar9; (int)lVar19 <= iVar13; lVar19 = lVar19 + 1) {
        psVar15 = (short *)(*(long *)(lVar17 + lVar19 * 8) + lVar24 + uVar14);
        for (uVar21 = uVar8; (int)uVar21 <= (int)uVar10; uVar21 = uVar21 + 1) {
          if (*psVar15 != 0) {
            param_2[4] = uVar7;
            uVar5 = uVar7;
            if ((int)uVar7 < (int)uVar11) goto LAB_0012a700;
            goto LAB_0012a720;
          }
          psVar15 = psVar15 + 0x20;
        }
      }
      uVar7 = uVar7 + 1;
      uVar14 = uVar14 + 2;
    } while ((int)uVar7 <= (int)uVar11);
    uVar7 = uVar5;
LAB_0012a700:
    uVar14 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar12 << 1;
    do {
      lVar19 = lVar9;
      while( true ) {
        uVar21 = (uint)uVar12;
        uVar5 = uVar7;
        if (iVar13 < (int)lVar19) break;
        psVar15 = (short *)(*(long *)(lVar17 + lVar19 * 8) + lVar24 + uVar14);
        for (uVar22 = uVar8; (int)uVar22 <= (int)uVar10; uVar22 = uVar22 + 1) {
          if (*psVar15 != 0) {
            param_2[5] = uVar21;
            uVar11 = uVar21;
            goto LAB_0012a720;
          }
          psVar15 = psVar15 + 0x20;
        }
        lVar19 = lVar19 + 1;
      }
      uVar12 = (ulong)(uVar21 - 1);
      uVar14 = uVar14 - 2;
    } while ((int)uVar7 <= (int)(uVar21 - 1));
  }
LAB_0012a720:
  uVar14 = (ulong)*(uint *)(param_1 + 0x40);
  iVar1 = (iVar13 - iVar4) * 8 *
          *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130f9c + uVar14 * 4) * 4);
  iVar4 = (uVar10 - uVar8) * 4 *
          *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130fe0 + uVar14 * 4) * 4);
  iVar2 = (uVar11 - uVar5) * 8 *
          *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00131024 + uVar14 * 4) * 4);
  lVar24 = 0;
  *(long *)(param_2 + 6) =
       (long)iVar4 * (long)iVar4 + (long)iVar1 * (long)iVar1 + (long)iVar2 * (long)iVar2;
  for (; (int)lVar9 <= iVar13; lVar9 = lVar9 + 1) {
    lVar19 = (long)(int)uVar8 << 6;
    for (uVar7 = uVar8; (int)uVar7 <= (int)uVar10; uVar7 = uVar7 + 1) {
      for (lVar3 = 0; (int)(uVar5 + (int)lVar3) <= (int)uVar11; lVar3 = lVar3 + 1) {
        if (*(short *)(*(long *)(lVar17 + lVar9 * 8) + lVar19 + (long)(int)uVar5 * 2 + lVar3 * 2) !=
            0) {
          lVar24 = lVar24 + 1;
        }
      }
      lVar19 = lVar19 + 0x40;
    }
  }
  *(long *)(param_2 + 8) = lVar24;
  return;
}

