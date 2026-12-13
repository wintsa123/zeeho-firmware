// 功能：功能未能确认；可见对 std::thread::id::id、std::thread::_M_start_thread 的调用。
// rea decompile_all
// name: FUN_0018f0e4
// address: 0x18f0e4
// body: available
// range: 0x18f0e4-0x18f157 inclusive
// range: 0x18f16c-0x18f177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018f0e4(id *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_18 [8];
  undefined1 auStack_10 [8];
  code *local_8;
  
  std::thread::id::id(param_1);
  local_8 = pthread_create;
  uVar1 = FUN_0018f178(param_2);
  FUN_0018f238(auStack_10,uVar1);
  FUN_0018f29c(auStack_18,auStack_10);
                    /* try { // try from 0018f148 to 0018f14b has its CatchHandler @ 0018f158 */
  std::thread::_M_start_thread(param_1,auStack_18,local_8);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            (auStack_18);
  return;
}

