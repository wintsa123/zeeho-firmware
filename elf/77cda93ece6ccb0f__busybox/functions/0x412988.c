// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00412988
// address: 0x412988
// body: available
// range: 0x412988-0x412a6b inclusive
// range: 0x412a70-0x412b1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412988(int *param_1,int *param_2,int *param_3,int param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  
  iVar2 = *param_1;
  lVar6 = (long)param_4;
  lVar4 = lVar6 + 1;
  *param_3 = iVar2;
  lVar8 = (*param_2 + lVar6) - (long)*param_1;
  if (lVar8 < 1) {
    *param_3 = *param_1;
    lVar4 = 1;
    if (-1 < lVar6) {
      do {
        *(undefined8 *)(param_3 + lVar4 * 2) = *(undefined8 *)(param_1 + lVar4 * 2);
        lVar4 = lVar4 + 1;
      } while (lVar6 + 2 != lVar4);
      return;
    }
  }
  else {
    plVar3 = (long *)(param_1 + lVar4 * 2);
    plVar9 = (long *)(param_2 + (lVar8 + 1) * 2);
    plVar10 = (long *)(param_3 + lVar4 * 2 + 2);
    lVar7 = 0;
    lVar11 = lVar6;
    do {
      while( true ) {
        lVar1 = *plVar3 + *plVar9 + lVar7;
        lVar7 = 0;
        if (0xffffff < lVar1) break;
        lVar11 = lVar11 + -1;
        *plVar10 = lVar1;
        plVar3 = plVar3 + -1;
        plVar9 = plVar9 + -1;
        plVar10 = plVar10 + -1;
        if (lVar11 == lVar6 - lVar8) goto LAB_00412a3c;
      }
      lVar11 = lVar11 + -1;
      *plVar10 = lVar1 + -0x1000000;
      lVar7 = 1;
      plVar3 = plVar3 + -1;
      plVar9 = plVar9 + -1;
      plVar10 = plVar10 + -1;
    } while (lVar11 != lVar6 - lVar8);
LAB_00412a3c:
    if (0 < lVar6 - lVar8) {
      plVar3 = (long *)(param_1 + ((lVar6 - lVar8) + 1) * 2);
      plVar9 = (long *)(param_3 + ((lVar4 - lVar8) + 1) * 2);
      do {
        while( true ) {
          lVar8 = lVar7 + *plVar3;
          lVar7 = 0;
          if (0xffffff < lVar8) break;
          plVar3 = plVar3 + -1;
          *plVar9 = lVar8;
          plVar9 = plVar9 + -1;
          if (plVar3 == (long *)(param_1 + 2)) goto LAB_00412ab4;
        }
        plVar3 = plVar3 + -1;
        *plVar9 = lVar8 + -0x1000000;
        lVar7 = 1;
        plVar9 = plVar9 + -1;
      } while (plVar3 != (long *)(param_1 + 2));
    }
LAB_00412ab4:
    if (lVar7 == 0) {
      if (0 < lVar6) {
        lVar6 = 1;
        piVar5 = param_3 + 4;
        do {
          lVar6 = lVar6 + 1;
          *(undefined8 *)piVar5 = *(undefined8 *)(piVar5 + 2);
          piVar5 = piVar5 + 2;
        } while (lVar4 != lVar6);
        return;
      }
    }
    else {
      *param_3 = iVar2 + 1;
      param_3[4] = 1;
      param_3[5] = 0;
    }
  }
  return;
}

