// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: FUN_0038549c
// address: 0x38549c
// body: available
// range: 0x38549c-0x38557f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38557c to 0x384458 FUN_00384458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038549c(long param_1,char param_2,byte param_3)

{
  char cVar1;
  
  *(byte *)(param_1 + 0x70) = param_3 | 0x80;
  if (((param_3 & 0x7f) != 0x10) && (*(char *)(param_1 + 0x127) != '\x01')) {
    if (*(char *)(param_1 + 0x127) != -1) {
      *(undefined1 *)(param_1 + 0x127) = 4;
    }
    *(undefined1 *)(param_1 + 0x128) = 4;
  }
  CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  if (param_2 == -0x80) {
    FUN_0037eca0(param_1,1,0,0);
    FUN_00381268(param_1,0,0);
    cVar1 = *(char *)(param_1 + 0x18);
  }
  else {
    FUN_0037eca0(param_1,10,0,0);
    FUN_0037f698(param_1);
    FUN_00381268(param_1,0,0);
    cVar1 = *(char *)(param_1 + 0x18);
  }
  if (cVar1 == '\0') {
    FUN_00384458(param_1,0);
    return;
  }
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}

