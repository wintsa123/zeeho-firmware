// 功能：功能未能确认；可见对 close、std::thread::joinable 的调用。
// rea decompile_all
// name: FUN_00415b5c
// address: 0x415b5c
// body: available
// range: 0x415b5c-0x415cbf inclusive
// range: 0x415cd4-0x415cdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415b5c(long param_1)

{
  char cVar1;
  undefined8 local_28;
  undefined8 local_20;
  lock_guard<std::mutex> alStack_18 [8];
  long local_10;
  long local_8;
  
  std::atomic<bool>::operator=((atomic<bool> *)(param_1 + 0xba),false);
  if (-1 < *(int *)(param_1 + 0xb4)) {
    close(*(int *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  }
  cVar1 = std::thread::joinable((thread *)(param_1 + 0x1b8));
  if (cVar1 != '\0') {
    std::thread::join();
    _mmi_vlog(6,&LAB_00426c58,0xa7,"Event loop thread joined");
  }
  if (-1 < *(int *)(param_1 + 0xb0)) {
    close(*(int *)(param_1 + 0xb0));
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  }
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(param_1 + 0x188));
  local_8 = param_1 + 0xc0;
  local_20 = FUN_00419d34(local_8);
  local_28 = FUN_00419d50(local_8);
  while (cVar1 = FUN_00419d6c(&local_20,&local_28), cVar1 != '\0') {
    local_10 = FUN_00419dcc(&local_20);
                    /* try { // try from 00415c74 to 00415c77 has its CatchHandler @ 00415cc0 */
    close(*(int *)(local_10 + 8));
    FUN_00419d9c(&local_20);
  }
  FUN_00419dec(param_1 + 0xc0);
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  _mmi_vlog(6,&LAB_00426c58,0xb8,"DoIP Server stopped");
  return;
}

