// 功能：ICustomDataResponseImpl：读取 Response。
// rea decompile_all
// name: ECSDKFrameWork::ICustomDataResponseImpl::getResponse
// address: 0x17b1e0
// body: available
// range: 0x17b1e0-0x17b2c3 inclusive
// range: 0x17b2e0-0x17b2e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17b2e0 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ICustomDataResponseImpl::getResponse(unsigned int) */

undefined8 __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::getResponse(ICustomDataResponseImpl *this,uint param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  void *pvVar5;
  _Rb_tree_node_base *p_Var6;
  undefined8 uVar7;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  p_Var2 = (_Rb_tree_node_base *)(this + 0x10);
  if (*(_Rb_tree_node_base **)(this + 0x18) != (_Rb_tree_node_base *)0x0) {
    p_Var4 = p_Var2;
    p_Var6 = *(_Rb_tree_node_base **)(this + 0x18);
    do {
      while (param_1 <= *(uint *)(p_Var6 + 0x20)) {
        p_Var1 = p_Var6 + 0x10;
        p_Var4 = p_Var6;
        p_Var6 = *(_Rb_tree_node_base **)p_Var1;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_0017b240;
      }
      p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
    } while (p_Var6 != (_Rb_tree_node_base *)0x0);
LAB_0017b240:
    if ((p_Var2 != p_Var4) && (*(uint *)(p_Var4 + 0x20) <= param_1)) {
      uVar7 = *(undefined8 *)(p_Var4 + 0x28);
      pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var4,p_Var2);
      operator_delete(pvVar5);
      *(long *)(this + 0x30) = *(long *)(this + 0x30) + -1;
      goto LAB_0017b26c;
    }
  }
                    /* try { // try from 0017b2b8 to 0017b2bb has its CatchHandler @ 0017b2c4 */
  ecLog(0x10,4,"ERROR","[ICustomDataResponseImpl]:getResponse reqSeq:%u is not exsit!!!",param_1);
  uVar7 = 0;
LAB_0017b26c:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  return uVar7;
}

