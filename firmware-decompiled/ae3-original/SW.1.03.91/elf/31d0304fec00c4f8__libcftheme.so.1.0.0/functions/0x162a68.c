// 功能：功能未能确认；可见对 _Alloc_node::_Alloc_node、end 的调用。
// rea decompile_all
// name: std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_M_insert_unique<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const*>
// address: 0x162a68
// body: available
// range: 0x162a68-0x162ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Rb_tree<UpgradeFailedCode, std::pair<UpgradeFailedCode const, std::__cxx11::string >,
   std::_Select1st<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode>, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > >::_M_insert_unique<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > const*>(std::pair<UpgradeFailedCode const, std::__cxx11::string > const*,
   std::pair<UpgradeFailedCode const, std::__cxx11::string > const*) */

void __thiscall
std::
_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
::_M_insert_unique<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const*>
          (_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *this,pair *param_1,pair *param_2)

{
  pair *local_30;
  _Alloc_node a_Stack_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  _Alloc_node::_Alloc_node(a_Stack_18,(_Rb_tree *)this);
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 0x28) {
    local_8 = end(this);
    _Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> *)
               &local_10,(_Rb_tree_iterator *)&local_8);
    _M_insert_unique_<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const&,std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_Alloc_node>
              (this,local_10,local_30,a_Stack_18);
  }
  return;
}

