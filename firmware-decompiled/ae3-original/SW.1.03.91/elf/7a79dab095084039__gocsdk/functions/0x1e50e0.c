// 功能：功能未能确认；可见关闭文件流的操作。
// rea decompile_all
// name: FUN_001e50e0
// address: 0x1e50e0
// body: available
// range: 0x1e50e0-0x1e5177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e50e0(undefined8 *param_1)

{
  long *plVar1;
  
  *param_1 = &PTR_FUN_00253270;
  param_1[1] = &PTR_LAB_002532e8;
  if (((FILE *)param_1[3] != (FILE *)0x0) && (*(char *)(param_1 + 4) != '\0')) {
    fclose((FILE *)param_1[3]);
  }
  plVar1 = (long *)param_1[2];
  if ((plVar1 != (long *)0x0) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
  *param_1 = &PTR___cxa_pure_virtual_002544d0;
  param_1[1] = &PTR___cxa_pure_virtual_00254540;
  param_1[1] = &PTR___cxa_pure_virtual_002545e0;
  *param_1 = &PTR___cxa_pure_virtual_002545b0;
  return;
}

