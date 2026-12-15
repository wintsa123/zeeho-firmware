// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x1120 处的操作。
// rea decompile_all
// name: curl_easy_reset
// address: 0x122838
// body: available
// range: 0x122838-0x1228c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1228c4 to 0x129b88 FUN_00129b88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void curl_easy_reset(long param_1)

{
  FUN_00119384();
  FUN_00118a6c(param_1);
  memset((void *)(param_1 + 0x668),0,0x8c0);
  FUN_00118b14(param_1);
  memset((void *)(param_1 + 0xf58),0,0x188);
  FUN_0011fdf4(param_1);
  *(uint *)(param_1 + 0xf8c) = *(uint *)(param_1 + 0xf8c) | 0x10;
  *(undefined8 *)(param_1 + 0x1120) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1230) = 0;
  *(undefined8 *)(param_1 + 0x1238) = 0;
  *(undefined8 *)(param_1 + 0x1240) = 0;
  *(undefined8 *)(param_1 + 0x1248) = 0;
  *(undefined8 *)(param_1 + 0x1250) = 0;
  *(undefined8 *)(param_1 + 0x1258) = 0;
  *(undefined8 *)(param_1 + 0x1260) = 0;
  *(undefined8 *)(param_1 + 0x1268) = 0;
  FUN_00129b88(param_1);
  return;
}

