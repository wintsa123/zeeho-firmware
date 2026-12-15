// 功能：EventManager：添加 Listener。
// rea decompile_all
// name: CarbitECSDK::EventManager::addListener
// address: 0x24ee90
// body: available
// range: 0x24ee90-0x24f003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24f000 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::EventManager::addListener(std::__cxx11::string, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)>&) */

int __thiscall
CarbitECSDK::EventManager::addListener(EventManager *this,string *param_2,long param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  _Hash_node *p_Var10;
  ulong uVar11;
  ulong uVar12;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  uVar7 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar11 = *(ulong *)(this + 0x138);
  uVar12 = 0;
  if (uVar11 != 0) {
    uVar12 = uVar7 / uVar11;
  }
  uVar12 = uVar7 - uVar12 * uVar11;
  plVar8 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(this + 0x130),uVar12,param_2,uVar7);
  if ((plVar8 == (long *)0x0) || (lVar9 = *plVar8, lVar9 == 0)) {
                    /* try { // try from 0024efb4 to 0024efb7 has its CatchHandler @ 0024f038 */
    p_Var10 = operator_new(0x50);
    lVar9 = *(long *)param_2;
    lVar5 = *(long *)(param_2 + 8);
    *(undefined8 *)p_Var10 = 0;
    *(_Hash_node **)(p_Var10 + 8) = p_Var10 + 0x18;
                    /* try { // try from 0024efd4 to 0024efd7 has its CatchHandler @ 0024f040 */
    FUN_00244410(p_Var10 + 8,lVar9,lVar9 + lVar5);
    *(undefined8 *)(p_Var10 + 0x38) = 0;
                    /* try { // try from 0024efec to 0024efef has its CatchHandler @ 0024f038 */
    lVar9 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(this + 0x130),uVar12,uVar7,p_Var10);
  }
  local_10 = (code *)0x0;
  if (*(code **)(param_3 + 0x10) != (code *)0x0) {
                    /* try { // try from 0024ef38 to 0024ef3b has its CatchHandler @ 0024f004 */
    (**(code **)(param_3 + 0x10))(&local_20,param_3,2);
    local_10 = *(code **)(param_3 + 0x10);
    local_8 = *(undefined8 *)(param_3 + 0x18);
  }
  uVar1 = *(undefined8 *)(lVar9 + 0x28);
  uVar3 = *(undefined8 *)(lVar9 + 0x30);
  *(undefined8 *)(lVar9 + 0x28) = local_20;
  *(undefined8 *)(lVar9 + 0x30) = uStack_18;
  pcVar2 = *(code **)(lVar9 + 0x38);
  uVar4 = *(undefined8 *)(lVar9 + 0x40);
  *(code **)(lVar9 + 0x38) = local_10;
  *(undefined8 *)(lVar9 + 0x40) = local_8;
  local_20 = uVar1;
  uStack_18 = uVar3;
  local_10 = pcVar2;
  local_8 = uVar4;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_20,&local_20,3);
  }
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return iVar6;
}

