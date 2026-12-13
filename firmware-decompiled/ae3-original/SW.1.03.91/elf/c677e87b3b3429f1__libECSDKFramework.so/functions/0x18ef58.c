// 功能：功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
// address: 0x18ef58
// body: available
// range: 0x18ef58-0x18f23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_iterator<std::pair<Json::Value::CZString const, Json::Value> >
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<Json::Value::CZString const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString const, Json::Value> >,
   std::piecewise_construct_t const&, std::tuple<Json::Value::CZString const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
          (long param_1,_Rb_tree_node_base *param_2,undefined8 param_3,undefined8 *param_4)

{
  CZString *this;
  _Rb_tree_node_base *p_Var1;
  char cVar2;
  undefined1 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  
  p_Var4 = operator_new(0x58);
  this = (CZString *)(p_Var4 + 0x20);
                    /* try { // try from 0018ef90 to 0018ef93 has its CatchHandler @ 0018f240 */
  Json::Value::CZString::CZString(this,(CZString *)*param_4);
                    /* try { // try from 0018efa4 to 0018efa7 has its CatchHandler @ 0018f258 */
  Json::Value::Value((Value *)(p_Var4 + 0x30),0);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var1 == param_2) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (cVar2 = Json::Value::CZString::operator<
                          ((CZString *)(*(long *)(param_1 + 0x20) + 0x20),this), cVar2 == '\0')) {
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_0018f0bc:
        if (*(_Rb_tree_node_base **)(param_1 + 0x18) != param_2) {
          p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
          p_Var5 = p_Var7 + 0x20;
          goto LAB_0018f0dc;
        }
      }
      else {
        while( true ) {
          p_Var5 = p_Var7 + 0x20;
          cVar2 = Json::Value::CZString::operator<(this,(CZString *)p_Var5);
          if (cVar2 == '\0') {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var7 = p_Var6;
        }
LAB_0018f0b8:
        param_2 = p_Var7;
        if (cVar2 != '\0') goto LAB_0018f0bc;
LAB_0018f0dc:
        cVar2 = Json::Value::CZString::operator<((CZString *)p_Var5,this);
        if (cVar2 == '\0') goto LAB_0018f0f0;
      }
      p_Var7 = (_Rb_tree_node_base *)0x0;
      p_Var5 = param_2;
    }
    else {
      p_Var7 = (_Rb_tree_node_base *)0x0;
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    }
LAB_0018f00c:
    param_2 = p_Var5;
    if (p_Var5 == (_Rb_tree_node_base *)0x0) {
LAB_0018f0f0:
      Json::Value::~Value((Value *)(p_Var4 + 0x30));
      Json::Value::CZString::~CZString(this);
      operator_delete(p_Var4);
      return p_Var7;
    }
LAB_0018f010:
    uVar3 = true;
    if (p_Var7 != (_Rb_tree_node_base *)0x0 || p_Var1 == param_2) goto LAB_0018f024;
  }
  else {
                    /* try { // try from 0018efc8 to 0018f217 has its CatchHandler @ 0018f26c */
    cVar2 = Json::Value::CZString::operator<(this,(CZString *)(param_2 + 0x20));
    p_Var7 = param_2;
    if (cVar2 != '\0') {
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) == param_2) {
LAB_0018f008:
        p_Var5 = param_2;
        goto LAB_0018f00c;
      }
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      cVar2 = Json::Value::CZString::operator<((CZString *)(p_Var5 + 0x20),this);
      if (cVar2 == '\0') {
        p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        if (*(_Rb_tree_node_base **)(param_1 + 0x10) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            p_Var5 = p_Var7 + 0x20;
            cVar2 = Json::Value::CZString::operator<(this,(CZString *)p_Var5);
            if (cVar2 == '\0') {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
            }
            else {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var7 = p_Var6;
          }
          goto LAB_0018f0b8;
        }
LAB_0018f238:
        param_2 = p_Var1;
        goto LAB_0018f0bc;
      }
      if (*(long *)(p_Var5 + 0x18) != 0) goto LAB_0018f008;
      p_Var7 = (_Rb_tree_node_base *)0x0;
      param_2 = p_Var5;
      goto LAB_0018f010;
    }
    cVar2 = Json::Value::CZString::operator<((CZString *)(param_2 + 0x20),this);
    if (cVar2 == '\0') goto LAB_0018f0f0;
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      cVar2 = Json::Value::CZString::operator<(this,(CZString *)(p_Var7 + 0x20));
      if (cVar2 == '\0') {
        p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_0018f238;
        while( true ) {
          p_Var5 = p_Var7 + 0x20;
          cVar2 = Json::Value::CZString::operator<(this,(CZString *)p_Var5);
          if (cVar2 == '\0') {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var7 = p_Var6;
        }
        goto LAB_0018f0b8;
      }
      p_Var5 = p_Var7;
      if (*(long *)(param_2 + 0x18) != 0) goto LAB_0018f00c;
    }
    p_Var7 = (_Rb_tree_node_base *)0x0;
    if (param_2 == (_Rb_tree_node_base *)0x0) goto LAB_0018f0f0;
  }
  uVar3 = Json::Value::CZString::operator<(this,(CZString *)(param_2 + 0x20));
LAB_0018f024:
  std::_Rb_tree_insert_and_rebalance((bool)uVar3,p_Var4,param_2,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var4;
}

