// 功能：功能未能确认；函数体调用了 FUN_0014fba0。
// rea decompile_all
// name: FUN_0014fbd0
// address: 0x14fbd0
// body: available
// range: 0x14fbd0-0x14fd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14fd34 to 0x14fba0 FUN_0014fba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014fbd0(int *param_1,int *param_2,int *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  iVar3 = *param_1;
  lVar10 = (long)param_4;
  *param_3 = iVar3;
  lVar1 = lVar10 + 1;
  lVar9 = (*param_2 + lVar10) - (long)*param_1;
  if (lVar9 < 1) {
    FUN_0014fba0(param_1,param_3,param_4);
    return;
  }
  plVar7 = (long *)(param_3 + (lVar10 + 2) * 2);
  lVar6 = 0;
  lVar8 = lVar1;
  do {
    while( true ) {
      lVar2 = lVar8 * 2;
      lVar4 = lVar8 * 2;
      lVar8 = lVar8 + -1;
      lVar2 = *(long *)(param_1 + lVar2) + *(long *)(param_2 + lVar10 * -2 + lVar9 * 2 + lVar4) +
              lVar6;
      lVar6 = 0;
      if (0xffffff < lVar2) break;
      *plVar7 = lVar2;
      plVar7 = plVar7 + -1;
      if (lVar8 == lVar1 - lVar9) goto LAB_0014fc74;
    }
    *plVar7 = lVar2 + -0x1000000;
    lVar6 = 1;
    plVar7 = plVar7 + -1;
  } while (lVar8 != lVar1 - lVar9);
LAB_0014fc74:
  lVar8 = lVar10 + -1 + (1 - lVar9);
  if (0 < lVar8) {
    piVar5 = param_1 + lVar8 * 2;
    plVar7 = (long *)(param_3 + ((1 - lVar9) + lVar10 + 1) * 2);
    do {
      while( true ) {
        lVar9 = lVar6 + *(long *)(piVar5 + 2);
        lVar6 = 0;
        if (0xffffff < lVar9) break;
        *plVar7 = lVar9;
        piVar5 = piVar5 + -2;
        plVar7 = plVar7 + -1;
        if (piVar5 == param_1) goto LAB_0014fcec;
      }
      *plVar7 = lVar9 + -0x1000000;
      piVar5 = piVar5 + -2;
      lVar6 = 1;
      plVar7 = plVar7 + -1;
    } while (piVar5 != param_1);
  }
LAB_0014fcec:
  if (lVar6 != 0) {
    *param_3 = iVar3 + 1;
    param_3[4] = 1;
    param_3[5] = 0;
    return;
  }
  lVar9 = 1;
  piVar5 = param_3 + 4;
  if (0 < lVar10) {
    do {
      lVar9 = lVar9 + 1;
      *(undefined8 *)piVar5 = *(undefined8 *)(piVar5 + 2);
      piVar5 = piVar5 + 2;
    } while (lVar1 != lVar9);
  }
  return;
}

