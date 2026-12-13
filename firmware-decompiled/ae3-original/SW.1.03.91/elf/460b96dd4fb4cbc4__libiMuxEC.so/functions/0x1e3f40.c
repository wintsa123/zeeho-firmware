// 功能：功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
// address: 0x1e3f40
// body: available
// range: 0x1e3f40-0x1e404f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 *puVar4;
  _Rb_tree_node_base *p_Var5;
  
  p_Var1 = operator_new(0x58);
                    /* try { // try from 001e3f7c to 001e3f7f has its CatchHandler @ 001e4074 */
  Json::Value::CZString::CZString((CZString *)(p_Var1 + 0x20),(CZString *)(param_1 + 0x20));
                    /* try { // try from 001e3f88 to 001e3f8b has its CatchHandler @ 001e4050 */
  Json::Value::Value((Value *)(p_Var1 + 0x30),(Value *)(param_1 + 0x30));
  *(_Rb_tree_node_base **)(p_Var1 + 8) = param_2;
  *(undefined8 *)(p_Var1 + 0x10) = 0;
  p_Var3 = *(_Rb_tree_node **)(param_1 + 0x18);
  *(undefined4 *)p_Var1 = *(undefined4 *)param_1;
  *(undefined8 *)(p_Var1 + 0x18) = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    p_Var3 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                       (this,p_Var3,p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0x18) = p_Var3;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    p_Var5 = p_Var1;
    do {
                    /* try { // try from 001e3fb8 to 001e3fbb has its CatchHandler @ 001e4088 */
      p_Var2 = operator_new(0x58);
                    /* try { // try from 001e3fcc to 001e3fcf has its CatchHandler @ 001e4078 */
      Json::Value::CZString::CZString((CZString *)(p_Var2 + 0x20),(CZString *)(puVar4 + 8));
                    /* try { // try from 001e3fd8 to 001e3fdb has its CatchHandler @ 001e40bc */
      Json::Value::Value((Value *)(p_Var2 + 0x30),(Value *)(puVar4 + 0xc));
      *(undefined4 *)p_Var2 = *puVar4;
      *(undefined8 *)(p_Var2 + 0x10) = 0;
      *(undefined8 *)(p_Var2 + 0x18) = 0;
      *(_Rb_tree_node_base **)(p_Var5 + 0x10) = p_Var2;
      *(_Rb_tree_node_base **)(p_Var2 + 8) = p_Var5;
      if (*(_Rb_tree_node **)(puVar4 + 6) != (_Rb_tree_node *)0x0) {
                    /* try { // try from 001e402c to 001e4047 has its CatchHandler @ 001e4088 */
        p_Var3 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                           (this,*(_Rb_tree_node **)(puVar4 + 6),p_Var2,param_3);
        *(_Rb_tree_node **)(p_Var2 + 0x18) = p_Var3;
      }
      puVar4 = *(undefined4 **)(puVar4 + 4);
      p_Var5 = p_Var2;
    } while (puVar4 != (undefined4 *)0x0);
  }
  return (_Rb_tree_node *)p_Var1;
}

