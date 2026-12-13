// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe3c 处的操作。
// rea decompile_all
// name: FUN_00107800
// address: 0x107800
// body: available
// range: 0x107800-0x107923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107800(undefined8 *param_1)

{
  if ((void *)param_1[0xe5c] != (void *)0x0) {
    free((void *)param_1[0xe5c]);
  }
  param_1[0xe5c] = 0;
  param_1[0xe5d] = 0;
  param_1[0xe5e] = 0;
  FUN_0010c900(param_1);
  *(undefined4 *)(param_1 + 0xe3c) = 0;
  param_1[0x9d8] = 0xffffffffffffffff;
  param_1[0x9d9] = 0xffffffffffffffff;
  param_1[0x9da] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x9dc) = 1;
  *(undefined1 *)((long)param_1 + 0x4ee4) = 0;
  param_1[0x9db] = 0;
  param_1[0xdd2] = 0;
  param_1[0xdd3] = 0;
  param_1[0xe3b] = 0;
  *(undefined4 *)((long)param_1 + 0x4e74) = 0;
  *(undefined4 *)(param_1 + 0x9d7) = 0;
  *(undefined4 *)(param_1 + 0xdd4) = 0;
  param_1[0x9d6] = 0;
  param_1[0x9e5] = 0xbff0000000000000;
  param_1[0x9e6] = 0xffffffffffffffff;
  param_1[0x9e7] = 0;
  param_1[0x9e8] = 0;
  param_1[0x9e9] = 0;
  param_1[0x9ea] = 0xffffffffffffffff;
  param_1[0x9eb] = 0;
  param_1[0x9ec] = 0;
  *(undefined4 *)(param_1 + 0x9ed) = 0;
  param_1[0xde5] = 0;
  param_1[0xde6] = 0;
  param_1[0xde7] = 0;
  param_1[0xde9] = -param_1[0xe36];
  *(undefined4 *)(param_1 + 0x9ce) = 0;
  *param_1 = 1;
  param_1[0xde8] = 0xffffffffffffffff;
  FUN_001077b0(param_1,0xffffffffffffffff,0,0);
  param_1[0xdeb] = 0;
  param_1[0xdec] = 0;
  *(undefined8 *)((long)param_1 + 0x245c) = 1;
  FUN_00109930(param_1);
  FUN_0010f798(param_1 + 0xe5c);
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  param_1[0xe5d] = 0;
  param_1[0xe5e] = 0;
  *(undefined4 *)(param_1 + 0x9d1) = 0;
  param_1[0x9df] = 0xffffffffffffffff;
  return;
}

