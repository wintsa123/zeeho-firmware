// 功能：功能未能确认；可见对 Json::Value::type、strlen 的调用。
// rea decompile_all
// name: FUN_0018d4fc
// address: 0x18d4fc
// body: available
// range: 0x18d4fc-0x18d4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d4fc(Value *param_1,Value *param_2)

{
  _Rb_tree_node_base *p_Var1;
  Value VVar2;
  uint uVar3;
  undefined4 uVar4;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this;
  _Rb_tree_node *p_Var5;
  size_t sVar6;
  _Rb_tree_node *p_Var7;
  undefined8 uVar8;
  long lVar9;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *p_Stack_8;
  
  VVar2 = (Value)Json::Value::type(param_2);
  param_1[8] = VVar2;
  param_1[9] = (Value)((byte)param_1[9] & 0xfe);
  uVar3 = Json::Value::type(param_1);
  if (uVar3 == 4) {
    this = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
             **)param_2;
    if ((this == (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)0x0) || ((*(uint *)(param_2 + 8) >> 8 & 1) == 0)) goto LAB_0018d5cc;
    if ((*(uint *)(param_2 + 8) >> 8 & 1) == 0) {
      sVar6 = strlen((char *)this);
      uVar4 = (undefined4)sVar6;
    }
    else {
      uVar4 = *(undefined4 *)this;
      this = this + 4;
    }
    uVar8 = FUN_00188228(this,uVar4);
    param_1[9] = (Value)((byte)param_1[9] | 1);
    *(undefined8 *)param_1 = uVar8;
  }
  else {
    if ((uVar3 < 4) || (uVar3 == 5)) {
      *(undefined8 *)param_1 = *(undefined8 *)param_2;
      return;
    }
    if (uVar3 < 8) {
      this = operator_new(0x30);
      p_Var1 = (_Rb_tree_node_base *)(this + 8);
      *(undefined4 *)(this + 8) = 0;
      lVar9 = *(long *)param_2;
      *(undefined8 *)(this + 0x10) = 0;
      *(_Rb_tree_node_base **)(this + 0x18) = p_Var1;
      *(_Rb_tree_node_base **)(this + 0x20) = p_Var1;
      *(undefined8 *)(this + 0x28) = 0;
      p_Var7 = *(_Rb_tree_node **)(lVar9 + 0x10);
      if (p_Var7 != (_Rb_tree_node *)0x0) {
        p_Stack_8 = this;
        p_Var5 = std::
                 _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                 ::
                 _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                           (this,p_Var7,p_Var1,(_Alloc_node *)&p_Stack_8);
        p_Var7 = p_Var5;
        while (*(_Rb_tree_node **)(p_Var7 + 0x10) != (_Rb_tree_node *)0x0) {
          p_Var7 = *(_Rb_tree_node **)(p_Var7 + 0x10);
        }
        *(_Rb_tree_node **)(this + 0x18) = p_Var7;
        p_Var7 = p_Var5;
        while (*(_Rb_tree_node **)(p_Var7 + 0x18) != (_Rb_tree_node *)0x0) {
          p_Var7 = *(_Rb_tree_node **)(p_Var7 + 0x18);
        }
        uVar8 = *(undefined8 *)(lVar9 + 0x28);
        *(_Rb_tree_node **)(this + 0x10) = p_Var5;
        *(_Rb_tree_node **)(this + 0x20) = p_Var7;
        *(undefined8 *)(this + 0x28) = uVar8;
      }
LAB_0018d5cc:
      *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        **)param_1 = this;
      return;
    }
  }
  return;
}

