// 功能：DataService：发送 NextLoop。
// rea decompile_all
// name: CarbitECSDK::DataService::sendNextLoop
// address: 0x209c10
// body: available
// range: 0x209c10-0x209dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x209dc0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataService::sendNextLoop() */

void __thiscall CarbitECSDK::DataService::sendNextLoop(DataService *this)

{
  DataService *pDVar1;
  pthread_mutex_t *__mutex;
  DataService DVar2;
  int iVar3;
  long lVar4;
  timespec local_10;
  
  pDVar1 = this + 0x50;
  ecLog(1,1,"DEBUG","[DataService]sendNextLoop: begin");
  DVar2 = *pDVar1;
  do {
    if (DVar2 == (DataService)0x0) {
LAB_00209d3c:
      ecLog(1,1,"DEBUG","[DataService]sendNextLoop: end");
      return;
    }
    __mutex = (pthread_mutex_t *)(this + 0x1f8);
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    while ((*pDVar1 != (DataService)0x0 && (*(int *)(this + 0x1f0) == 0))) {
      lVar4 = std::chrono::_V2::system_clock::now();
      local_10.tv_sec = (lVar4 + 1000000000) / 1000000000;
      local_10.tv_nsec = (lVar4 + 1000000000) % 1000000000;
                    /* try { // try from 00209ce0 to 00209ce3 has its CatchHandler @ 00209dc4 */
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x228),__mutex,&local_10);
      std::chrono::_V2::system_clock::now();
    }
    if (*pDVar1 == (DataService)0x0) {
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      goto LAB_00209d3c;
    }
    *(int *)(this + 0x1f0) = *(int *)(this + 0x1f0) + -1;
    iVar3 = 0;
    if (this[0x51] == (DataService)0x0) {
                    /* try { // try from 00209d70 to 00209d73 has its CatchHandler @ 00209dc4 */
      iVar3 = getFreeBufSize(this);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    sendNext(this,iVar3);
    DVar2 = *pDVar1;
  } while( true );
}

