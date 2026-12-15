// 功能：功能未能确认；可见对 hash_flush、dispose_var_context 的调用。
// rea decompile_all
// name: pop_var_context
// address: 0x433f1c
// body: available
// range: 0x433f1c-0x433f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x433f4c to 0x436580 internal_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x433f80 to 0x433e74 dispose_var_context (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pop_var_context(void)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = shell_variables;
  if ((*(uint *)(shell_variables + 0xc) >> 2 & 1) == 0) {
    pcVar2 = "pop_var_context: head of shell_variables not a function context";
  }
  else {
    lVar4 = *(long *)(shell_variables + 0x18);
    if (lVar4 != 0) {
      lVar3 = *(long *)(shell_variables + 0x20);
      shell_variables = lVar4;
      *(undefined8 *)(lVar4 + 0x10) = 0;
      if (lVar3 != 0) {
        hash_flush(lVar3,FUN_00435738);
      }
      dispose_var_context(lVar1);
      return;
    }
    pcVar2 = "pop_var_context: no global_variables context";
  }
  internal_error(pcVar2);
  return;
}

