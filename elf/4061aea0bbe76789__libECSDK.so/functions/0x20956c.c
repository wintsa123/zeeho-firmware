// 功能：功能未能确认；可见对 std::thread::_M_start_thread 的调用。
// rea decompile_all
// name: FUN_0020956c
// address: 0x20956c
// body: available
// range: 0x20956c-0x20956f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020956c(long param_1)

{
  undefined8 *puVar1;
  long *plStack_8;
  
  *(undefined1 *)(param_1 + 0x50) = 1;
  puVar1 = operator_new(8);
  *puVar1 = 0;
  plStack_8 = operator_new(0x18);
  *plStack_8 = (long)&PTR___State_impl_004ad0e0;
  plStack_8[1] = param_1;
  plStack_8[2] = (long)CarbitECSDK::DataService::postLoop;
  std::thread::_M_start_thread(puVar1,&plStack_8,pthread_create);
  if (plStack_8 != (long *)0x0) {
    (**(code **)(*plStack_8 + 8))();
  }
  *(undefined8 **)(param_1 + 0x58) = puVar1;
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0;
  }
  puVar1 = operator_new(8);
  *puVar1 = 0;
  plStack_8 = operator_new(0x20);
  *plStack_8 = (long)&PTR___State_impl_004ad108;
  plStack_8[1] = param_1;
  plStack_8[2] = (long)CarbitECSDK::DataService::sendNextLoop;
  plStack_8[3] = 0;
  std::thread::_M_start_thread(puVar1,&plStack_8,pthread_create);
  if (plStack_8 != (long *)0x0) {
    (**(code **)(*plStack_8 + 8))();
  }
  *(undefined8 **)(param_1 + 0x1e8) = puVar1;
  return 0;
}

