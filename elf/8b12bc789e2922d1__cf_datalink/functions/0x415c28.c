// 功能：功能未能确认；可见对 std::terminate 的调用。
// rea decompile_all
// name: FUN_00415c28
// address: 0x415c28
// body: available
// range: 0x415c28-0x415d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415d8c to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415c28(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  plVar1 = (long *)*param_1;
  plVar7 = (long *)param_1[1];
  lVar10 = (long)param_2 - (long)plVar1;
  uVar3 = (long)plVar7 - (long)plVar1 >> 3;
  if (uVar3 == 0) {
    uVar9 = 1;
LAB_00415c80:
    uVar3 = uVar9 << 3;
LAB_00415c84:
    plVar2 = operator_new(uVar3);
    plVar8 = plVar2 + 1;
    plVar1 = (long *)*param_1;
    plVar7 = (long *)param_1[1];
  }
  else {
    uVar9 = uVar3 * 2;
    if (uVar9 < uVar3) {
      uVar3 = 0xfffffffffffffff8;
      uVar9 = 0x1fffffffffffffff;
      goto LAB_00415c84;
    }
    if (0x1fffffffffffffff < uVar9) {
      uVar9 = 0x1fffffffffffffff;
      uVar3 = 0xfffffffffffffff8;
      goto LAB_00415c84;
    }
    if (uVar9 != 0) goto LAB_00415c80;
    plVar8 = (long *)0x8;
    plVar2 = (long *)0x0;
  }
  *(undefined8 *)((long)plVar2 + lVar10) = *param_3;
  *param_3 = 0;
  if (param_2 == plVar1) {
    if (plVar7 == param_2) goto LAB_00415d3c;
  }
  else {
    plVar8 = plVar2;
    plVar4 = plVar1;
    do {
      *plVar8 = 0;
      *plVar8 = *plVar4;
      plVar5 = plVar4 + 1;
      *plVar4 = 0;
      plVar8 = plVar8 + 1;
      plVar4 = plVar5;
    } while (param_2 != plVar5);
    plVar8 = (long *)((long)plVar2 + (long)param_2 + (8 - (long)plVar1));
    if (param_2 == plVar7) goto LAB_00415d18;
  }
  plVar4 = plVar8;
  plVar5 = param_2;
  do {
    *plVar4 = *plVar5;
    plVar6 = plVar5 + 1;
    *plVar5 = 0;
    plVar4 = plVar4 + 1;
    plVar5 = plVar6;
  } while (plVar7 != plVar6);
  plVar8 = (long *)((long)plVar8 + ((long)plVar7 - (long)(param_2 + 1) & 0xfffffffffffffff8U) + 8);
  if (plVar7 != plVar1) {
LAB_00415d18:
    if (*plVar1 == 0) {
      plVar4 = plVar1;
      do {
        plVar4 = plVar4 + 1;
        if (plVar4 == plVar7) goto LAB_00415d3c;
      } while (*plVar4 == 0);
    }
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
LAB_00415d3c:
  if (plVar1 != (long *)0x0) {
    operator_delete(plVar1);
  }
  *param_1 = plVar2;
  param_1[1] = plVar8;
  param_1[2] = plVar2 + uVar9;
  return;
}

