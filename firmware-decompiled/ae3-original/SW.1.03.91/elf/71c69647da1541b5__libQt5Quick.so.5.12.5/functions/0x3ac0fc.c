// 功能：功能未能确认；可见对 remainder 的调用。
// rea decompile_all
// name: FUN_003ac0fc
// address: 0x3ac0fc
// body: available
// range: 0x3ac0fc-0x3ac293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003ac0fc(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  
  lVar7 = *param_2;
  iVar10 = 0;
  iVar2 = *(int *)(lVar7 + 4);
  lVar3 = *(long *)(lVar7 + 0x10);
  dVar13 = 0.0;
  plVar9 = (long *)(*param_1 + *(long *)(*param_1 + 0x10));
  plVar8 = (long *)(lVar7 + lVar3);
  do {
    if ((long *)(lVar7 + lVar3 + (long)iVar2 * 0x10) == plVar8) {
      if (1 < iVar10) {
        dVar13 = dVar13 / (double)iVar10;
      }
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar13;
      return auVar12;
    }
    lVar4 = *param_1;
    lVar5 = *plVar8;
    plVar1 = (long *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x10);
    plVar6 = plVar9;
    for (lVar4 = (long)plVar1 - (long)plVar9 >> 6; 0 < lVar4; lVar4 = lVar4 + -1) {
      if (lVar5 == *plVar6) goto LAB_003ac19c;
      if (lVar5 == plVar6[2]) {
        plVar6 = plVar6 + 2;
        goto LAB_003ac19c;
      }
      if (lVar5 == plVar6[4]) {
        plVar6 = plVar6 + 4;
        goto LAB_003ac19c;
      }
      if (lVar5 == plVar6[6]) {
        plVar6 = plVar6 + 6;
        goto LAB_003ac19c;
      }
      plVar6 = plVar6 + 8;
    }
    lVar4 = (long)plVar1 - (long)plVar6 >> 4;
    if (lVar4 == 2) {
LAB_003ac24c:
      if (lVar5 == *plVar6) goto LAB_003ac19c;
      plVar6 = plVar6 + 2;
LAB_003ac228:
      if (lVar5 == *plVar6) goto LAB_003ac19c;
LAB_003ac234:
      dVar11 = 0.0;
    }
    else {
      if (lVar4 == 3) {
        if (lVar5 != *plVar6) {
          plVar6 = plVar6 + 2;
          goto LAB_003ac24c;
        }
      }
      else {
        if (lVar4 == 1) goto LAB_003ac228;
        plVar6 = plVar1;
      }
LAB_003ac19c:
      if (plVar1 == plVar6) goto LAB_003ac234;
      dVar11 = remainder((double)plVar8[1] - (double)plVar6[1],360.0);
      if (plVar9 == plVar6) {
        plVar9 = plVar9 + 2;
      }
      iVar10 = iVar10 + 1;
    }
    dVar13 = dVar13 + dVar11;
    plVar8 = plVar8 + 2;
  } while( true );
}

