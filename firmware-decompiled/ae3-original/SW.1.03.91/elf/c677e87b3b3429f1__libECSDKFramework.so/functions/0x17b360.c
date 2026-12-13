// 功能：ICustomDataResponseImpl：处理 Error 事件。
// rea decompile_all
// name: ECSDKFrameWork::ICustomDataResponseImpl::onError
// address: 0x17b360
// body: available
// range: 0x17b360-0x17b497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17b494 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ICustomDataResponseImpl::onError(unsigned int, int, char const*) */

void __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::onError
          (ICustomDataResponseImpl *this,uint param_1,int param_2,char *param_3)

{
  long *plVar1;
  size_t __n;
  size_t *__dest;
  code *pcVar2;
  size_t local_28;
  size_t *local_20;
  size_t local_18;
  size_t local_10 [2];
  
  plVar1 = (long *)getResponse(this,param_1);
  if (plVar1 == (long *)0x0) {
    return;
  }
  __dest = local_10;
  pcVar2 = *(code **)(*plVar1 + 8);
  local_20 = __dest;
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_3);
  local_28 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,*param_3);
    }
    else if (__n != 0) {
      goto LAB_0017b43c;
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    __dest = (size_t *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
    local_10[0] = local_28;
    local_20 = __dest;
LAB_0017b43c:
    memcpy(__dest,param_3,__n);
    *(undefined1 *)((long)local_20 + local_28) = 0;
  }
  local_18 = local_28;
  if (pcVar2 != ECCustomProtocol::ICustomDataResponse::onError) {
                    /* try { // try from 0017b478 to 0017b47b has its CatchHandler @ 0017b498 */
    (*pcVar2)(plVar1,param_1,param_2,&local_20);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return;
}

