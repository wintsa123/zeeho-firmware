// 功能：功能未能确认；可见对 QVariant::QVariant、QJSValue::QJSValue 的调用。
// rea decompile_all
// name: FUN_00362af4
// address: 0x362af4
// body: available
// range: 0x362af4-0x362c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00362af4(undefined8 *param_1)

{
  FUN_00324160();
  *param_1 = &PTR_FUN_0043cd78;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0x28] = &PTR_LAB_0043ce18;
  param_1[0xa8] = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0xad) = 0x80000000;
  QVariant::QVariant((QVariant *)(param_1 + 0xae),0);
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0xffffffffffffffff;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0xbff0000000000000;
  param_1[0xbe] = 0xbff0000000000000;
  param_1[0xbf] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xc0) = 8;
  *(undefined4 *)((long)param_1 + 0x604) = 8;
  *(undefined4 *)(param_1 + 0xc1) = 8;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  *(undefined8 *)((long)param_1 + 0x614) = 0;
  *(undefined8 *)((long)param_1 + 0x61c) = 0;
  *(undefined8 *)((long)param_1 + 0x624) = 0;
  *(undefined1 *)((long)param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0xc6) = 1;
  *(undefined1 *)((long)param_1 + 0x664) = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0xffffffffffffffff;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  *(undefined4 *)(param_1 + 0xcc) = 1;
  *(undefined1 *)((long)param_1 + 0x665) = 0;
  *(undefined1 *)((long)param_1 + 0x666) = 0;
  *(undefined1 *)((long)param_1 + 0x667) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 1;
  QJSValue::QJSValue((QJSValue *)(param_1 + 0xce),1);
  QJSValue::QJSValue((QJSValue *)(param_1 + 0xcf),1);
  *(undefined1 *)(param_1 + 0xd0) = 1;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xd2) = 1;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0xbff0000000000000;
  param_1[0xd5] = 0xbff0000000000000;
  return;
}

