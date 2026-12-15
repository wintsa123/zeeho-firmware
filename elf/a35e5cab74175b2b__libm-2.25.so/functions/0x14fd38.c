// 功能：功能未能确认；函数体调用了 FUN_0014fba0。
// rea decompile_all
// name: FUN_0014fd38
// address: 0x14fd38
// body: available
// range: 0x14fd38-0x14feef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14feec to 0x14fba0 FUN_0014fba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014fd38(int *param_1,int *param_2,int *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  iVar11 = *param_1;
  *param_3 = iVar11;
  lVar8 = (long)param_4;
  lVar7 = (*param_2 + lVar8) - (long)*param_1;
  if (lVar7 < 1) {
    FUN_0014fba0(param_1,param_3,param_4);
    return;
  }
  lVar5 = lVar8 + 1;
  if ((lVar7 < lVar8) && (0 < *(long *)(param_2 + lVar7 * 2 + 4))) {
    lVar10 = -1;
    *(long *)(param_3 + lVar5 * 2 + 2) = 0x1000000 - *(long *)(param_2 + lVar7 * 2 + 4);
  }
  else {
    lVar10 = 0;
    (param_3 + lVar5 * 2 + 2)[0] = 0;
    (param_3 + lVar5 * 2 + 2)[1] = 0;
  }
  lVar1 = lVar8 + 1;
  lVar6 = lVar1 * 8;
  lVar9 = (lVar1 - lVar7) * 8;
  do {
    while( true ) {
      lVar2 = (*(long *)((long)param_1 + lVar6) -
              *(long *)((long)param_2 + lVar6 + lVar7 * 8 + lVar8 * -8)) + lVar10;
      lVar10 = 0;
      if (-1 < lVar2) break;
      *(long *)((long)param_3 + lVar6) = lVar2 + 0x1000000;
      lVar6 = lVar6 + -8;
      lVar10 = -1;
      if (lVar6 == lVar9) goto LAB_0014fde0;
    }
    *(long *)((long)param_3 + lVar6) = lVar2;
    lVar6 = lVar6 + -8;
  } while (lVar6 != lVar9);
LAB_0014fde0:
  if (0 < lVar8 - lVar7) {
    lVar7 = ((lVar8 - lVar7) + 1) * 8;
    do {
      while( true ) {
        lVar6 = lVar10 + *(long *)((long)param_1 + lVar7);
        lVar10 = 0;
        if (-1 < lVar6) break;
        *(long *)((long)param_3 + lVar7) = lVar6 + 0x1000000;
        lVar7 = lVar7 + -8;
        lVar10 = -1;
        if (lVar7 == 8) goto LAB_0014fe34;
      }
      *(long *)((long)param_3 + lVar7) = lVar6;
      lVar7 = lVar7 + -8;
    } while (lVar7 != 8);
  }
LAB_0014fe34:
  if (*(long *)(param_3 + 4) == 0) {
    lVar7 = 1;
    plVar3 = (long *)(param_3 + 6);
    do {
      lVar10 = *plVar3;
      lVar7 = lVar7 + 1;
      plVar3 = plVar3 + 1;
    } while (lVar10 == 0);
    iVar11 = (iVar11 + 1) - (int)lVar7;
  }
  else {
    lVar7 = 1;
  }
  *param_3 = iVar11;
  if (lVar5 < lVar7) {
    lVar7 = 1;
  }
  else {
    piVar4 = param_3 + 4;
    lVar5 = lVar7;
    do {
      lVar5 = lVar5 + 1;
      *(undefined8 *)piVar4 = *(undefined8 *)(param_3 + lVar5 * 2);
      piVar4 = piVar4 + 2;
    } while (lVar5 != lVar8 + 2);
    lVar7 = (lVar8 + 3) - lVar7;
  }
  if (lVar7 <= lVar8) {
    do {
      lVar7 = lVar7 + 1;
      (param_3 + lVar7 * 2)[0] = 0;
      (param_3 + lVar7 * 2)[1] = 0;
    } while (lVar1 != lVar7);
  }
  return;
}

