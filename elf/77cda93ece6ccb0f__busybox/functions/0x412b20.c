// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00412b20
// address: 0x412b20
// body: available
// range: 0x412b20-0x412cc3 inclusive
// range: 0x412cc8-0x412d23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412b20(int *param_1,int *param_2,int *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  iVar3 = *param_1;
  lVar5 = (long)param_4;
  *param_3 = iVar3;
  lVar10 = (*param_2 + lVar5) - (long)*param_1;
  if (lVar10 < 1) {
    *param_3 = *param_1;
    lVar10 = 1;
    if (-1 < lVar5) {
      do {
        *(undefined8 *)(param_3 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar10 * 2);
        lVar10 = lVar10 + 1;
      } while (lVar10 != lVar5 + 2);
      return;
    }
  }
  else {
    if ((lVar10 < lVar5) && (0 < *(long *)(param_2 + (lVar10 + 1) * 2 + 2))) {
      *(long *)(param_3 + (lVar5 + 1) * 2 + 2) =
           0x1000000 - *(long *)(param_2 + (lVar10 + 1) * 2 + 2);
      lVar6 = -1;
    }
    else {
      lVar6 = 0;
      (param_3 + (lVar5 + 1) * 2 + 2)[0] = 0;
      (param_3 + (lVar5 + 1) * 2 + 2)[1] = 0;
    }
    lVar1 = lVar5 + 1;
    lVar8 = lVar5 + -1;
    plVar9 = (long *)(param_2 + (lVar10 + 1) * 2);
    plVar4 = (long *)(param_1 + lVar1 * 2);
    plVar11 = (long *)(param_3 + lVar1 * 2);
    lVar12 = lVar8;
    do {
      while( true ) {
        lVar2 = (*plVar4 - *plVar9) + lVar6;
        lVar6 = 0;
        if (-1 < lVar2) break;
        lVar12 = lVar12 + -1;
        *plVar11 = lVar2 + 0x1000000;
        lVar6 = -1;
        plVar4 = plVar4 + -1;
        plVar9 = plVar9 + -1;
        plVar11 = plVar11 + -1;
        if (lVar12 == lVar8 - lVar10) goto LAB_00412be0;
      }
      lVar12 = lVar12 + -1;
      *plVar11 = lVar2;
      plVar4 = plVar4 + -1;
      plVar9 = plVar9 + -1;
      plVar11 = plVar11 + -1;
    } while (lVar12 != lVar8 - lVar10);
LAB_00412be0:
    if (0 < (lVar8 - lVar10) + 1) {
      plVar9 = (long *)(param_3 + ((lVar5 - lVar10) + 1) * 2);
      plVar4 = (long *)(param_1 + ((lVar8 - lVar10) + 2) * 2);
      do {
        while( true ) {
          lVar10 = lVar6 + *plVar4;
          lVar6 = 0;
          if (-1 < lVar10) break;
          plVar4 = plVar4 + -1;
          *plVar9 = lVar10 + 0x1000000;
          lVar6 = -1;
          plVar9 = plVar9 + -1;
          if (plVar4 == (long *)(param_1 + 2)) goto LAB_00412c50;
        }
        plVar4 = plVar4 + -1;
        *plVar9 = lVar10;
        plVar9 = plVar9 + -1;
      } while (plVar4 != (long *)(param_1 + 2));
    }
LAB_00412c50:
    lVar10 = 1;
    lVar6 = *(long *)(param_3 + 4);
    plVar9 = (long *)(param_3 + 6);
    while (lVar6 == 0) {
      lVar10 = lVar10 + 1;
      lVar6 = *plVar9;
      plVar9 = plVar9 + 1;
    }
    *param_3 = (iVar3 + 1) - (int)lVar10;
    if (lVar1 < lVar10) {
      lVar10 = 1;
    }
    else {
      lVar6 = lVar10;
      piVar7 = param_3 + 4;
      do {
        lVar6 = lVar6 + 1;
        *(undefined8 *)piVar7 = *(undefined8 *)(param_3 + lVar6 * 2);
        piVar7 = piVar7 + 2;
      } while (lVar6 != lVar5 + 2);
      lVar10 = (lVar1 - lVar10) + 2;
    }
    if (lVar10 <= lVar5) {
      do {
        lVar10 = lVar10 + 1;
        (param_3 + lVar10 * 2)[0] = 0;
        (param_3 + lVar10 * 2)[1] = 0;
      } while (lVar1 != lVar10);
    }
  }
  return;
}

