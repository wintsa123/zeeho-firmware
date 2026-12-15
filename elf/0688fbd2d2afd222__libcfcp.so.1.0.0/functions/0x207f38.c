// 功能：由两个实参构造 pair 对象。
// rea decompile_all
// name: std::make_pair<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>,bool>
// address: 0x207f38
// body: available
// range: 0x207f38-0x207f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__detail::_Node_iterator<std::pair<unsigned int const,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >, false, false>
   >::__type, std::__decay_and_strip<bool>::__type>
   std::make_pair<std::__detail::_Node_iterator<std::pair<unsigned int const,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >, false, false>,
   bool>(std::__detail::_Node_iterator<std::pair<unsigned int const,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >, false, false>&&,
   bool&&) */

undefined1  [16]
std::
make_pair<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>,bool>
          (_Node_iterator *param_1,bool *param_2)

{
  _Node_iterator *p_Var1;
  bool *pbVar2;
  undefined1 auVar3 [16];
  pair<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>,bool>
  local_10 [16];
  
  p_Var1 = forward<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>>
                     ((type *)param_1);
  pbVar2 = forward<bool>((type *)param_2);
  pair<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>,bool>
  ::
  pair<std::__detail::_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>,bool,true>
            (local_10,p_Var1,pbVar2);
  auVar3[0] = local_10[0];
  auVar3[1] = local_10[1];
  auVar3[2] = local_10[2];
  auVar3[3] = local_10[3];
  auVar3[4] = local_10[4];
  auVar3[5] = local_10[5];
  auVar3[6] = local_10[6];
  auVar3[7] = local_10[7];
  auVar3[8] = local_10[8];
  auVar3[9] = local_10[9];
  auVar3[10] = local_10[10];
  auVar3[0xb] = local_10[0xb];
  auVar3[0xc] = local_10[0xc];
  auVar3[0xd] = local_10[0xd];
  auVar3[0xe] = local_10[0xe];
  auVar3[0xf] = local_10[0xf];
  return auVar3;
}

