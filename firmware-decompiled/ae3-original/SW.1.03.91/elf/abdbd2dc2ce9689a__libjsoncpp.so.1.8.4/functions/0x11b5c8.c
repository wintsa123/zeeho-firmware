// 功能：构造 Value 对象。
// rea decompile_all
// name: Json::Value::Value
// address: 0x11b5c8
// body: available
// range: 0x11b5c8-0x11b70b inclusive
// range: 0x11b73c-0x11b747 inclusive
// range: 0x11b754-0x11b7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  _Rb_tree_node_base *p_Var1;
  Value VVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  _Rb_tree_node *p_Var7;
  size_t sVar8;
  _Rb_tree_node *p_Var9;
  long lVar10;
  char *__s;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *local_8;
  
  VVar2 = param_1[8];
  this[8] = VVar2;
  this[9] = (Value)((byte)this[9] & 0xfe);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = uVar3;
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  if (7 < (byte)VVar2) goto LAB_0011b62c;
  uVar4 = 1L << ((ulong)(byte)VVar2 & 0x3f);
  if ((uVar4 & 0x2f) == 0) {
    if ((uVar4 & 0xc0) != 0) {
      this_00 = operator_new(0x30);
      p_Var1 = (_Rb_tree_node_base *)(this_00 + 8);
      *(undefined4 *)(this_00 + 8) = 0;
      lVar10 = *(long *)param_1;
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(_Rb_tree_node_base **)(this_00 + 0x18) = p_Var1;
      *(_Rb_tree_node_base **)(this_00 + 0x20) = p_Var1;
      *(undefined8 *)(this_00 + 0x28) = 0;
      p_Var9 = *(_Rb_tree_node **)(lVar10 + 0x10);
      if (p_Var9 != (_Rb_tree_node *)0x0) {
        local_8 = this_00;
                    /* try { // try from 0011b6c4 to 0011b6c7 has its CatchHandler @ 0011b7a8 */
        p_Var7 = std::
                 _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                 ::
                 _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                           (this_00,p_Var9,p_Var1,(_Alloc_node *)&local_8);
        p_Var9 = p_Var7;
        while (*(_Rb_tree_node **)(p_Var9 + 0x10) != (_Rb_tree_node *)0x0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var9 + 0x10);
        }
        *(_Rb_tree_node **)(this_00 + 0x18) = p_Var9;
        p_Var9 = p_Var7;
        while (*(_Rb_tree_node **)(p_Var9 + 0x18) != (_Rb_tree_node *)0x0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var9 + 0x18);
        }
        *(_Rb_tree_node **)(this_00 + 0x20) = p_Var9;
        uVar3 = *(undefined8 *)(lVar10 + 0x28);
        *(_Rb_tree_node **)(this_00 + 0x10) = p_Var7;
        *(undefined8 *)(this_00 + 0x28) = uVar3;
      }
      *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        **)this = this_00;
      goto LAB_0011b62c;
    }
    if (((uint)uVar4 >> 4 & 1) == 0) goto LAB_0011b62c;
    puVar6 = *(undefined4 **)param_1;
    if ((puVar6 != (undefined4 *)0x0) && (((byte)param_1[9] & 1) != 0)) {
      uVar3 = FUN_001186d0(puVar6 + 1,*puVar6);
      *(undefined8 *)this = uVar3;
      this[9] = (Value)((byte)this[9] | 1);
      goto LAB_0011b62c;
    }
  }
  else {
    puVar6 = *(undefined4 **)param_1;
  }
  *(undefined4 **)this = puVar6;
LAB_0011b62c:
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar5 = operator_new__(0x20);
    *puVar5 = 3;
                    /* try { // try from 0011b650 to 0011b653 has its CatchHandler @ 0011b70c */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 1));
                    /* try { // try from 0011b740 to 0011b743 has its CatchHandler @ 0011b748 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 2));
                    /* try { // try from 0011b758 to 0011b75b has its CatchHandler @ 0011b7bc */
    CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 3));
    *(CommentInfo **)(this + 0x10) = (CommentInfo *)(puVar5 + 1);
    lVar10 = 0;
    do {
      __s = *(char **)(*(long *)(param_1 + 0x10) + lVar10);
      if (__s != (char *)0x0) {
        sVar8 = strlen(__s);
        CommentInfo::setComment((CommentInfo *)(*(long *)(this + 0x10) + lVar10),__s,sVar8);
      }
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x18);
  }
  return;
}

