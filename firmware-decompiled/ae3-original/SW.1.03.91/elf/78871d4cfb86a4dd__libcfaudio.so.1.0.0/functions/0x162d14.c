// 功能：_Map_base：按位置访问元素。
// rea decompile_all
// name: std::__detail::_Map_base<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::at
// address: 0x162d14
// body: available
// range: 0x162d14-0x162d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Map_base<mmi::audio::AudioStreamType, std::pair<mmi::audio::AudioStreamType
   const, std::__cxx11::string >, std::allocator<std::pair<mmi::audio::AudioStreamType const,
   std::__cxx11::string > >, std::__detail::_Select1st, std::equal_to<mmi::audio::AudioStreamType>,
   std::hash<mmi::audio::AudioStreamType>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>, true>::at(mmi::audio::AudioStreamType
   const&) const */

long __thiscall
std::__detail::
_Map_base<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
::at(_Map_base<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
     *this,AudioStreamType *param_1)

{
  ulong uVar1;
  ulong uVar2;
  _Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>> *this_00;
  long lVar3;
  
  uVar1 = _Hash_code_base<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
          ::_M_hash_code((_Hash_code_base<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                          *)this,param_1);
  uVar2 = _Hashtable<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::_M_bucket_index((_Hashtable<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                             *)this,param_1,uVar1);
  this_00 = (_Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>
             *)_Hashtable<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               ::_M_find_node((_Hashtable<mmi::audio::AudioStreamType,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<mmi::audio::AudioStreamType>,std::hash<mmi::audio::AudioStreamType>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                               *)this,uVar2,param_1,uVar1);
  if (this_00 ==
      (_Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>> *)
      0x0) {
    std::__throw_out_of_range("_Map_base::at");
  }
  lVar3 = _Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::
          _M_v(this_00);
  return lVar3 + 8;
}

