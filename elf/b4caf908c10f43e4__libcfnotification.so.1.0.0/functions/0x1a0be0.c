// 功能：功能未能确认；可见对 _M_hash_code、_M_bucket_index 的调用。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::allocator<mmi::notification::NotificationID2>,std::__detail::_Identity,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::count
// address: 0x1a0be0
// body: available
// range: 0x1a0be0-0x1a0ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, mmi::notification::NotificationID2,
   std::allocator<mmi::notification::NotificationID2>, std::__detail::_Identity,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, true, true>
   >::count(mmi::notification::NotificationID2 const&) const */

long __thiscall
std::
_Hashtable<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::allocator<mmi::notification::NotificationID2>,std::__detail::_Identity,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
::count(_Hashtable<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::allocator<mmi::notification::NotificationID2>,std::__detail::_Identity,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
        *this,NotificationID2 *param_1)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  _Hash_node *p_Var5;
  ulong uVar6;
  long local_10;
  _Hash_node *local_8;
  
  uVar3 = __detail::
          _Hash_code_base<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::__detail::_Identity,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
          ::_M_hash_code((_Hash_code_base<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::__detail::_Identity,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                          *)this,param_1);
  uVar4 = _M_bucket_index(this,param_1,uVar3);
  local_8 = (_Hash_node *)_M_bucket_begin(this,uVar4);
  if (local_8 == (_Hash_node *)0x0) {
    return 0;
  }
  local_10 = 0;
  do {
    cVar2 = __detail::
            _Hashtable_base<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::__detail::_Identity,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,true,true>>
            ::_M_equals((_Hashtable_base<mmi::notification::NotificationID2,mmi::notification::NotificationID2,std::__detail::_Identity,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,true,true>>
                         *)this,param_1,uVar3,local_8);
    if (cVar2 == '\0') {
      if (local_10 != 0) {
        return local_10;
      }
    }
    else {
      local_10 = local_10 + 1;
    }
    if (*(long *)local_8 == 0) {
LAB_001a0cac:
      bVar1 = true;
    }
    else {
      p_Var5 = (_Hash_node *)
               __detail::_Hash_node<mmi::notification::NotificationID2,false>::_M_next
                         ((_Hash_node<mmi::notification::NotificationID2,false> *)local_8);
      uVar6 = _M_bucket_index(this,p_Var5);
      if (uVar4 != uVar6) goto LAB_001a0cac;
      bVar1 = false;
    }
    if (bVar1) {
      return local_10;
    }
    local_8 = (_Hash_node *)
              __detail::_Hash_node<mmi::notification::NotificationID2,false>::_M_next
                        ((_Hash_node<mmi::notification::NotificationID2,false> *)local_8);
  } while( true );
}

