// 功能：功能未能确认；可见对 __errno_location、strerror_r 的调用。
// rea decompile_all
// name: FUN_00140bb4
// address: 0x140bb4
// body: available
// range: 0x140bb4-0x140c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00140bb4(undefined4 param_1,undefined8 param_2,char *param_3,undefined4 param_4)

{
  int __errnum;
  int *piVar1;
  char *pcVar2;
  char local_50 [80];
  
  piVar1 = __errno_location();
  __errnum = *piVar1;
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  local_50[0x32] = '\0';
  local_50[0x33] = '\0';
  local_50[0x34] = '\0';
  local_50[0x35] = '\0';
  local_50[0x36] = '\0';
  local_50[0x37] = '\0';
  local_50[0x38] = '\0';
  local_50[0x39] = '\0';
  local_50[0x3a] = '\0';
  local_50[0x3b] = '\0';
  local_50[0x3c] = '\0';
  local_50[0x3d] = '\0';
  local_50[0x3e] = '\0';
  local_50[0x3f] = '\0';
  local_50[0x40] = '\0';
  local_50[0x41] = '\0';
  local_50[0x42] = '\0';
  local_50[0x43] = '\0';
  local_50[0x44] = '\0';
  local_50[0x45] = '\0';
  local_50[0x46] = '\0';
  local_50[0x47] = '\0';
  local_50[0x48] = '\0';
  local_50[0x49] = '\0';
  local_50[0x4a] = '\0';
  local_50[0x4b] = '\0';
  local_50[0x4c] = '\0';
  local_50[0x4d] = '\0';
  local_50[0x4e] = '\0';
  local_50[0x4f] = '\0';
  pcVar2 = strerror_r(__errnum,local_50,0x4f);
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  sqlite3_log(param_1,"os_unix.c:%d: (%d) %s(%s) - %s",param_4,__errnum,param_2,param_3,pcVar2);
  return param_1;
}

