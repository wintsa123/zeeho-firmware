// 功能：功能未能确认；可见将 6 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0010b950
// address: 0x10b950
// body: available
// range: 0x10b950-0x10bb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b950(long *param_1,long param_2)

{
  short sVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  short *psVar13;
  long lVar14;
  long *plVar15;
  
  iVar9 = *(int *)((long)param_1 + 0x13c);
  lVar14 = param_1[0x46];
  if (iVar9 != 0) {
    if (*(int *)(lVar14 + 0x38) == 0) {
      lVar2 = param_1[0x2e];
      for (lVar4 = 0; (int)lVar4 < (int)lVar2; lVar4 = lVar4 + 1) {
        *(undefined4 *)(lVar14 + lVar4 * 4 + 0x24) = 0;
      }
      *(int *)(lVar14 + 0x38) = iVar9;
    }
    *(int *)(lVar14 + 0x38) = *(int *)(lVar14 + 0x38) + -1;
  }
  for (lVar4 = 0; (int)lVar4 < (int)param_1[0x34]; lVar4 = lVar4 + 1) {
    psVar13 = *(short **)(param_2 + lVar4 * 8);
    uVar12 = 0;
    lVar6 = (long)*(int *)((long)param_1 + lVar4 * 4 + 0x1a4);
    lVar2 = lVar14 + lVar6 * 4;
    lVar7 = *(long *)(lVar14 + ((long)*(int *)(param_1[lVar6 + 0x2f] + 0x14) + 0x10) * 8);
    plVar15 = *(long **)(lVar14 + ((long)*(int *)(param_1[lVar6 + 0x2f] + 0x18) + 0x14) * 8);
    iVar11 = (int)*psVar13 - *(int *)(lVar2 + 0x24);
    iVar9 = -iVar11;
    if (-1 < iVar11) {
      iVar9 = iVar11;
    }
    for (; iVar9 != 0; iVar9 = iVar9 >> 1) {
      uVar12 = (ulong)((int)uVar12 + 1);
    }
    if (0xb < (int)uVar12) {
      puVar5 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar5 + 5) = 6;
      (*(code *)*puVar5)(param_1);
    }
    uVar12 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
    *(long *)(lVar7 + uVar12) = *(long *)(lVar7 + uVar12) + 1;
    lVar6 = 1;
    uVar10 = 0;
    do {
      sVar1 = psVar13[(int)(&DAT_00131068)[lVar6]];
      if (sVar1 == 0) {
        uVar10 = uVar10 + 1;
      }
      else {
        for (uVar8 = uVar10; 0xf < (int)uVar8; uVar8 = uVar8 - 0x10) {
          plVar15[0xf0] = plVar15[0xf0] + 1;
        }
        iVar3 = (int)sVar1;
        iVar9 = 1;
        iVar11 = -iVar3;
        if (-1 < iVar3) {
          iVar11 = iVar3;
        }
        while (iVar11 = iVar11 >> 1, iVar11 != 0) {
          iVar9 = iVar9 + 1;
        }
        if (10 < iVar9) {
          puVar5 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar5 + 5) = 6;
          (*(code *)*puVar5)(param_1);
        }
        uVar10 = iVar9 + (uVar10 + (uVar10 >> 4) * -0x10) * 0x10;
        uVar12 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
        *(long *)((long)plVar15 + uVar12) = *(long *)((long)plVar15 + uVar12) + 1;
        uVar10 = 0;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x40);
    if (uVar10 != 0) {
      *plVar15 = *plVar15 + 1;
    }
    *(int *)(lVar2 + 0x24) = (int)**(short **)(param_2 + lVar4 * 8);
  }
  return 1;
}

