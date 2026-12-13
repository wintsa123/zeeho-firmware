// 功能：ECSDKAPPManagerImpl：处理 UploadNightModeStatus。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus
// address: 0x14e4e0
// body: available
// range: 0x14e4e0-0x14e64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14e648 to 0x138250 entry (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus(std::shared_ptr<AEvent> const&)
    */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  char *__s1;
  long *plVar5;
  AEvent *this_00;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_20[0] = auStack_10;
  this_00 = *(AEvent **)param_1;
  local_28 = (long *)0x0;
                    /* try { // try from 0014e510 to 0014e513 has its CatchHandler @ 0014e64c */
  FUN_0014d108((string *)local_20,"isNightModeOn","");
                    /* try { // try from 0014e520 to 0014e523 has its CatchHandler @ 0014e66c */
  cVar2 = AEvent::findVariant(this_00,(string *)local_20,(ECVariant *)&local_28);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar2 == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadNightModeStatus find ECvariant failed");
    iVar3 = -2;
  }
  else {
    if (local_28 == (long *)0x0) {
      puVar4 = &void::typeinfo;
    }
    else {
                    /* try { // try from 0014e554 to 0014e64b has its CatchHandler @ 0014e64c */
      puVar4 = (undefined *)(**(code **)(*local_28 + 0x10))();
    }
    __s1 = *(char **)(puVar4 + 8);
    if (__s1 != _typeinfo) {
      if (*__s1 == '*') goto LAB_0014e648;
      iVar3 = strcmp(__s1,_typeinfo);
      if (iVar3 != 0) goto LAB_0014e648;
    }
    if (local_28 == (long *)0xfffffffffffffff8) {
LAB_0014e648:
                    /* WARNING: Subroutine does not return */
      entry();
    }
    lVar1 = local_28[1];
    plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
    iVar3 = (**(code **)(*plVar5 + 0x120))(plVar5,(char)lVar1);
    if (iVar3 == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus successfully, isNightModeOn=%d",
            (char)lVar1);
    }
    else {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus failed, return value: %d",iVar3);
    }
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return iVar3;
}

