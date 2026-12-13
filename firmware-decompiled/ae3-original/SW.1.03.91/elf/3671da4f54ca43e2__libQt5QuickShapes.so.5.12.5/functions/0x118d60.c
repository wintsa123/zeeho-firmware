// 功能：功能未能确认；函数体调用了 FUN_0011a3dc、FUN_0011a44c。
// rea decompile_all
// name: FUN_00118d60
// address: 0x118d60
// body: available
// range: 0x118d60-0x118e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118df0 to 0x1181f0 FUN_001181f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118d60(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = &PTR_FUN_00136ae8;
  FUN_0011a3dc(param_1 + 4);
  lVar3 = param_1[4];
  lVar4 = *(long *)(lVar3 + 0x10);
  lVar2 = FUN_0011a44c(param_1 + 4);
  for (lVar3 = lVar3 + lVar4; lVar2 != lVar3; lVar3 = lVar3 + 0xa8) {
    if (*(long *)(lVar3 + 0x98) != 0) {
      *(undefined1 *)(*(long *)(lVar3 + 0x98) + 0x1c) = 1;
    }
    if (*(long *)(lVar3 + 0xa0) != 0) {
      *(undefined1 *)(*(long *)(lVar3 + 0xa0) + 0x1c) = 1;
    }
  }
  cVar1 = FUN_00115fbc(param_1[4]);
  if (cVar1 == '\0') {
    FUN_001181f0(param_1[4]);
    return;
  }
  return;
}

