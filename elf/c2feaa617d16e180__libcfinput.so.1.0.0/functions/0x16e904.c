// 功能：_Rb_tree：查找指定内容。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,unsigned_int>,std::_Select1st<std::pair<mmi::input::KeyCode_const,unsigned_int>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>::find
// address: 0x16e904
// body: available
// range: 0x16e904-0x16e9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<mmi::input::KeyCode, std::pair<mmi::input::KeyCode const, unsigned int>,
   std::_Select1st<std::pair<mmi::input::KeyCode const, unsigned int> >,
   std::less<mmi::input::KeyCode>, std::allocator<std::pair<mmi::input::KeyCode const, unsigned int>
   > >::find(mmi::input::KeyCode const&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,unsigned_int>,std::_Select1st<std::pair<mmi::input::KeyCode_const,unsigned_int>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
::find(_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,unsigned_int>,std::_Select1st<std::pair<mmi::input::KeyCode_const,unsigned_int>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
       *this,KeyCode *param_1)

{
  char cVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  KeyCode *pKVar4;
  _Rb_tree_node_base *local_10;
  undefined8 local_8;
  
  p_Var2 = (_Rb_tree_node *)_M_begin(this);
  p_Var3 = (_Rb_tree_node_base *)_M_end(this);
  local_10 = (_Rb_tree_node_base *)_M_lower_bound(this,p_Var2,p_Var3,param_1);
  local_8 = end(this);
  cVar1 = _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>>::operator==
                    ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>> *)
                     &local_10,(_Rb_tree_iterator *)&local_8);
  if (cVar1 == '\0') {
    pKVar4 = (KeyCode *)_S_key(local_10);
    cVar1 = less<mmi::input::KeyCode>::operator()((less<mmi::input::KeyCode> *)this,param_1,pKVar4);
    if (cVar1 == '\0') {
      return local_10;
    }
  }
  p_Var3 = (_Rb_tree_node_base *)end(this);
  return p_Var3;
}

