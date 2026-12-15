// 功能：功能未能确认；函数体调用了 FUN_00150ae4。
// rea decompile_all
// name: FUN_00150e3c
// address: 0x150e3c
// body: available
// range: 0x150e3c-0x15107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150e3c(long param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar16;
  int iVar15;
  int iVar14;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long local_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long local_2f0;
  long local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  
  local_300 = *param_3 << 2;
  lStack_2f8 = param_3[1] << 2;
  lStack_308 = param_4[1] << 2;
  iVar9 = *(int *)(param_1 + 0x14c);
  local_2f0 = *param_2 << 2;
  local_2e8 = param_2[1] << 2;
  iVar12 = (int)((ulong)lStack_308 >> 8);
  local_2e0 = *(undefined8 *)(param_1 + 0x180);
  local_310 = *param_4 << 2;
  local_2d8 = *(undefined8 *)(param_1 + 0x188);
  iVar14 = (int)((ulong)(param_3[1] << 2) >> 8);
  iVar15 = (int)((ulong)(param_2[1] << 2) >> 8);
  iVar16 = (int)((ulong)*(undefined8 *)(param_1 + 0x188) >> 8);
  if (((((iVar9 <= iVar12) && (iVar9 <= iVar14)) && (iVar9 <= iVar15)) && (iVar9 <= iVar16)) ||
     (((iVar9 = *(int *)(param_1 + 0x148), iVar12 < iVar9 && (iVar14 < iVar9)) &&
      ((iVar15 < iVar9 && (iVar16 < iVar9)))))) {
    *(long *)(param_1 + 0x180) = *param_4 << 2;
    *(long *)(param_1 + 0x188) = lStack_308;
    return;
  }
  plVar23 = &local_310;
  do {
    while( true ) {
      lVar3 = *plVar23;
      lVar6 = plVar23[1];
      lVar4 = plVar23[6];
      lVar7 = plVar23[7];
      lVar18 = plVar23[4];
      lVar10 = lVar4 - lVar3;
      lVar5 = -lVar10;
      if (-1 < lVar10) {
        lVar5 = lVar10;
      }
      lVar11 = lVar7 - lVar6;
      lVar8 = -lVar11;
      if (-1 < lVar11) {
        lVar8 = lVar11;
      }
      lVar13 = plVar23[5];
      lVar2 = lVar8 + (lVar5 * 3 >> 3);
      if (lVar8 < lVar5) {
        lVar2 = lVar5 + (lVar8 * 3 >> 3);
      }
      lVar5 = plVar23[2];
      lVar8 = plVar23[3];
      if (lVar2 < 0x8000) break;
LAB_00150ffc:
      plVar23[0xc] = lVar4;
      plVar23[0xd] = lVar7;
      lVar3 = (lVar3 + lVar5) / 2;
      lVar5 = (lVar5 + lVar18) / 2;
      lVar6 = (lVar6 + lVar8) / 2;
      lVar10 = (lVar8 + lVar13) / 2;
      lVar4 = (lVar4 + lVar18) / 2;
      plVar23[2] = lVar3;
      plVar23[3] = lVar6;
      lVar7 = (lVar7 + lVar13) / 2;
      lVar3 = (lVar3 + lVar5) / 2;
      lVar6 = (lVar6 + lVar10) / 2;
      plVar23[10] = lVar4;
      plVar23[0xb] = lVar7;
      lVar5 = (lVar4 + lVar5) / 2;
      plVar23[4] = lVar3;
      plVar23[5] = lVar6;
      lVar4 = (lVar7 + lVar10) / 2;
      plVar23[8] = lVar5;
      plVar23[9] = lVar4;
      plVar23[6] = (lVar3 + lVar5) / 2;
      plVar23[7] = (lVar6 + lVar4) / 2;
      plVar23 = plVar23 + 6;
    }
    lVar21 = lVar5 - lVar3;
    lVar22 = lVar8 - lVar6;
    lVar17 = lVar21 * lVar11 - lVar22 * lVar10;
    lVar1 = -lVar17;
    if (-1 < lVar17) {
      lVar1 = lVar17;
    }
    if (lVar2 * 0x2a < lVar1) goto LAB_00150ffc;
    lVar19 = lVar18 - lVar3;
    lVar20 = lVar13 - lVar6;
    lVar17 = lVar19 * lVar11 - lVar20 * lVar10;
    lVar1 = -lVar17;
    if (-1 < lVar17) {
      lVar1 = lVar17;
    }
    if (((lVar2 * 0x2a < lVar1) || (0 < (lVar22 - lVar11) * lVar22 + (lVar21 - lVar10) * lVar21)) ||
       (0 < (lVar20 - lVar11) * lVar20 + (lVar19 - lVar10) * lVar19)) goto LAB_00150ffc;
    FUN_00150ae4(param_1);
    if (plVar23 == &local_310) {
      return;
    }
    plVar23 = plVar23 + -6;
  } while( true );
}

