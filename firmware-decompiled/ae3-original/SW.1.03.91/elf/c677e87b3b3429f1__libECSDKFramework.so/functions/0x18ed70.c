// 功能：_Rb_tree：移除指定元素。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::erase
// address: 0x18ed70
// body: available
// range: 0x18ed70-0x18ef57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::erase(Json::Value::CZString const&) */

long __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::erase(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        *this,CZString *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  bool bVar3;
  char cVar4;
  _Rb_tree_node_base *p_Var5;
  void *pvVar6;
  long lVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  
  p_Var2 = (_Rb_tree_node_base *)(this + 8);
  if (*(_Rb_tree_node_base **)(this + 0x10) == (_Rb_tree_node_base *)0x0) {
    bVar3 = true;
    p_Var8 = p_Var2;
  }
  else {
    p_Var5 = *(_Rb_tree_node_base **)(this + 0x10);
    p_Var10 = p_Var2;
    do {
      while( true ) {
        p_Var8 = p_Var5;
        cVar4 = Json::Value::CZString::operator<((CZString *)(p_Var8 + 0x20),param_1);
        if (cVar4 == '\0') break;
        p_Var1 = p_Var8 + 0x18;
        p_Var5 = *(_Rb_tree_node_base **)p_Var1;
        p_Var8 = p_Var10;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_0018edc0;
      }
      cVar4 = Json::Value::CZString::operator<(param_1,(CZString *)(p_Var8 + 0x20));
      if (cVar4 == '\0') {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
        while (p_Var9 = p_Var8, p_Var5 != (_Rb_tree_node_base *)0x0) {
          while (p_Var9 = p_Var5,
                cVar4 = Json::Value::CZString::operator<((CZString *)(p_Var9 + 0x20),param_1),
                cVar4 == '\0') {
            p_Var8 = p_Var9;
            p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
            if (*(_Rb_tree_node_base **)(p_Var9 + 0x10) == (_Rb_tree_node_base *)0x0)
            goto joined_r0x0018ee58;
          }
          p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
        }
joined_r0x0018ee58:
        while (p_Var5 = p_Var1, p_Var5 != (_Rb_tree_node_base *)0x0) {
          cVar4 = Json::Value::CZString::operator<(param_1,(CZString *)(p_Var5 + 0x20));
          if (cVar4 == '\0') {
            p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          }
          else {
            p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
            p_Var10 = p_Var5;
          }
        }
        lVar11 = *(long *)(this + 0x28);
        if (*(_Rb_tree_node_base **)(this + 0x18) != p_Var9 || p_Var2 != p_Var10) {
          if (p_Var10 == p_Var9) {
            return 0;
          }
          do {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
            pvVar6 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var9,p_Var2);
            Json::Value::~Value((Value *)((long)pvVar6 + 0x30));
            Json::Value::CZString::~CZString((CZString *)((long)pvVar6 + 0x20));
            operator_delete(pvVar6);
            lVar7 = *(long *)(this + 0x28);
            *(long *)(this + 0x28) = lVar7 + -1;
            p_Var9 = p_Var5;
          } while (p_Var5 != p_Var10);
          return lVar11 - (lVar7 + -1);
        }
        goto LAB_0018ede0;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      p_Var10 = p_Var8;
    } while (*(_Rb_tree_node_base **)(p_Var8 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0018edc0:
    bVar3 = p_Var2 == p_Var8;
  }
  lVar11 = *(long *)(this + 0x28);
  if (!bVar3 || *(_Rb_tree_node_base **)(this + 0x18) != p_Var8) {
    return 0;
  }
LAB_0018ede0:
  _M_erase(this,*(_Rb_tree_node **)(this + 0x10));
  *(undefined8 *)(this + 0x10) = 0;
  *(_Rb_tree_node_base **)(this + 0x18) = p_Var2;
  *(_Rb_tree_node_base **)(this + 0x20) = p_Var2;
  *(undefined8 *)(this + 0x28) = 0;
  return lVar11;
}

