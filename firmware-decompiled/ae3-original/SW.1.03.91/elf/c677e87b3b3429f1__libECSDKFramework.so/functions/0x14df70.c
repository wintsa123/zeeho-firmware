// 功能：ECSDKAPPManagerImpl：处理 PlayCarTTS。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS
// address: 0x14df70
// body: available
// range: 0x14df70-0x14e1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14e1b0 to 0x138250 entry (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS(ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *__s1;
  long *plVar7;
  size_t sVar8;
  AEvent *this_00;
  long *local_58;
  ulong *local_50;
  size_t local_48;
  ulong local_40 [2];
  undefined4 local_30;
  ulong *local_28;
  size_t local_20;
  ulong local_18 [2];
  undefined4 local_8;
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handlePlayCarTTS");
  local_48 = 0;
  local_50 = local_40;
  local_28 = local_18;
  local_58 = (long *)0x0;
  local_40[0] = local_40[0] & 0xffffffffffffff00;
  this_00 = *(AEvent **)param_1;
                    /* try { // try from 0014dfd8 to 0014dfdb has its CatchHandler @ 0014e1b4 */
  FUN_0014d108((string *)&local_28,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 0014dfe8 to 0014dfeb has its CatchHandler @ 0014e1e8 */
  cVar3 = AEvent::findVariant(this_00,(string *)&local_28,(ECVariant *)&local_58);
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 0014e024 to 0014e1b3 has its CatchHandler @ 0014e1b4 */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handlePlayCarTTS find Variant failed");
    uVar5 = 0xfffffffe;
    goto LAB_0014e02c;
  }
  if (local_58 == (long *)0x0) {
    puVar6 = &void::typeinfo;
  }
  else {
    puVar6 = (undefined *)(**(code **)(*local_58 + 0x10))();
  }
  __s1 = *(char **)(puVar6 + 8);
  if (((__s1 != "N14ECSDKFrameWork12ECCarTTSTextE") &&
      ((*__s1 == '*' || (iVar4 = strcmp(__s1,"N14ECSDKFrameWork12ECCarTTSTextE"), iVar4 != 0)))) ||
     (plVar7 = local_58, local_58 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
    entry();
  }
  local_28 = local_18;
  FUN_0014d108((string *)&local_28,local_58[1],local_58[1] + local_58[2]);
  uVar2 = local_40[0];
  puVar1 = local_50;
  local_8 = (undefined4)plVar7[5];
  if (local_28 == local_18) {
    sVar8 = local_20;
    if (local_20 != 0) {
      if (local_20 == 1) {
        *(undefined1 *)local_50 = (undefined1)local_18[0];
        sVar8 = local_20;
      }
      else {
        memcpy(local_50,local_28,local_20);
        sVar8 = local_20;
      }
    }
    *(undefined1 *)((long)local_50 + sVar8) = 0;
    local_48 = sVar8;
  }
  else {
    if (local_50 != local_40) {
      local_50 = local_28;
      local_48 = local_20;
      local_40[0] = local_18[0];
      if (puVar1 != (ulong *)0x0) {
        local_28 = puVar1;
        local_18[0] = uVar2;
        goto LAB_0014e110;
      }
    }
    local_40[0] = local_18[0];
    local_48 = local_20;
    local_50 = local_28;
    local_28 = local_18;
  }
LAB_0014e110:
  local_20 = 0;
  *(undefined1 *)local_28 = 0;
  local_30 = local_8;
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  plVar7 = (long *)CarbitECSDK::ECSDK::getInstance();
  uVar5 = (**(code **)(*plVar7 + 0x260))(plVar7,local_50,local_30);
LAB_0014e02c:
  if (local_50 != local_40) {
    operator_delete(local_50);
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  return uVar5;
}

