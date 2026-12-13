// 功能：ECSDKToolKitImpl：启动 UploadFile。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::startUploadFile
// address: 0x178398
// body: available
// range: 0x178398-0x1785f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1785f4 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0017857c) */
/* WARNING: Removing unreachable block (ram,0x0017858c) */
/* ECSDKFrameWork::ECSDKToolKitImpl::startUploadFile(std::__cxx11::string const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::startUploadFile(ECSDKToolKitImpl *this,string *param_1)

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
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:startUploadFile");
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[0x108] == (ECSDKToolKitImpl)0x0) {
                    /* try { // try from 00178550 to 00178553 has its CatchHandler @ 001785f8 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:startUploadFile no initialized");
    uVar9 = 0xffffffff;
  }
  else {
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
                    /* try { // try from 001783f8 to 001783fb has its CatchHandler @ 001785f8 */
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00178424 to 00178427 has its CatchHandler @ 0017861c */
    AEvent::AEvent((AEvent *)(plVar8 + 2),0xb0000,0);
    local_28 = plVar8;
    this_00 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = this_00;
                    /* try { // try from 00178474 to 00178477 has its CatchHandler @ 00178634 */
    FUN_001736f0((string *)local_20,"filePath","");
                    /* try { // try from 0017847c to 0017847f has its CatchHandler @ 00178648 */
    plVar8 = operator_new(0x28);
    lVar3 = *(long *)param_1;
    lVar4 = *(long *)(param_1 + 8);
    *plVar8 = (long)&PTR__Content_001cd400;
    plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 001784a4 to 001784a7 has its CatchHandler @ 00178664 */
    FUN_001736f0(plVar8 + 1,lVar3,lVar3 + lVar4);
    local_38 = plVar8;
                    /* try { // try from 001784b8 to 001784bb has its CatchHandler @ 00178674 */
    AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 001784f4 to 001784f7 has its CatchHandler @ 00178634 */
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

