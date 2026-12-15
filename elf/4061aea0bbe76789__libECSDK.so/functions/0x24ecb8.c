// 功能：EventManager：移除 Listener。
// rea decompile_all
// name: CarbitECSDK::EventManager::removeListener
// address: 0x24ecb8
// body: available
// range: 0x24ecb8-0x24ee8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24ee10 to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x24ee88 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024ee20) */
/* CarbitECSDK::EventManager::removeListener(std::__cxx11::string) */

int __thiscall CarbitECSDK::EventManager::removeListener(EventManager *this,string *param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  EventManager *pEVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  EventManager *pEVar8;
  ulong uVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar5 = *(ulong *)(this + 0x138);
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = uVar2 / uVar5;
  }
  plVar3 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(this + 0x130),uVar2 - uVar9 * uVar5,param_2,uVar2);
  if ((plVar3 == (long *)0x0) || (*plVar3 == 0)) goto LAB_0024edf8;
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar5 = *(ulong *)(this + 0x138);
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = uVar2 / uVar5;
  }
  uVar9 = uVar2 - uVar9 * uVar5;
  pEVar4 = (EventManager *)
           std::
           _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           ::_M_find_before_node
                     ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                       *)(this + 0x130),uVar9,param_2,uVar2);
  if (pEVar4 == (EventManager *)0x0) goto LAB_0024edf8;
  lVar6 = *(long *)(this + 0x130);
  plVar3 = *(long **)pEVar4;
  lVar7 = *plVar3;
  if (pEVar4 == *(EventManager **)(lVar6 + uVar9 * 8)) {
    if (lVar7 == 0) {
      pEVar8 = pEVar4;
    }
    else {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = *(ulong *)(lVar7 + 0x48) / uVar5;
      }
      uVar2 = *(ulong *)(lVar7 + 0x48) - uVar2 * uVar5;
      if (uVar9 == uVar2) goto LAB_0024eda8;
      *(EventManager **)(lVar6 + uVar2 * 8) = pEVar4;
      pEVar8 = *(EventManager **)(lVar6 + uVar9 * 8);
    }
    if (pEVar8 == this + 0x140) {
      *(long *)(this + 0x140) = lVar7;
    }
    *(undefined8 *)(lVar6 + uVar9 * 8) = 0;
    lVar7 = *plVar3;
  }
  else if (lVar7 != 0) {
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = *(ulong *)(lVar7 + 0x48) / uVar5;
    }
    uVar2 = *(ulong *)(lVar7 + 0x48) - uVar2 * uVar5;
    if (uVar9 != uVar2) {
      *(EventManager **)(lVar6 + uVar2 * 8) = pEVar4;
      lVar7 = *plVar3;
    }
  }
LAB_0024eda8:
  *(long *)pEVar4 = lVar7;
  if ((code *)plVar3[7] != (code *)0x0) {
    (*(code *)plVar3[7])(plVar3 + 5,plVar3 + 5,3);
  }
  if ((long *)plVar3[1] != plVar3 + 3) {
    operator_delete((long *)plVar3[1]);
  }
  operator_delete(plVar3);
  *(long *)(this + 0x148) = *(long *)(this + 0x148) + -1;
LAB_0024edf8:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return iVar1;
}

