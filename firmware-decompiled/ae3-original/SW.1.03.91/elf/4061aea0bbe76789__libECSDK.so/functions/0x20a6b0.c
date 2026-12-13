// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::notify_one 的调用。
// rea decompile_all
// name: CarbitECSDK::DataService::queueFrameBuf
// address: 0x20a6b0
// body: available
// range: 0x20a6b0-0x20a77f inclusive
// range: 0x20a79c-0x20a79f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20a77c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20a79c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataService::queueFrameBuf(CarbitECSDK::ABuffer*) */

uint __thiscall CarbitECSDK::DataService::queueFrameBuf(DataService *this,ABuffer *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  ABuffer *local_18;
  pthread_mutex_t *local_10;
  byte local_8;
  
  local_10 = (pthread_mutex_t *)(this + 0x90);
  local_8 = 0;
  local_18 = param_1;
  iVar1 = pthread_mutex_lock(local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  puVar3 = *(undefined8 **)(this + 0x1a0);
  local_8 = 1;
  if (puVar3 == (undefined8 *)(*(long *)(this + 0x1b0) + -8)) {
                    /* try { // try from 0020a76c to 0020a77f has its CatchHandler @ 0020a780 */
    std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::
    _M_push_back_aux<CarbitECSDK::ABuffer*const&>
              ((deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)(this + 0x170),
               &local_18);
    if (local_8 == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = local_18;
    }
    *(undefined8 **)(this + 0x1a0) = puVar3 + 1;
  }
  if (local_10 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_10);
    local_8 = 0;
  }
  std::condition_variable::notify_one((condition_variable *)(this + 0xf0));
  uVar2 = (uint)local_8;
  if ((local_8 == 0) || (uVar2 = 0, local_10 == (pthread_mutex_t *)0x0)) {
    return uVar2;
  }
  uVar2 = pthread_mutex_unlock(local_10);
  return uVar2;
}

