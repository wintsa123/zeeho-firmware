// 功能：功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
// address: 0x1e4480
// body: available
// range: 0x1e4480-0x1e4547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_iterator<std::pair<Json::Value::CZString const, Json::Value> >
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_emplace_hint_unique<std::pair<Json::Value::CZString const,
   Json::Value>&>(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString const, Json::Value>
   >, std::pair<Json::Value::CZString const, Json::Value>&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,undefined8 param_2,CZString *param_3)

{
  CZString *this_00;
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  undefined1 auVar3 [16];
  
  p_Var1 = operator_new(0x58);
  this_00 = (CZString *)(p_Var1 + 0x20);
                    /* try { // try from 001e44b8 to 001e44bb has its CatchHandler @ 001e4588 */
  Json::Value::CZString::CZString(this_00,param_3);
                    /* try { // try from 001e44cc to 001e44cf has its CatchHandler @ 001e4568 */
  Json::Value::Value((Value *)(p_Var1 + 0x30),(Value *)(param_3 + 0x10));
                    /* try { // try from 001e44dc to 001e44fb has its CatchHandler @ 001e4548 */
  auVar3 = _M_get_insert_hint_unique_pos(this,param_2,this_00);
  if (auVar3._8_8_ == (_Rb_tree_node_base *)0x0) {
    Json::Value::~Value((Value *)(p_Var1 + 0x30));
    Json::Value::CZString::~CZString(this_00);
    operator_delete(p_Var1);
    return auVar3._0_8_;
  }
  p_Var2 = (_Rb_tree_node_base *)_M_insert_node(this,auVar3._0_8_,auVar3._8_8_,p_Var1);
  return p_Var2;
}

