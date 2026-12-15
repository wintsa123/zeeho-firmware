// 功能：功能未能确认；可见对 std::__throw_system_error、std::_Hash_bytes 的调用。
// rea decompile_all
// name: FUN_0024ecb4
// address: 0x24ecb4
// body: available
// range: 0x24ecb4-0x24ecb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024ee20) */

int FUN_0024ecb4(long param_1,string *param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar4 = *(ulong *)(param_1 + 0x138);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = uVar2 / uVar4;
  }
  plVar3 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(param_1 + 0x130),uVar2 - uVar8 * uVar4,param_2,uVar2);
  if ((plVar3 == (long *)0x0) || (*plVar3 == 0)) goto LAB_0024edf8;
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar4 = *(ulong *)(param_1 + 0x138);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = uVar2 / uVar4;
  }
  uVar8 = uVar2 - uVar8 * uVar4;
  plVar3 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(param_1 + 0x130),uVar8,param_2,uVar2);
  if (plVar3 == (long *)0x0) goto LAB_0024edf8;
  lVar5 = *(long *)(param_1 + 0x130);
  plVar9 = (long *)*plVar3;
  lVar6 = *plVar9;
  if (plVar3 == *(long **)(lVar5 + uVar8 * 8)) {
    if (lVar6 == 0) {
      plVar7 = plVar3;
    }
    else {
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = *(ulong *)(lVar6 + 0x48) / uVar4;
      }
      uVar2 = *(ulong *)(lVar6 + 0x48) - uVar2 * uVar4;
      if (uVar8 == uVar2) goto LAB_0024eda8;
      *(long **)(lVar5 + uVar2 * 8) = plVar3;
      plVar7 = *(long **)(lVar5 + uVar8 * 8);
    }
    if (plVar7 == (long *)(param_1 + 0x140)) {
      *(long *)(param_1 + 0x140) = lVar6;
    }
    *(undefined8 *)(lVar5 + uVar8 * 8) = 0;
    lVar6 = *plVar9;
  }
  else if (lVar6 != 0) {
    uVar2 = 0;
    if (uVar4 != 0) {
      uVar2 = *(ulong *)(lVar6 + 0x48) / uVar4;
    }
    uVar2 = *(ulong *)(lVar6 + 0x48) - uVar2 * uVar4;
    if (uVar8 != uVar2) {
      *(long **)(lVar5 + uVar2 * 8) = plVar3;
      lVar6 = *plVar9;
    }
  }
LAB_0024eda8:
  *plVar3 = lVar6;
  if ((code *)plVar9[7] != (code *)0x0) {
    (*(code *)plVar9[7])(plVar9 + 5,plVar9 + 5,3);
  }
  if ((long *)plVar9[1] != plVar9 + 3) {
    operator_delete((long *)plVar9[1]);
  }
  operator_delete(plVar9);
  *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x148) + -1;
LAB_0024edf8:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar1;
}

