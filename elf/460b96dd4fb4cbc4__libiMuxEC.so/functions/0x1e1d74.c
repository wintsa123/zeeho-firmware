// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001e1d74
// address: 0x1e1d74
// body: available
// range: 0x1e1d74-0x1e1d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1d74(long *param_1,long *param_2)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  byte bVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this;
  _Rb_tree_node *p_Var4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined4 *puVar7;
  _Rb_tree_node *p_Var8;
  undefined8 uVar9;
  long lVar10;
  char *__s;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *p_Stack_8;
  
  bVar3 = *(byte *)(param_2 + 1);
  *(byte *)(param_1 + 1) = bVar3;
  *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) & 0xfe;
  lVar10 = param_2[3];
  lVar2 = param_2[4];
  param_1[2] = 0;
  param_1[3] = lVar10;
  param_1[4] = lVar2;
  if (bVar3 == 4) {
    puVar7 = (undefined4 *)*param_2;
    if ((puVar7 == (undefined4 *)0x0) || ((*(byte *)((long)param_2 + 9) & 1) == 0)) {
      *param_1 = (long)puVar7;
    }
    else {
      lVar10 = FUN_001de0e0(puVar7 + 1,*puVar7);
      *param_1 = lVar10;
      *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 1;
    }
  }
  else if ((bVar3 < 4) || (bVar3 == 5)) {
    *param_1 = *param_2;
  }
  else {
    if (7 < bVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/json_value.cpp",0x1d1,"Json::Value::Value(const Json::Value&)");
    }
    this = operator_new(0x30);
    p_Var1 = (_Rb_tree_node_base *)(this + 8);
    *(undefined4 *)(this + 8) = 0;
    lVar10 = *param_2;
    *(undefined8 *)(this + 0x10) = 0;
    *(_Rb_tree_node_base **)(this + 0x18) = p_Var1;
    *(_Rb_tree_node_base **)(this + 0x20) = p_Var1;
    *(undefined8 *)(this + 0x28) = 0;
    p_Var8 = *(_Rb_tree_node **)(lVar10 + 0x10);
    if (p_Var8 != (_Rb_tree_node *)0x0) {
      p_Stack_8 = this;
      p_Var4 = std::
               _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               ::
               _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                         (this,p_Var8,p_Var1,(_Alloc_node *)&p_Stack_8);
      p_Var8 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var8 + 0x10) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x10);
      }
      *(_Rb_tree_node **)(this + 0x18) = p_Var8;
      p_Var8 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var8 + 0x18) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x18);
      }
      uVar9 = *(undefined8 *)(lVar10 + 0x28);
      *(_Rb_tree_node **)(this + 0x10) = p_Var4;
      *(_Rb_tree_node **)(this + 0x20) = p_Var8;
      *(undefined8 *)(this + 0x28) = uVar9;
    }
    *param_1 = (long)this;
  }
  if (param_2[2] != 0) {
    puVar5 = operator_new__(0x20);
    *puVar5 = 3;
    Json::Value::CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 1));
    Json::Value::CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 2));
    Json::Value::CommentInfo::CommentInfo((CommentInfo *)(puVar5 + 3));
    param_1[2] = (long)(puVar5 + 1);
    lVar10 = 0;
    do {
      __s = *(char **)(param_2[2] + lVar10);
      if (__s != (char *)0x0) {
        sVar6 = strlen(__s);
        Json::Value::CommentInfo::setComment((CommentInfo *)(param_1[2] + lVar10),__s,sVar6);
      }
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x18);
  }
  return;
}

