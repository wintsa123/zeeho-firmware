// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040c6e8
// address: 0x40c6e8
// body: available
// range: 0x40c6e8-0x40c7c3 inclusive
// range: 0x40c7e4-0x40c847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c6e8(long param_1)

{
  string *psVar1;
  string *this;
  char cVar2;
  undefined1 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined1 auVar6 [16];
  
  psVar1 = (string *)(param_1 + 0x10);
  p_Var4 = (_Rb_tree_node_base *)&DAT_0046cad0;
  p_Var5 = DAT_0046cad8;
  while (p_Var5 != (_Rb_tree_node_base *)0x0) {
    cVar2 = FUN_0040ca58(p_Var5 + 0x20,psVar1);
    if (cVar2 == '\0') {
      p_Var4 = p_Var5;
      p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
    }
  }
  if ((p_Var4 == (_Rb_tree_node_base *)&DAT_0046cad0) ||
     (cVar2 = FUN_0040ca58(psVar1,p_Var4 + 0x20), p_Var5 = p_Var4, cVar2 != '\0')) {
    p_Var5 = operator_new(0x48);
    this = (string *)(p_Var5 + 0x20);
                    /* try { // try from 0040c784 to 0040c787 has its CatchHandler @ 0040c7c4 */
    std::__cxx11::string::string(this,psVar1);
    *(undefined8 *)(p_Var5 + 0x40) = 0;
    auVar6 = FUN_0040cd48(&DAT_0046cac8,p_Var4,this);
    p_Var4 = auVar6._8_8_;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var5);
      p_Var5 = auVar6._0_8_;
    }
    else {
      if ((auVar6._0_8_ == (_Rb_tree_node_base *)0x0) &&
         (p_Var4 != (_Rb_tree_node_base *)&DAT_0046cad0)) {
        uVar3 = FUN_0040ca58(this,p_Var4 + 0x20);
      }
      else {
        uVar3 = true;
      }
      std::_Rb_tree_insert_and_rebalance
                ((bool)uVar3,p_Var5,p_Var4,(_Rb_tree_node_base *)&DAT_0046cad0);
      DAT_0046caf0 = DAT_0046caf0 + 1;
    }
  }
  *(long *)(p_Var5 + 0x40) = param_1;
  return;
}

