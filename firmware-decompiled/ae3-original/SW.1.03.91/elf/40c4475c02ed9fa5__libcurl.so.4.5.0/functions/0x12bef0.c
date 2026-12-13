// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012bef0
// address: 0x12bef0
// body: available
// range: 0x12bef0-0x12c003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0012bef0(long param_1,int param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long local_38;
  long local_30;
  
  if (param_3 == (long *)0x0) {
    return (long *)0x0;
  }
  local_30 = 0;
  plVar1 = &local_38;
  local_38 = 0;
  plVar4 = plVar1;
  do {
    if (param_1 < param_3[4]) {
LAB_0012bf54:
      plVar3 = (long *)*param_3;
      if (plVar3 == (long *)0x0) {
LAB_0012bf28:
        plVar1[1] = *param_3;
        *plVar4 = param_3[1];
        *param_3 = local_30;
        param_3[1] = local_38;
        return param_3;
      }
      if ((param_1 < plVar3[4]) ||
         ((plVar2 = param_3, param_1 <= plVar3[4] && (param_2 < (int)plVar3[5])))) {
        *param_3 = plVar3[1];
        plVar3[1] = (long)param_3;
        param_3 = plVar3;
        if (*plVar3 == 0) goto LAB_0012bf28;
        plVar2 = plVar3;
      }
      *plVar4 = (long)plVar2;
      param_3 = (long *)*plVar2;
    }
    else {
      if (param_1 <= param_3[4]) {
        if (param_2 < (int)param_3[5]) goto LAB_0012bf54;
        if (param_2 <= (int)param_3[5]) goto LAB_0012bf28;
      }
      plVar3 = (long *)param_3[1];
      if (plVar3 == (long *)0x0) goto LAB_0012bf28;
      plVar2 = param_3;
      if ((plVar3[4] <= param_1) && ((plVar3[4] < param_1 || ((int)plVar3[5] < param_2)))) {
        param_3[1] = *plVar3;
        *plVar3 = (long)param_3;
        param_3 = plVar3;
        if (plVar3[1] == 0) goto LAB_0012bf28;
        plVar2 = plVar3;
      }
      plVar1[1] = (long)plVar2;
      param_3 = (long *)plVar2[1];
      plVar1 = plVar2;
      plVar2 = plVar4;
    }
    plVar4 = plVar2;
  } while( true );
}

