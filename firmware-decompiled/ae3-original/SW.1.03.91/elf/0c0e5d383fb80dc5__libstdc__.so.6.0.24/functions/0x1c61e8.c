// 功能：功能未能确认；通过 *param_2 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001c61e8
// address: 0x1c61e8
// body: available
// range: 0x1c61e8-0x1c62d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c61e8(undefined8 param_1,long *param_2,long *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,long param_7,long param_8)

{
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  local_40[0] = auStack_30;
  std::__cxx11::wstring::_M_construct<wchar_t_const*>(local_40,param_7,param_7 + param_8 * 4,0);
                    /* try { // try from 001c6258 to 001c625b has its CatchHandler @ 001c62d8 */
  (**(code **)(*param_2 + 0x18))(&local_20,param_2,param_4,param_5,param_6,local_40);
  if ((code *)param_3[4] != (code *)0x0) {
                    /* try { // try from 001c6268 to 001c628b has its CatchHandler @ 001c62f8 */
    (*(code *)param_3[4])(param_3);
  }
  *param_3 = (long)(param_3 + 2);
  std::__cxx11::wstring::_M_construct<wchar_t*>(param_3,local_20,local_20 + lStack_18 * 4,0);
  param_3[4] = (long)FUN_001c2e60;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  return;
}

