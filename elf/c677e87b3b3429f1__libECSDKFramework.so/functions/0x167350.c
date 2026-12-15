// 功能：ECSDKFrameContext：初始化 ECSDKParam。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::initECSDKParam
// address: 0x167350
// body: available
// range: 0x167350-0x167507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x167504 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::initECSDKParam(ECSDKFrameWork::ECSDKConfig*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameContext::initECSDKParam(ECSDKFrameContext *this,ECSDKConfig *param_1)

{
  ECSDKFrameContext *__s;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  Value *pVVar4;
  size_t sVar5;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x28e0));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
                    /* try { // try from 00167390 to 001673a3 has its CatchHandler @ 00167544 */
  pVVar4 = (Value *)ECSDKConfigPrivate::getConfig(*(ECSDKConfigPrivate **)param_1);
  Json::Value::toStyledString_abi_cxx11_();
                    /* try { // try from 001673c0 to 001673c3 has its CatchHandler @ 00167540 */
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameContext]:initECSDKParam:%s",local_20[0]);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 001673f0 to 0016744f has its CatchHandler @ 00167544 */
  ecLog(0x10,4,"ERROR","[ECSDKFrameContext]:initECSDKParam:Debug version,ignore check version!");
  initAuth(this,pVVar4);
  initCarDesc(this,pVVar4);
  initOptions(this,pVVar4);
  updateFlavor(this,pVVar4);
  initExtraConfig((Value *)this);
  local_20[0] = auStack_10;
  FUN_00164680((string *)local_20,"opt_autoOpenWifiService","");
                    /* try { // try from 00167464 to 00167467 has its CatchHandler @ 00167508 */
  bVar1 = getValue<bool>(this,pVVar4,(string *)local_20,(bool *)(this + 0x2884));
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (!bVar1) {
    this[0x2884] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
  __s = this + 0x248;
  sVar5 = strlen((char *)__s);
                    /* try { // try from 001674a8 to 001674ab has its CatchHandler @ 00167544 */
  FUN_00164680((string *)local_20,__s,__s + sVar5);
                    /* try { // try from 001674b0 to 001674b3 has its CatchHandler @ 0016753c */
  uVar3 = ECUtil::isValidUUID((string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28e0));
  return uVar3;
}

