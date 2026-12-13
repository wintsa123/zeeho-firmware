// 功能：Value：移除 索引。
// rea decompile_all
// name: Json::Value::removeIndex
// address: 0x18dfa0
// body: available
// range: 0x18dfa0-0x18e28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::removeIndex(unsigned int, Json::Value*) */

undefined8 __thiscall Json::Value::removeIndex(Value *this,uint param_1,Value *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  Value *pVVar5;
  void *pvVar6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  long lVar9;
  long lVar10;
  _Rb_tree_node_base *p_Var11;
  undefined8 uVar12;
  long lVar13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  undefined1 auStack_30 [8];
  CZString *local_28;
  CZString aCStack_20 [16];
  CZString aCStack_10 [16];
  
  iVar3 = type(this);
  if (iVar3 != 6) {
    return 0;
  }
  CZString::CZString(aCStack_20,param_1);
  lVar13 = *(long *)this + 8;
  lVar8 = *(long *)(*(long *)this + 0x10);
  if (lVar8 == 0) {
    uVar12 = 0;
  }
  else {
    lVar4 = lVar13;
    do {
                    /* try { // try from 0018e030 to 0018e0c3 has its CatchHandler @ 0018e28c */
      cVar2 = CZString::operator<((CZString *)(lVar8 + 0x20),aCStack_20);
      if (cVar2 == '\0') {
        lVar9 = *(long *)(lVar8 + 0x10);
        lVar4 = lVar8;
      }
      else {
        lVar9 = *(long *)(lVar8 + 0x18);
      }
      lVar8 = lVar9;
    } while (lVar9 != 0);
    if (lVar13 == lVar4) {
      lVar8 = *(long *)this;
    }
    else {
      cVar2 = CZString::operator<(aCStack_20,(CZString *)(lVar4 + 0x20));
      lVar8 = *(long *)this;
      if (cVar2 != '\0') {
        lVar4 = lVar13;
      }
    }
    if (lVar8 + 8 == lVar4) {
      uVar12 = 0;
    }
    else {
      if (param_2 != (Value *)0x0) {
        operator=(param_2,(Value *)(lVar4 + 0x30));
      }
      iVar3 = size(this);
      uVar1 = iVar3 - 1;
      if (param_1 < uVar1) {
        do {
          CZString::CZString(aCStack_10,param_1);
          lVar9 = *(long *)this;
          lVar13 = lVar9 + 8;
          lVar8 = *(long *)(lVar9 + 0x10);
          lVar4 = lVar13;
          if (*(long *)(lVar9 + 0x10) == 0) {
LAB_0018e114:
            local_28 = aCStack_10;
            lVar4 = std::
                    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
                              (lVar9,lVar4,&DAT_001a2838,&local_28,auStack_30);
          }
          else {
            do {
                    /* try { // try from 0018e0e0 to 0018e14f has its CatchHandler @ 0018e2b0 */
              cVar2 = CZString::operator<((CZString *)(lVar8 + 0x20),aCStack_10);
              if (cVar2 == '\0') {
                lVar10 = *(long *)(lVar8 + 0x10);
                lVar4 = lVar8;
              }
              else {
                lVar10 = *(long *)(lVar8 + 0x18);
              }
              lVar8 = lVar10;
            } while (lVar10 != 0);
            if ((lVar13 == lVar4) ||
               (cVar2 = CZString::operator<(aCStack_10,(CZString *)(lVar4 + 0x20)), cVar2 != '\0'))
            goto LAB_0018e114;
          }
          param_1 = param_1 + 1;
          pVVar5 = (Value *)operator[](this,param_1);
          operator=((Value *)(lVar4 + 0x30),pVVar5);
          CZString::~CZString(aCStack_10);
        } while (param_1 < uVar1);
      }
                    /* try { // try from 0018e168 to 0018e16b has its CatchHandler @ 0018e28c */
      CZString::CZString(aCStack_10,uVar1);
      lVar13 = *(long *)this;
      p_Var15 = (_Rb_tree_node_base *)(lVar13 + 8);
      if (*(_Rb_tree_node_base **)(lVar13 + 0x10) == (_Rb_tree_node_base *)0x0) {
        p_Var7 = p_Var15;
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(lVar13 + 0x10);
        p_Var14 = p_Var15;
        do {
                    /* try { // try from 0018e188 to 0018e1b3 has its CatchHandler @ 0018e2a0 */
          cVar2 = CZString::operator<((CZString *)(p_Var7 + 0x20),aCStack_10);
          if (cVar2 == '\0') {
            p_Var11 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
            p_Var14 = p_Var7;
          }
          else {
            p_Var11 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
          p_Var7 = p_Var11;
        } while (p_Var11 != (_Rb_tree_node_base *)0x0);
        if (p_Var14 == p_Var15) {
          lVar13 = *(long *)this;
          p_Var7 = (_Rb_tree_node_base *)(lVar13 + 8);
        }
        else {
          cVar2 = CZString::operator<(aCStack_10,(CZString *)(p_Var14 + 0x20));
          lVar13 = *(long *)this;
          if (cVar2 == '\0') {
            p_Var15 = p_Var14;
          }
          p_Var7 = (_Rb_tree_node_base *)(lVar13 + 8);
        }
      }
      pvVar6 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var15,p_Var7);
      ~Value((Value *)((long)pvVar6 + 0x30));
      CZString::~CZString((CZString *)((long)pvVar6 + 0x20));
      operator_delete(pvVar6);
      uVar12 = 1;
      *(long *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x28) + -1;
      CZString::~CZString(aCStack_10);
    }
  }
  CZString::~CZString(aCStack_20);
  return uVar12;
}

