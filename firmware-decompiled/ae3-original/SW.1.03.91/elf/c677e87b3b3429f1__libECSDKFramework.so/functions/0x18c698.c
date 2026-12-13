// 功能：Value：移除 Member。
// rea decompile_all
// name: Json::Value::removeMember
// address: 0x18c698
// body: available
// range: 0x18c698-0x18c7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::removeMember(char const*, char const*, Json::Value*) */

undefined8 __thiscall
Json::Value::removeMember(Value *this,char *param_1,char *param_2,Value *param_3)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined8 uVar7;
  _Rb_tree_node_base *p_Var8;
  long lVar9;
  CZString aCStack_10 [16];
  
  iVar2 = type(this);
  if (iVar2 != 7) {
    return 0;
  }
  CZString::CZString(aCStack_10,param_1,(int)param_2 - (int)param_1,0);
  p_Var4 = (_Rb_tree_node_base *)(*(long *)this + 8);
  p_Var5 = *(_Rb_tree_node_base **)(*(long *)this + 0x10);
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var4;
    do {
                    /* try { // try from 0018c720 to 0018c773 has its CatchHandler @ 0018c7f8 */
      cVar1 = CZString::operator<((CZString *)(p_Var5 + 0x20),aCStack_10);
      if (cVar1 == '\0') {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var8 = p_Var5;
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      }
      p_Var5 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node_base *)0x0);
    if (p_Var4 == p_Var8) {
      lVar9 = *(long *)this;
    }
    else {
      cVar1 = CZString::operator<(aCStack_10,(CZString *)(p_Var8 + 0x20));
      lVar9 = *(long *)this;
      if (cVar1 != '\0') {
        p_Var8 = p_Var4;
      }
    }
    p_Var4 = (_Rb_tree_node_base *)(lVar9 + 8);
    if (p_Var8 != p_Var4) {
      if (param_3 != (Value *)0x0) {
        operator=(param_3,(Value *)(p_Var8 + 0x30));
        lVar9 = *(long *)this;
        p_Var4 = (_Rb_tree_node_base *)(lVar9 + 8);
      }
      pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var8,p_Var4);
      ~Value((Value *)((long)pvVar3 + 0x30));
      CZString::~CZString((CZString *)((long)pvVar3 + 0x20));
      operator_delete(pvVar3);
      uVar7 = 1;
      *(long *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + -1;
      goto LAB_0018c7b4;
    }
  }
  uVar7 = 0;
LAB_0018c7b4:
  CZString::~CZString(aCStack_10);
  return uVar7;
}

