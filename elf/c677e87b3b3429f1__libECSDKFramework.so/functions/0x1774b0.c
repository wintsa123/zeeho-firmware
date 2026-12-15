// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone
// address: 0x1774b0
// body: available
// range: 0x1774b0-0x17772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x177728 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001776ac) */
/* WARNING: Removing unreachable block (ram,0x001776bc) */
/* ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone(ECSDKFrameWork::ECForwardInfo const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone(ECSDKToolKitImpl *this,ECForwardInfo *param_1)

{
  long *plVar1;
  int *piVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  AEvent *this_00;
  undefined8 uVar10;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:forwardToPhone");
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  if (this[0x108] == (ECSDKToolKitImpl)0x0) {
                    /* try { // try from 0017767c to 0017767f has its CatchHandler @ 0017772c */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:forwardToPhone no initialized");
    uVar10 = 0xffffffff;
  }
  else {
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
                    /* try { // try from 00177514 to 00177517 has its CatchHandler @ 0017772c */
    plVar9 = operator_new(0x50);
    plVar9[1] = 0x100000001;
    *plVar9 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00177540 to 00177543 has its CatchHandler @ 00177754 */
    AEvent::AEvent((AEvent *)(plVar9 + 2),0x50000,0);
    local_28 = plVar9;
    this_00 = (AEvent *)(**(code **)(*plVar9 + 0x20))(plVar9,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = this_00;
                    /* try { // try from 00177590 to 00177593 has its CatchHandler @ 0017776c */
    FUN_001736f0((string *)local_20,"ECForwardInfo","");
                    /* try { // try from 00177598 to 0017759b has its CatchHandler @ 00177780 */
    plVar9 = operator_new(0x30);
    lVar4 = *(long *)param_1;
    lVar5 = *(long *)(param_1 + 8);
    *plVar9 = (long)&PTR__Content_001cf008;
    plVar9[1] = (long)(plVar9 + 3);
                    /* try { // try from 001775c8 to 001775cb has its CatchHandler @ 0017779c */
    FUN_001736f0(plVar9 + 1,lVar4,lVar4 + lVar5);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(plVar9 + 5) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((long)plVar9 + 0x2c) = uVar3;
    local_38 = plVar9;
                    /* try { // try from 001775e4 to 001775e7 has its CatchHandler @ 001777ac */
    AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00177620 to 00177623 has its CatchHandler @ 0017776c */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    plVar9 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar4 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar9 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar8 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    uVar10 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar10;
}

