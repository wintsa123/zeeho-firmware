// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_0042b340
// address: 0x42b340
// body: available
// range: 0x42b340-0x42b473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0042b340(long param_1,string *param_2)

{
  string *this;
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined8 uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  undefined1 auVar10 [16];
  
  p_Var4 = operator_new(0x48);
  this = (string *)(p_Var4 + 0x20);
  std::__cxx11::string::string(this,param_2);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  *(undefined8 *)(p_Var4 + 0x40) = *(undefined8 *)(param_2 + 0x20);
  bVar2 = true;
  p_Var8 = p_Var1;
  while (p_Var9 != (_Rb_tree_node_base *)0x0) {
    iVar3 = std::__cxx11::string::compare(this);
    if (-1 < iVar3) {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
    }
    else {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
    }
    bVar2 = -1 >= iVar3;
    p_Var8 = p_Var9;
    p_Var9 = p_Var6;
  }
  if (bVar2) {
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var8) {
      p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      goto LAB_0042b3e0;
    }
  }
  else {
    p_Var9 = p_Var8;
LAB_0042b3e0:
    iVar3 = std::__cxx11::string::compare((string *)(p_Var9 + 0x20));
    if (-1 < iVar3) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var4);
      uVar7 = 0;
      p_Var4 = p_Var9;
      goto LAB_0042b408;
    }
  }
  if (p_Var1 == p_Var8) {
    bVar2 = true;
  }
  else {
    uVar5 = std::__cxx11::string::compare(this);
    bVar2 = (bool)((byte)(uVar5 >> 0x1f) & 1);
  }
  std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var8,p_Var1);
  uVar7 = 1;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
LAB_0042b408:
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = p_Var4;
  return auVar10;
}

