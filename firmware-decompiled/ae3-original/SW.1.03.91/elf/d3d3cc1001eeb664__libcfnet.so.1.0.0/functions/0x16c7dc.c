// 功能：功能未能确认；可见对 _M_end、_S_key 的调用。
// rea decompile_all
// name: std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_M_insert_<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const&,std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_Alloc_node>
// address: 0x16c7dc
// body: available
// range: 0x16c7dc-0x16c8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_iterator<std::pair<UpgradeFailedCode const, std::__cxx11::string > >
   std::_Rb_tree<UpgradeFailedCode, std::pair<UpgradeFailedCode const, std::__cxx11::string >,
   std::_Select1st<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode>, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > >::_M_insert_<std::pair<UpgradeFailedCode const, std::__cxx11::string >
   const&, std::_Rb_tree<UpgradeFailedCode, std::pair<UpgradeFailedCode const, std::__cxx11::string
   >, std::_Select1st<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode>, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<UpgradeFailedCode const, std::__cxx11::string > const&,
   std::_Rb_tree<UpgradeFailedCode, std::pair<UpgradeFailedCode const, std::__cxx11::string >,
   std::_Select1st<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode>, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > >::_Alloc_node&) */

undefined8 __thiscall
std::
_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
::
_M_insert_<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const&,std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_Alloc_node>
          (_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3,
          _Alloc_node *param_4)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  UpgradeFailedCode *pUVar3;
  UpgradeFailedCode *pUVar4;
  pair *ppVar5;
  _Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> a_Stack_20 [8];
  undefined8 local_18;
  _Rb_tree_node_base *local_10;
  bool local_1;
  
  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var2 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var2)) {
    pUVar3 = (UpgradeFailedCode *)
             _Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::operator()
                       (a_Stack_20,param_3);
    pUVar4 = (UpgradeFailedCode *)_S_key(param_2);
    cVar1 = less<UpgradeFailedCode>::operator()((less<UpgradeFailedCode> *)this,pUVar3,pUVar4);
    if (cVar1 == '\0') {
      local_1 = false;
      goto LAB_0016c864;
    }
  }
  local_1 = true;
LAB_0016c864:
  ppVar5 = forward<std::pair<UpgradeFailedCode_const,std::__cxx11::string>const&>((type *)param_3);
  local_10 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,ppVar5);
  std::_Rb_tree_insert_and_rebalance(local_1,local_10,param_2,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  _Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> *)&local_18
             ,local_10);
  return local_18;
}

