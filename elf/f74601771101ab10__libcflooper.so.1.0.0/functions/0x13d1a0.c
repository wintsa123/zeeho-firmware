// 功能：功能未能确认；可见对 lambda、_M_v 的调用。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::operator=(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>const*)#1}::operator()
// address: 0x13d1a0
// body: available
// range: 0x13d1a0-0x13d1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data>, std::allocator<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data> >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::operator=(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data>, std::allocator<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data> >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data>, true>
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, mmi::utils::Message::Data>, true> const*) const */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::
operator=(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)
::
{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>const*)#1}
::operator()(_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>const___1_
             *this,_Hash_node *param_1)

{
  pair *ppVar1;
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
  *this_00;
  
  this_00 = *(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
              **)this;
  ppVar1 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>
                   ::_M_v((_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>
                           *)param_1);
  __detail::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
  ::_M_allocate_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>const&>
            (this_00,ppVar1);
  return;
}

