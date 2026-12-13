// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror
// address: 0x171108
// body: available
// range: 0x171108-0x1712b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1712b4 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00171280) */
/* WARNING: Removing unreachable block (ram,0x00171290) */
/* WARNING: Removing unreachable block (ram,0x001712b0) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror() */

int __thiscall ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror(ECSDKMirrorManagerImpl *this)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:resumeMirror");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (this[0x38] == (ECSDKMirrorManagerImpl)0x0) {
                    /* try { // try from 00171258 to 0017125b has its CatchHandler @ 001712b8 */
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:resumeMirror_no initialized");
  }
  else {
                    /* try { // try from 00171160 to 0017117f has its CatchHandler @ 001712b8 */
    lVar6 = ECSDKFramework::getInstance();
    pcVar8 = *(code **)(*(long *)(lVar6 + 8) + 0x20);
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001711a4 to 001711a7 has its CatchHandler @ 001712d4 */
    AEvent::AEvent((AEvent *)(plVar7 + 2),0xd,0);
    (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 001711d0 to 001711d3 has its CatchHandler @ 001712e8 */
    (*pcVar8)(lVar6 + 8);
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
      do {
        lVar6 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        piVar2 = (int *)((long)plVar7 + 0xc);
        do {
          iVar5 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
  }
  iVar5 = pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar5;
}

