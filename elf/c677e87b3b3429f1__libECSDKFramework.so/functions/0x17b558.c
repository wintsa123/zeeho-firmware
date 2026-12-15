// 功能：ICustomDataResponseImpl：添加 Response。
// rea decompile_all
// name: ECSDKFrameWork::ICustomDataResponseImpl::addResponse
// address: 0x17b558
// body: available
// range: 0x17b558-0x17b607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17b604 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ICustomDataResponseImpl::addResponse(unsigned int,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*) */

undefined8 __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::addResponse
          (ICustomDataResponseImpl *this,uint param_1,ICustomDataResponse *param_2)

{
  int iVar1;
  ulong extraout_x1;
  undefined8 uVar2;
  uint local_10 [2];
  ICustomDataResponse *local_8;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_10[0] = param_1;
  local_8 = param_2;
                    /* try { // try from 0017b5a4 to 0017b5fb has its CatchHandler @ 0017b608 */
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
  ::
  _M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
            ((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
              *)(this + 8),(pair_conflict *)local_10);
  uVar2 = 0;
  if ((extraout_x1 & 0xff) == 0) {
    ecLog(0x10,4,"ERROR","[ICustomDataResponseImpl]:addResponse reqSeq:%u exsit!!!",param_1);
    uVar2 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  return uVar2;
}

