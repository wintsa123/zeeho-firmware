// 功能：ECSDKToolKitImpl：发送 HardwareAuthState。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState
// address: 0x177ad0
// body: available
// range: 0x177ad0-0x177d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x177d04 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00177c88) */
/* WARNING: Removing unreachable block (ram,0x00177c98) */
/* WARNING: Removing unreachable block (ram,0x00177c6c) */
/* ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState(int) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState(ECSDKToolKitImpl *this,int param_1)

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
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:sendHardwareAuthState = %d",param_1);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
                    /* try { // try from 00177b2c to 00177b2f has its CatchHandler @ 00177d64 */
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00177b58 to 00177b5b has its CatchHandler @ 00177d08 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x80000,0);
  local_28 = plVar7;
  this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_30 = this_00;
  if (this[0x108] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:sendHardwareAuthState no initialized");
    uVar8 = 0xffffffff;
    plVar7 = local_28;
  }
  else {
    local_20[0] = auStack_10;
                    /* try { // try from 00177bac to 00177baf has its CatchHandler @ 00177d74 */
    FUN_001736f0((string *)local_20,"state","");
                    /* try { // try from 00177bbc to 00177bbf has its CatchHandler @ 00177d34 */
    AEvent::setInt32(this_00,(string *)local_20,param_1);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00177be4 to 00177c57 has its CatchHandler @ 00177d74 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    uVar8 = 0;
    plVar7 = local_28;
  }
  local_28 = plVar7;
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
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
      (**(code **)(*plVar7 + 0x10))(plVar7);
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
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar8;
}

