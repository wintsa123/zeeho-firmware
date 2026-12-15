// 功能：构造 Value 对象。
// rea decompile_all
// name: Json::Value::Value
// address: 0x2f6b68
// body: available
// range: 0x2f6b68-0x2f6d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6d30 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  Value VVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  _Rb_tree_node *p_Var4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined4 *puVar7;
  _Rb_tree_node *p_Var8;
  undefined8 uVar9;
  long lVar10;
  char *__s;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *local_8;
  
  VVar3 = param_1[8];
  this[8] = VVar3;
  this[9] = (Value)((byte)this[9] & 0xfe);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = uVar9;
  *(undefined8 *)(this + 0x20) = uVar2;
  if (VVar3 == (Value)0x4) {
    puVar7 = *(undefined4 **)param_1;
    if ((puVar7 == (undefined4 *)0x0) || (((byte)param_1[9] & 1) == 0)) {
      *(undefined4 **)this = puVar7;
    }
    else {
      uVar9 = FUN_002f2ed0(puVar7 + 1,*puVar7);
      *(undefined8 *)this = uVar9;
      this[9] = (Value)((byte)this[9] | 1);
    }
  }
  else if (((byte)VVar3 < 4) || (VVar3 == (Value)0x5)) {
    *(undefined8 *)this = *(undefined8 *)param_1;
  }
  else {
    if (7 < (byte)VVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/json_value.cpp",0x1d1,"Json::Value::Value(const Json::Value&)");
    }
    this_00 = operator_new(0x30);
    p_Var1 = (_Rb_tree_node_base *)(this_00 + 8);
    *(undefined4 *)(this_00 + 8) = 0;
    lVar10 = *(long *)param_1;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(_Rb_tree_node_base **)(this_00 + 0x18) = p_Var1;
    *(_Rb_tree_node_base **)(this_00 + 0x20) = p_Var1;
    *(undefined8 *)(this_00 + 0x28) = 0;
    p_Var8 = *(_Rb_tree_node **)(lVar10 + 0x10);
    if (p_Var8 != (_Rb_tree_node *)0x0) {
      local_8 = this_00;
                    /* try { // try from 002f6bf4 to 002f6bf7 has its CatchHandler @ 002f6d34 */
      p_Var4 = std::
               _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               ::
               _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                         (this_00,p_Var8,p_Var1,(_Alloc_node *)&local_8);
      p_Var8 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var8 + 0x10) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x10);
      }
      *(_Rb_tree_node **)(this_00 + 0x18) = p_Var8;
      p_Var8 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var8 + 0x18) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x18);
      }
      uVar9 = *(undefined8 *)(lVar10 + 0x28);
      *(_Rb_tree_node **)(this_00 + 0x10) = p_Var4;
      *(_Rb_tree_node **)(this_00 + 0x20) = p_Var8;
      *(undefined8 *)(this_00 + 0x28) = uVar9;
    }
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)this = this_00;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar5 = operator_new__(0x20);
    *puVar5 = 3;
                    /* try { // try from 002f6c74 to 002f6c77 has its CatchHandler @ 002f6d48 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 1));
                    /* try { // try from 002f6c7c to 002f6c7f has its CatchHandler @ 002f6d78 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 2));
                    /* try { // try from 002f6c84 to 002f6c87 has its CatchHandler @ 002f6d84 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 3));
    *(CommentInfo **)(this + 0x10) = (CommentInfo *)(puVar5 + 1);
    lVar10 = 0;
    do {
      __s = *(char **)(*(long *)(param_1 + 0x10) + lVar10);
      if (__s != (char *)0x0) {
        sVar6 = strlen(__s);
        CommentInfo::setComment((CommentInfo *)(*(long *)(this + 0x10) + lVar10),__s,sVar6);
      }
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x18);
  }
  return;
}

