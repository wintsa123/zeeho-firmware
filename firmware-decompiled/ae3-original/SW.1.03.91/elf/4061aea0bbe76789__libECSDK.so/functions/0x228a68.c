// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::postTalkieAudio
// address: 0x228a68
// body: available
// range: 0x228a68-0x228c2f inclusive
// range: 0x228c4c-0x228c4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x228be8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x228c4c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00228b28) */
/* WARNING: Removing unreachable block (ram,0x00228c20) */
/* WARNING: Removing unreachable block (ram,0x00228be4) */
/* CarbitECSDK::P2CService::postTalkieAudio(std::shared_ptr<CarbitECSDK::AudioUnit> const&) */

undefined8 __thiscall CarbitECSDK::P2CService::postTalkieAudio(P2CService *this,shared_ptr *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  __mutex = (pthread_mutex_t *)(this + 0x350);
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  bVar4 = true;
  puVar6 = *(undefined8 **)(this + 0x120);
  if ((**(int **)param_1 == 0x60000020) &&
     (((long)puVar6 - *(long *)(this + 0x128) >> 4) +
      ((*(long *)(this + 0x138) - *(long *)(this + 0x118) >> 3) + -1) * 0x20 +
      (*(long *)(this + 0x110) - *(long *)(this + 0x100) >> 4) == 200)) {
    ecLog(1,4,"ERROR","[P2CService]postTalkieAudio: queue is oversized");
    uVar7 = 0xfffffffd;
  }
  else {
    if (puVar6 == (undefined8 *)(*(long *)(this + 0x130) + -0x10)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                  *)(this + 0xf0),param_1);
    }
    else if (puVar6 == (undefined8 *)0x0) {
      *(undefined8 *)(this + 0x120) = 0x10;
    }
    else {
      lVar2 = *(long *)(param_1 + 8);
      *puVar6 = *(undefined8 *)param_1;
      puVar6[1] = lVar2;
      if (lVar2 == 0) {
        *(undefined8 **)(this + 0x120) = puVar6 + 2;
      }
      else {
        piVar1 = (int *)(lVar2 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(long *)(this + 0x120) = *(long *)(this + 0x120) + 0x10;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bVar4 = __mutex == (pthread_mutex_t *)0x0;
    uVar7 = 0;
    std::condition_variable::notify_one((condition_variable *)(this + 0x260));
  }
  if ((bVar4) && (__mutex != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(__mutex);
    return uVar7;
  }
  return uVar7;
}

