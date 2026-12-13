// 功能：功能未能确认；可见对 std::__throw_system_error、std::_Hash_bytes 的调用。
// rea decompile_all
// name: FUN_0024ee8c
// address: 0x24ee8c
// body: available
// range: 0x24ee8c-0x24ee8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024ee8c(long param_1,string *param_2,long param_3)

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
  undefined8 uStack_20;
  undefined8 uStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  uVar7 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar11 = *(ulong *)(param_1 + 0x138);
  uVar12 = 0;
  if (uVar11 != 0) {
    uVar12 = uVar7 / uVar11;
  }
  uVar12 = uVar7 - uVar12 * uVar11;
  plVar8 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(param_1 + 0x130),uVar12,param_2,uVar7);
  if ((plVar8 == (long *)0x0) || (lVar9 = *plVar8, lVar9 == 0)) {
    p_Var10 = operator_new(0x50);
    lVar9 = *(long *)param_2;
    lVar5 = *(long *)(param_2 + 8);
    *(undefined8 *)p_Var10 = 0;
    *(_Hash_node **)(p_Var10 + 8) = p_Var10 + 0x18;
    FUN_00244410(p_Var10 + 8,lVar9,lVar9 + lVar5);
    *(undefined8 *)(p_Var10 + 0x38) = 0;
    lVar9 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(param_1 + 0x130),uVar12,uVar7,p_Var10);
  }
  pcStack_10 = (code *)0x0;
  if (*(code **)(param_3 + 0x10) != (code *)0x0) {
    (**(code **)(param_3 + 0x10))(&uStack_20,param_3,2);
    pcStack_10 = *(code **)(param_3 + 0x10);
    uStack_8 = *(undefined8 *)(param_3 + 0x18);
  }
  uVar1 = *(undefined8 *)(lVar9 + 0x28);
  uVar3 = *(undefined8 *)(lVar9 + 0x30);
  *(undefined8 *)(lVar9 + 0x28) = uStack_20;
  *(undefined8 *)(lVar9 + 0x30) = uStack_18;
  pcVar2 = *(code **)(lVar9 + 0x38);
  uVar4 = *(undefined8 *)(lVar9 + 0x40);
  *(code **)(lVar9 + 0x38) = pcStack_10;
  *(undefined8 *)(lVar9 + 0x40) = uStack_8;
  uStack_20 = uVar1;
  uStack_18 = uVar3;
  pcStack_10 = pcVar2;
  uStack_8 = uVar4;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&uStack_20,&uStack_20,3);
  }
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar6;
}

