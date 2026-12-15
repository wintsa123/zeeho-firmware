// 功能：_Hash_code_base：计算哈希桶索引。
// rea decompile_all
// name: std::__detail::_Hash_code_base<unsigned_int,std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,std::__detail::_Select1st,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>::_M_bucket_index
// address: 0x26775c
// body: available
// range: 0x26775c-0x2677df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hash_code_base<unsigned int, std::pair<unsigned int const,
   std::vector<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::allocator<std::vector<unsigned char, std::allocator<unsigned char> > > > >,
   std::__detail::_Select1st, std::hash<unsigned int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash,
   false>::_M_bucket_index(std::__detail::_Hash_node<std::pair<unsigned int const,
   std::vector<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::allocator<std::vector<unsigned char, std::allocator<unsigned char> > > > >, false> const*,
   unsigned long) const */

void __thiscall
std::__detail::
_Hash_code_base<unsigned_int,std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,std::__detail::_Select1st,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_bucket_index(_Hash_code_base<unsigned_int,std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,std::__detail::_Select1st,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                  *this,_Hash_node *param_1,ulong param_2)

{
  _Mod_range_hashing *this_00;
  hash<unsigned_int> *this_01;
  _Select1st *this_02;
  pair *ppVar1;
  uint *puVar2;
  ulong uVar3;
  
  this_00 = (_Mod_range_hashing *)_M_h2(this);
  this_01 = (hash<unsigned_int> *)_M_h1(this);
  this_02 = (_Select1st *)_M_extract(this);
  ppVar1 = (pair *)_Hash_node_value_base<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>
                   ::_M_v((_Hash_node_value_base<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>
                           *)param_1);
  puVar2 = (uint *)_Select1st::operator()(this_02,ppVar1);
  uVar3 = hash<unsigned_int>::operator()(this_01,*puVar2);
  _Mod_range_hashing::operator()(this_00,uVar3,param_2);
  return;
}

