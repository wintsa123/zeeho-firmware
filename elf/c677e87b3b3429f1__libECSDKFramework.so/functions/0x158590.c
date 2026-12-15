// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig[abi:cxx11]
// address: 0x158590
// body: available
// range: 0x158590-0x15869f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15869c to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig[abi:cxx11]() */

void ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig_abi_cxx11_(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long in_x0;
  undefined8 uVar4;
  undefined8 uVar5;
  _Hashtable *in_x8;
  Value aVStack_28 [40];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKAudioManagerImpl]:getSEConfig");
  Json::Value::Value(aVStack_28,0);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(in_x0 + 0xd8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015869c to 0015869f has its CatchHandler @ 001586a0 */
    std::__throw_system_error(iVar3);
  }
  if (*(char *)(in_x0 + 0x108) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:getSEConfig no initialized");
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x28) = 0;
    *(undefined8 *)(in_x8 + 0x30) = 0;
    *(_Hashtable **)in_x8 = in_x8 + 0x30;
    *(undefined8 *)(in_x8 + 8) = 1;
    *(undefined4 *)(in_x8 + 0x20) = 0x3f800000;
  }
  else {
    uVar5 = *(undefined8 *)(in_x0 + 400);
    uVar4 = *(undefined8 *)(in_x0 + 0x1a0);
    uVar1 = *(undefined8 *)(in_x0 + 0x1a8);
    uVar2 = *(undefined8 *)(in_x0 + 0x1b0);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = uVar5;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(undefined8 *)(in_x8 + 0x18) = uVar4;
    *(undefined8 *)(in_x8 + 0x20) = uVar1;
    *(undefined8 *)(in_x8 + 0x28) = uVar2;
    *(undefined8 *)(in_x8 + 0x30) = 0;
                    /* try { // try from 00158628 to 00158677 has its CatchHandler @ 001586b4 */
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::
    _M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)_1_>
              (in_x8,(_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string_>,true>_const___1_
                      *)(in_x0 + 0x188));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(in_x0 + 0xd8));
  Json::Value::~Value(aVStack_28);
  return;
}

