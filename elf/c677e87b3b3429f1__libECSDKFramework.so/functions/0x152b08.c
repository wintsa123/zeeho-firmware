// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::uploadGPSInfo
// address: 0x152b08
// body: available
// range: 0x152b08-0x152d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x152d44 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00152ccc) */
/* WARNING: Removing unreachable block (ram,0x00152cdc) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::uploadGPSInfo(std::__cxx11::string const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::uploadGPSInfo(ECSDKAPPManagerImpl *this,string *param_1)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  AEvent *this_00;
  undefined8 uVar9;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[0x108] == (ECSDKAPPManagerImpl)0x0) {
                    /* try { // try from 00152ca0 to 00152ca3 has its CatchHandler @ 00152d48 */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:uploadGPSInfo no initialized");
    uVar9 = 0xffffffff;
  }
  else {
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
                    /* try { // try from 00152b4c to 00152b4f has its CatchHandler @ 00152d48 */
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00152b78 to 00152b7b has its CatchHandler @ 00152d6c */
    AEvent::AEvent((AEvent *)(plVar8 + 2),0x1400,0);
    local_28 = plVar8;
    this_00 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = this_00;
                    /* try { // try from 00152bc8 to 00152bcb has its CatchHandler @ 00152d84 */
    FUN_0014d108((string *)local_20,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 00152bd0 to 00152bd3 has its CatchHandler @ 00152d98 */
    plVar8 = operator_new(0x28);
    lVar3 = *(long *)param_1;
    lVar4 = *(long *)(param_1 + 8);
    *plVar8 = (long)&PTR__Content_001cd400;
    plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00152bf8 to 00152bfb has its CatchHandler @ 00152db4 */
    FUN_0014d108(plVar8 + 1,lVar3,lVar3 + lVar4);
    local_38 = plVar8;
                    /* try { // try from 00152c0c to 00152c0f has its CatchHandler @ 00152dc4 */
    AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00152c48 to 00152c4b has its CatchHandler @ 00152d84 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    plVar8 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar3 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar3 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    uVar9 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar9;
}

