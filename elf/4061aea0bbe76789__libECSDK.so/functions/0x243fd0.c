// 功能：_Hashtable：移除指定元素。
// rea decompile_all
// name: std::_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::erase
// address: 0x243fd0
// body: available
// range: 0x243fd0-0x2440af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<unsigned int, std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >,
   std::allocator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> > >,
   std::__detail::_Select1st, std::equal_to<unsigned int>, std::hash<unsigned int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::erase(std::__detail::_Node_const_iterator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >, false, false>) */

undefined8 __thiscall
std::
_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::erase(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        *this,_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *param_2)

{
  ulong uVar1;
  long lVar2;
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var7;
  long lVar8;
  undefined8 uVar9;
  
  uVar5 = *(ulong *)(this + 8);
  lVar8 = *(long *)this;
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = *(uint *)(param_2 + 8) / uVar5;
  }
  lVar4 = (ulong)*(uint *)(param_2 + 8) - uVar1 * uVar5;
  p_Var7 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             **)(lVar8 + lVar4 * 8);
  p_Var3 = p_Var7;
  while (param_2 !=
         *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           **)p_Var3) {
    p_Var3 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               **)p_Var3;
  }
  lVar2 = *(long *)param_2;
  if (p_Var7 == p_Var3) {
    if (lVar2 == 0) {
      p_Var7 = p_Var3;
    }
    else {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = *(uint *)(lVar2 + 8) / uVar5;
      }
      lVar6 = (ulong)*(uint *)(lVar2 + 8) - uVar1 * uVar5;
      if (lVar4 == lVar6) goto LAB_0024403c;
      *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)(lVar8 + lVar6 * 8) = p_Var3;
      p_Var7 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 **)(lVar8 + lVar4 * 8);
    }
    if (p_Var7 == this + 0x10) {
      *(long *)(this + 0x10) = lVar2;
    }
    *(undefined8 *)(lVar8 + lVar4 * 8) = 0;
    lVar2 = *(long *)param_2;
  }
  else if (lVar2 != 0) {
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = *(uint *)(lVar2 + 8) / uVar5;
    }
    lVar6 = (ulong)*(uint *)(lVar2 + 8) - uVar1 * uVar5;
    if (lVar4 != lVar6) {
      *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)(lVar8 + lVar6 * 8) = p_Var3;
      lVar2 = *(long *)param_2;
    }
  }
LAB_0024403c:
  *(long *)p_Var3 = lVar2;
  uVar9 = *(undefined8 *)param_2;
  FUN_002400c8(param_2);
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + -1;
  return uVar9;
}

