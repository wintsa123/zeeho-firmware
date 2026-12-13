// 功能：功能未能确认；可见返回表达式 plVar1 != plVar2。
// rea decompile_all
// name: FUN_00190944
// address: 0x190944
// body: available
// range: 0x190944-0x190a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00190944(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  lVar5 = *(long *)(lVar4 + 0x10);
  plVar2 = (long *)(lVar4 + lVar5);
  lVar3 = lVar5 + (long)*(int *)(lVar4 + 4) * 8;
  plVar1 = (long *)(lVar4 + lVar3);
  for (lVar3 = lVar3 - lVar5 >> 5; 0 < lVar3; lVar3 = lVar3 + -1) {
    lVar4 = *param_2;
    if (*plVar2 == lVar4) goto LAB_0019098c;
    if (lVar4 == plVar2[1]) {
      plVar2 = plVar2 + 1;
      goto LAB_0019098c;
    }
    if (lVar4 == plVar2[2]) {
      plVar2 = plVar2 + 2;
      goto LAB_0019098c;
    }
    if (lVar4 == plVar2[3]) {
      plVar2 = plVar2 + 3;
      goto LAB_0019098c;
    }
    plVar2 = plVar2 + 4;
  }
  lVar3 = (long)plVar1 - (long)plVar2 >> 3;
  if (lVar3 == 2) {
LAB_00190a14:
    if (*plVar2 == *param_2) goto LAB_0019098c;
    plVar2 = plVar2 + 1;
  }
  else {
    if (lVar3 == 3) {
      if (*plVar2 == *param_2) goto LAB_0019098c;
      plVar2 = plVar2 + 1;
      goto LAB_00190a14;
    }
    if (lVar3 != 1) {
      plVar2 = plVar1;
      goto LAB_0019098c;
    }
  }
  if (*plVar2 != *param_2) {
    plVar2 = plVar1;
  }
LAB_0019098c:
  return plVar1 != plVar2;
}

