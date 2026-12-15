// 功能：功能未能确认；函数体调用了 FUN_00167e24、FUN_0016ad50。
// rea decompile_all
// name: gcry_mpi_add
// address: 0x10c3cc
// body: available
// range: 0x10c3cc-0x10c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_mpi_add(int *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  
  uVar1 = *(uint *)(param_2 + 4);
  uVar17 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(param_3 + 4);
  uVar3 = *(uint *)(param_3 + 8);
  if ((int)uVar1 < (int)uVar2) {
    if (*param_1 < (int)(uVar2 + 1)) {
      FUN_00167e24();
    }
    lVar16 = *(long *)(param_3 + 0x10);
    lVar6 = *(long *)(param_2 + 0x10);
    uVar18 = uVar17;
    uVar4 = uVar2;
    uVar17 = uVar3;
    uVar2 = uVar1;
  }
  else {
    if (*param_1 < (int)(uVar1 + 1)) {
      FUN_00167e24();
    }
    lVar6 = *(long *)(param_3 + 0x10);
    lVar16 = *(long *)(param_2 + 0x10);
    uVar18 = uVar3;
    uVar4 = uVar1;
  }
  uVar14 = (ulong)uVar2;
  lVar15 = *(long *)(param_1 + 4);
  if (uVar2 == 0) {
    for (lVar6 = 0; (int)lVar6 < (int)uVar4; lVar6 = lVar6 + 1) {
      *(undefined8 *)(lVar15 + lVar6 * 8) = *(undefined8 *)(lVar16 + lVar6 * 8);
    }
    goto LAB_00162350;
  }
  if (uVar17 == uVar18) {
    lVar6 = FUN_0016ad50(lVar15,lVar16,lVar6,uVar14);
    if (uVar4 != uVar2) {
      uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
      iVar13 = uVar4 - uVar2;
      plVar7 = (long *)(lVar16 + uVar11 + 8);
      plVar9 = (long *)(lVar15 + uVar11 + 8);
      uVar12 = *(ulong *)(lVar16 + uVar11);
      uVar14 = lVar6 + uVar12;
      *(ulong *)(lVar15 + uVar11) = uVar14;
      plVar8 = plVar7;
      plVar10 = plVar9;
      if (uVar14 < uVar12) {
        do {
          iVar13 = iVar13 + -1;
          if (iVar13 == 0) {
            lVar6 = 1;
            goto LAB_001624d4;
          }
          plVar7 = plVar8 + 1;
          lVar6 = *plVar8;
          plVar9 = plVar10 + 1;
          *plVar10 = lVar6 + 1;
          plVar8 = plVar7;
          plVar10 = plVar9;
        } while (lVar6 + 1 == 0);
      }
      if (plVar9 != plVar7) {
        for (lVar6 = 0; (int)lVar6 < iVar13 + -1; lVar6 = lVar6 + 1) {
          plVar9[lVar6] = plVar7[lVar6];
        }
      }
      lVar6 = 0;
    }
LAB_001624d4:
    *(long *)(lVar15 + (long)(int)uVar4 * 8) = lVar6;
    uVar4 = uVar4 + (int)lVar6;
  }
  else {
    if (uVar4 != uVar2) {
      lVar6 = FUN_0016adb4(lVar15,lVar16,lVar6,uVar14);
      uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
      iVar13 = uVar4 - uVar2;
      plVar7 = (long *)(lVar16 + uVar11 + 8);
      plVar9 = (long *)(lVar15 + uVar11 + 8);
      uVar12 = *(ulong *)(lVar16 + uVar11);
      uVar14 = uVar12 - lVar6;
      *(ulong *)(lVar15 + uVar11) = uVar14;
      plVar8 = plVar7;
      plVar10 = plVar9;
      if (uVar12 < uVar14) {
        do {
          iVar13 = iVar13 + -1;
          if (iVar13 == 0) goto LAB_0016238c;
          plVar7 = plVar8 + 1;
          lVar6 = *plVar8;
          plVar9 = plVar10 + 1;
          *plVar10 = lVar6 + -1;
          plVar8 = plVar7;
          plVar10 = plVar9;
        } while (lVar6 == 0);
      }
      if (plVar9 != plVar7) {
        for (lVar6 = 0; (int)lVar6 < iVar13 + -1; lVar6 = lVar6 + 1) {
          plVar9[lVar6] = plVar7[lVar6];
        }
      }
LAB_0016238c:
      lVar6 = (long)(int)uVar4;
      do {
        uVar4 = (uint)lVar6;
        if ((int)uVar4 < 1) break;
        lVar6 = lVar6 + -1;
      } while (*(long *)(lVar15 + lVar6 * 8) == 0);
      goto LAB_00162350;
    }
    lVar5 = (long)(int)(uVar4 - 1);
    do {
      if ((int)lVar5 < 0) goto LAB_001623d0;
      uVar11 = *(ulong *)(lVar16 + lVar5 * 8);
      lVar5 = lVar5 + -1;
      uVar14 = *(ulong *)(lVar6 + lVar5 * 8 + 8);
    } while (uVar11 == uVar14);
    if (uVar11 < uVar14) {
      FUN_0016adb4(lVar15,lVar6,lVar16,uVar4);
      lVar6 = (long)(int)uVar4;
      do {
        uVar4 = (uint)lVar6;
        if ((int)uVar4 < 1) break;
        lVar6 = lVar6 + -1;
      } while (*(long *)(lVar15 + lVar6 * 8) == 0);
      uVar17 = (uint)(uVar17 == 0);
      goto LAB_00162350;
    }
LAB_001623d0:
    FUN_0016adb4(lVar15,lVar16,lVar6,uVar4);
    lVar6 = (long)(int)uVar4;
    do {
      uVar4 = (uint)lVar6;
      if ((int)uVar4 < 1) break;
      lVar6 = lVar6 + -1;
    } while (*(long *)(lVar15 + lVar6 * 8) == 0);
  }
  uVar17 = (uint)(uVar17 != 0);
LAB_00162350:
  param_1[1] = uVar4;
  param_1[2] = uVar17;
  return;
}

