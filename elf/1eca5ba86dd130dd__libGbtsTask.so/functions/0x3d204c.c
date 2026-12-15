// 功能：功能未能确认；可见对 CsrBtScResetOobInstData、CsrBtScClearFriendlyName 的调用。
// rea decompile_all
// name: CsrBtScResetInstData
// address: 0x3d204c
// body: available
// range: 0x3d204c-0x3d2153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d2144 to 0x241fb0 CsrBtScGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScResetInstData(undefined2 *param_1)

{
  CsrBtScResetOobInstData();
  *(undefined4 *)(param_1 + 0x8e) = 6;
  *(undefined1 *)((long)param_1 + 0x119) = 5;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = 0xffff;
  *(undefined1 *)((long)param_1 + 0x9b) = 0x1f;
  *(undefined1 *)((long)param_1 + 0x127) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0xff;
  *(undefined1 *)((long)param_1 + 0x125) = 0;
  *(undefined1 *)((long)param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)((long)param_1 + 0x157) = 0;
  *(undefined1 *)((long)param_1 + 0x155) = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)((long)param_1 + 0x99) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0xe8] = 0;
  CsrBtScClearFriendlyName((long)param_1 + 0x65);
  CsrBtBdAddrZero(param_1 + 0x2e);
  CsrBtScStopBondTimer(param_1);
  CsrBtScIgnorePendingMessages(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  param_1[0xb1] = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xb3] = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xb4));
  *(undefined8 *)(param_1 + 0xb4) = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xbc));
  *(undefined8 *)(param_1 + 0xbc) = 0;
  param_1[0xc0] = 0;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  param_1[0xc6] = 0xffff;
  param_1[0xae] = param_1[0xaf];
  *(undefined1 *)(param_1 + 199) = 0;
  if (*(long *)(param_1 + 0x14) == 0) {
    return;
  }
  CsrBtScGo2Idle(param_1);
  return;
}

