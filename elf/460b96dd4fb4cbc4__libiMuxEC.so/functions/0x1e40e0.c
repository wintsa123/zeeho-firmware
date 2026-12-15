// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_get_insert_unique_pos
// address: 0x1e40e0
// body: available
// range: 0x1e40e0-0x1e41bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_get_insert_unique_pos(Json::Value::CZString const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_get_insert_unique_pos
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,CZString *param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *p_Var5;
  _Rb_tree_node_base *this_00;
  undefined1 auVar6 [16];
  
  p_Var4 = *(_Rb_tree_node_base **)(this + 0x10);
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    p_Var5 = this + 8;
  }
  else {
    this_00 = p_Var4 + 0x20;
    cVar2 = Json::Value::CZString::operator<(param_1,(CZString *)this_00);
    if (cVar2 == '\0') goto LAB_001e413c;
    while (p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x10), p_Var3 != (_Rb_tree_node_base *)0x0) {
      while( true ) {
        this_00 = p_Var3 + 0x20;
        cVar2 = Json::Value::CZString::operator<(param_1,(CZString *)this_00);
        p_Var4 = p_Var3;
        if (cVar2 != '\0') break;
LAB_001e413c:
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
        if (p_Var3 == (_Rb_tree_node_base *)0x0) goto LAB_001e4144;
      }
    }
LAB_001e4144:
    p_Var5 = (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              *)p_Var4;
    if (cVar2 == '\0') goto LAB_001e4168;
  }
  if (p_Var5 == (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                 *)*(_Rb_tree_node_base **)(this + 0x18)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = p_Var5;
    return auVar1 << 0x40;
  }
  p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement((_Rb_tree_node_base *)p_Var5);
  this_00 = p_Var4 + 0x20;
LAB_001e4168:
  cVar2 = Json::Value::CZString::operator<((CZString *)this_00,param_1);
  if (cVar2 == '\0') {
    p_Var5 = (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              *)0x0;
  }
  else {
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
  auVar6._8_8_ = p_Var5;
  auVar6._0_8_ = p_Var4;
  return auVar6;
}

