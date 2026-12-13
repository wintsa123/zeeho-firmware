// 功能：功能未能确认；可见对 internal_error、hash_flush 的调用。
// rea decompile_all
// name: pop_scope
// address: 0x433fec
// body: available
// range: 0x433fec-0x43408f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x434020 to 0x436580 internal_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x434080 to 0x431160 sv_ifs (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pop_scope(int param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  code *pcVar1;
  long lVar2;
  
  __ptr = shell_variables;
  if ((*(uint *)((long)shell_variables + 0xc) & 0x18) == 0) {
    internal_error("pop_scope: head of shell_variables not a temporary environment scope");
    return;
  }
  lVar2 = shell_variables[3];
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = 0;
  }
  __ptr_00 = (void *)*shell_variables;
  shell_variables = (undefined8 *)lVar2;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr[4] != 0) {
    if (param_1 == 0) {
      pcVar1 = FUN_00435888;
    }
    else {
      pcVar1 = FUN_00435738;
    }
    hash_flush(__ptr[4],pcVar1);
    hash_dispose(__ptr[4]);
  }
  free(__ptr);
  sv_ifs(&DAT_0048167f);
  return;
}

