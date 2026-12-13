// 功能：功能未能确认；函数体调用了 FUN_001252f0。
// rea decompile_all
// name: FUN_001257f0
// address: 0x1257f0
// body: available
// range: 0x1257f0-0x1258a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001257f0(long *param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  for (lVar4 = 0; (int)lVar4 < (int)param_1[4]; lVar4 = lVar4 + 1) {
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + lVar4 * 0x20);
    while (plVar3 != (long *)0x0) {
      plVar5 = (long *)plVar3[2];
      if ((param_3 == (code *)0x0) ||
         (iVar1 = (*param_3)(param_2,*(undefined8 *)(*plVar3 + 0x18)), iVar1 != 0)) {
        FUN_001252f0(lVar2 + lVar4 * 0x20,plVar3,param_1);
        param_1[5] = param_1[5] + -1;
      }
      plVar3 = plVar5;
    }
  }
  return;
}

