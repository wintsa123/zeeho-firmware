// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、_M_get_insert_unique_pos 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_get_insert_hint_unique_pos
// address: 0x11cfa4
// body: available
// range: 0x11cfa4-0x11d0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString
   const, Json::Value> >, Json::Value::CZString const&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,_Rb_tree_node_base *param_2,CZString *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *local_8;
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if ((*(long *)(this + 0x28) != 0) &&
       (cVar1 = Json::Value::CZString::operator<
                          ((CZString *)(*(long *)(this + 0x20) + 0x20),param_3), cVar1 != '\0')) {
      return (_Rb_tree_node_base *)0x0;
    }
  }
  else {
    cVar1 = Json::Value::CZString::operator<(param_3,(CZString *)(param_2 + 0x20));
    if (cVar1 == '\0') {
      cVar1 = Json::Value::CZString::operator<((CZString *)(param_2 + 0x20),param_3);
      if (cVar1 == '\0') {
        return param_2;
      }
      if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
        return (_Rb_tree_node_base *)0x0;
      }
      local_8 = param_2;
      plVar3 = (long *)_Rb_tree_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::
                       operator++((_Rb_tree_iterator<std::pair<Json::Value::CZString_const,Json::Value>>
                                   *)&local_8);
      cVar1 = Json::Value::CZString::operator<(param_3,(CZString *)(*plVar3 + 0x20));
      if (cVar1 != '\0') {
        if (*(long *)(param_2 + 0x18) == 0) {
          return (_Rb_tree_node_base *)0x0;
        }
        return local_8;
      }
    }
    else {
      if (*(_Rb_tree_node_base **)(this + 0x18) == param_2) {
        return *(_Rb_tree_node_base **)(this + 0x18);
      }
      lVar2 = std::_Rb_tree_decrement(param_2);
      cVar1 = Json::Value::CZString::operator<((CZString *)(lVar2 + 0x20),param_3);
      if (cVar1 != '\0') {
        if (*(long *)(lVar2 + 0x18) == 0) {
          return (_Rb_tree_node_base *)0x0;
        }
        return param_2;
      }
    }
  }
  p_Var4 = (_Rb_tree_node_base *)_M_get_insert_unique_pos(this,param_3);
  return p_Var4;
}

