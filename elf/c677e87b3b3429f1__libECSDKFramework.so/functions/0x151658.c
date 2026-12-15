// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS
// address: 0x151658
// body: available
// range: 0x151658-0x151903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x151900 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00151888) */
/* WARNING: Removing unreachable block (ram,0x00151898) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS(std::__cxx11::string const&, unsigned int) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS
          (ECSDKAPPManagerImpl *this,string *param_1,uint param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  AEvent *this_00;
  undefined8 uVar8;
  long *local_60;
  AEvent *local_58;
  long *local_50;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  long lStack_20;
  undefined1 auStack_18 [16];
  uint local_8;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (this[0x108] == (ECSDKAPPManagerImpl)0x0) {
                    /* try { // try from 00151858 to 0015185b has its CatchHandler @ 001519ac */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:playCarTTS_no initialized");
    uVar8 = 0xffffffff;
  }
  else {
                    /* try { // try from 001516b4 to 001516c3 has its CatchHandler @ 001519ac */
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKAPPManagerImpl]:playCarTTS");
    local_58 = (AEvent *)0x0;
    local_50 = (long *)0x0;
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001516ec to 001516ef has its CatchHandler @ 0015192c */
    AEvent::AEvent((AEvent *)(plVar7 + 2),0xd00,0);
    local_50 = plVar7;
    this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    local_48[0] = auStack_38;
    local_58 = this_00;
                    /* try { // try from 0015173c to 0015173f has its CatchHandler @ 00151904 */
    FUN_0014d108((string *)local_48,&DAT_00199920,&DAT_00199924);
    local_28 = auStack_18;
                    /* try { // try from 00151758 to 0015175b has its CatchHandler @ 0015198c */
    FUN_0014d108(&local_28,*(long *)param_1,*(long *)param_1 + *(long *)(param_1 + 8));
    local_8 = param_2;
                    /* try { // try from 00151764 to 00151767 has its CatchHandler @ 00151994 */
    plVar7 = operator_new(0x30);
    *plVar7 = (long)&PTR__Content_001cd948;
    plVar7[1] = (long)(plVar7 + 3);
                    /* try { // try from 00151794 to 00151797 has its CatchHandler @ 0015199c */
    FUN_0014d108(plVar7 + 1,local_28,local_28 + lStack_20);
    *(uint *)(plVar7 + 5) = local_8;
    local_60 = plVar7;
                    /* try { // try from 001517b0 to 001517b3 has its CatchHandler @ 00151944 */
    AEvent::setVariant(this_00,(string *)local_48,(ECVariant *)&local_60);
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    if (local_48[0] != auStack_38) {
      operator_delete(local_48[0]);
    }
                    /* try { // try from 00151800 to 00151803 has its CatchHandler @ 00151904 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_58);
    plVar7 = local_50;
    if (local_50 != (long *)0x0) {
      plVar1 = local_50 + 1;
      do {
        lVar5 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*local_50 + 0x10))(local_50);
        piVar2 = (int *)((long)plVar7 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    uVar8 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar8;
}

