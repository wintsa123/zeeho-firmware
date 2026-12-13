// 功能：功能未能确认；可见将 param_2 写入 p_Var1 偏移 8 处的操作。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
// address: 0x11d538
// body: available
// range: 0x11d538-0x11d5cf inclusive
// range: 0x11d5f4-0x11d60b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_node<std::pair<Json::Value::CZString const, Json::Value> >*
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_copy<std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString
   const, Json::Value>, std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_Alloc_node>(std::_Rb_tree_node<std::pair<Json::Value::CZString const,
   Json::Value> > const*, std::_Rb_tree_node_base*, std::_Rb_tree<Json::Value::CZString,
   std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
_M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  long lVar4;
  _Rb_tree_node_base *p_Var5;
  
  p_Var1 = (_Rb_tree_node_base *)FUN_0011d4d0(param_1);
  *(_Rb_tree_node_base **)(p_Var1 + 8) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0x18) != (_Rb_tree_node *)0x0) {
                    /* try { // try from 0011d580 to 0011d5bf has its CatchHandler @ 0011d5d0 */
    p_Var2 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0x18),p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0x18) = p_Var2;
  }
  p_Var5 = p_Var1;
  for (lVar4 = *(long *)(param_1 + 0x10); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x10)) {
    p_Var3 = (_Rb_tree_node_base *)FUN_0011d4d0(lVar4);
    *(_Rb_tree_node_base **)(p_Var5 + 0x10) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var5;
    if (*(_Rb_tree_node **)(lVar4 + 0x18) != (_Rb_tree_node *)0x0) {
      p_Var2 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                         (this,*(_Rb_tree_node **)(lVar4 + 0x18),p_Var3,param_3);
      *(_Rb_tree_node **)(p_Var3 + 0x18) = p_Var2;
    }
    p_Var5 = p_Var3;
  }
  return (_Rb_tree_node *)p_Var1;
}

