// 功能：功能未能确认；可见对 DES_set_odd_parity、DES_set_key 的调用。
// rea decompile_all
// name: FUN_00134d40
// address: 0x134d40
// body: available
// range: 0x134d40-0x134de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00134d40(uchar *param_1,DES_key_schedule *param_2)

{
  int iVar1;
  uchar local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  uchar local_1;
  
  local_8 = *param_1;
  local_7 = param_1[1] >> 1 | local_8 << 7;
  local_6 = param_1[2] >> 2 | param_1[1] << 6;
  local_5 = param_1[3] >> 3 | param_1[2] << 5;
  local_4 = param_1[4] >> 4 | param_1[3] << 4;
  local_3 = param_1[5] >> 5 | param_1[4] << 3;
  local_2 = param_1[6] >> 6 | param_1[5] << 2;
  local_1 = param_1[6] << 1;
  DES_set_odd_parity((DES_cblock *)&local_8);
  iVar1 = DES_set_key((DES_cblock *)&local_8,param_2);
  return iVar1;
}

