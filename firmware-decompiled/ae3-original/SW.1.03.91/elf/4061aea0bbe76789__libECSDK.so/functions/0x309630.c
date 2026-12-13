// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: CarbitECSDK::SignalEvent::wait_async
// address: 0x309630
// body: available
// range: 0x309630-0x30979f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30979c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::SignalEvent::wait_async(int) */

undefined8 __thiscall CarbitECSDK::SignalEvent::wait_async(SignalEvent *this,int param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  timespec local_10;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar1 = *(long *)(this + 0x68) + 1;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  lVar3 = std::chrono::_V2::system_clock::now();
  uVar5 = *(ulong *)(this + 0x60);
  lVar3 = lVar3 + (long)param_1 * 1000000;
  if (uVar5 < uVar1) {
    do {
      local_10.tv_sec = lVar3 / 1000000000;
      local_10.tv_nsec = lVar3 % 1000000000;
                    /* try { // try from 003096e8 to 003096eb has its CatchHandler @ 003097a0 */
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x30),(pthread_mutex_t *)this,&local_10);
      lVar4 = std::chrono::_V2::system_clock::now();
      uVar5 = *(ulong *)(this + 0x60);
      if (lVar3 <= lVar4) {
        uVar6 = 0xffffffff;
        if (uVar5 < uVar1) goto LAB_00309758;
        break;
      }
    } while (uVar5 < uVar1);
  }
  uVar6 = 0;
  *(ulong *)(this + 0x68) = uVar5;
LAB_00309758:
  if (this == (SignalEvent *)0x0) {
    return uVar6;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar6;
}

