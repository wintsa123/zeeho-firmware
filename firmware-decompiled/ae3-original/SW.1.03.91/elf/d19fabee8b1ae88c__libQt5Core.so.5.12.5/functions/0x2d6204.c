// 功能：QMetaType：注册 StreamOperators。
// rea decompile_all
// name: QMetaType::registerStreamOperators
// address: 0x2d6204
// body: available
// range: 0x2d6204-0x2d6287 inclusive
// range: 0x2d629c-0x2d629f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::registerStreamOperators(int, void (*)(QDataStream&, void const*), void
   (*)(QDataStream&, void*)) */

void QMetaType::registerStreamOperators
               (int param_1,_func_void_QDataStream_ptr_void_ptr *param_2,
               _func_void_QDataStream_ptr_void_ptr *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_8;
  
  if (param_1 < 0x400) {
    return;
  }
  lVar1 = FUN_002d446c();
  if (lVar1 != 0) {
    local_8 = FUN_002d45f4();
    FUN_0024e58c(&local_8);
                    /* try { // try from 002d6254 to 002d6257 has its CatchHandler @ 002d6288 */
    lVar1 = FUN_002d8fc0(lVar1);
    lVar2 = (long)(param_1 + -0x400) * 0x50;
    *(_func_void_QDataStream_ptr_void_ptr **)(lVar1 + lVar2) = param_2;
    *(_func_void_QDataStream_ptr_void_ptr **)(lVar1 + lVar2 + 8) = param_3;
    FUN_0020d144(&local_8);
  }
  return;
}

