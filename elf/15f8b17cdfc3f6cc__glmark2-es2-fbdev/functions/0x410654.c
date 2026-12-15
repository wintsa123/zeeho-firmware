// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00410654
// address: 0x410654
// body: available
// range: 0x410654-0x4107bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_00410654(long param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  string *this;
  char cVar2;
  undefined1 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var5 = p_Var1;
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    cVar2 = FUN_0040ca58(p_Var6 + 0x20,param_2);
    if (cVar2 == '\0') {
      p_Var5 = p_Var6;
      p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
    }
    else {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
    }
  }
  if ((p_Var1 == p_Var5) || (cVar2 = FUN_0040ca58(param_2,p_Var5 + 0x20), cVar2 != '\0')) {
    p_Var6 = operator_new(0xe0);
    this = (string *)(p_Var6 + 0x20);
    std::__cxx11::string::string(this,param_2);
    *(_Rb_tree_node_base **)(p_Var6 + 0x40) = p_Var6 + 0x50;
    *(undefined8 *)(p_Var6 + 0x48) = 0;
    *(_Rb_tree_node_base **)(p_Var6 + 0x60) = p_Var6 + 0x70;
    p_Var6[0x50] = (_Rb_tree_node_base)0x0;
    *(undefined8 *)(p_Var6 + 0x68) = 0;
    p_Var6[0x70] = (_Rb_tree_node_base)0x0;
    *(_Rb_tree_node_base **)(p_Var6 + 0x80) = p_Var6 + 0x90;
    *(undefined8 *)(p_Var6 + 0x88) = 0;
    p_Var6[0x90] = (_Rb_tree_node_base)0x0;
    *(_Rb_tree_node_base **)(p_Var6 + 0xa0) = p_Var6 + 0xb0;
    *(undefined8 *)(p_Var6 + 0xa8) = 0;
    p_Var6[0xb0] = (_Rb_tree_node_base)0x0;
    *(undefined8 *)(p_Var6 + 0xc0) = 0;
    *(undefined8 *)(p_Var6 + 200) = 0;
    *(undefined8 *)(p_Var6 + 0xd0) = 0;
    auVar7 = FUN_00410514(param_1,p_Var5,this);
    p_Var4 = auVar7._8_8_;
    p_Var5 = auVar7._0_8_;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
      FUN_0040f9dc(p_Var6 + 0x40);
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var6);
    }
    else {
      if ((p_Var5 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var4)) {
        uVar3 = FUN_0040ca58(this,p_Var4 + 0x20);
      }
      else {
        uVar3 = true;
      }
      std::_Rb_tree_insert_and_rebalance((bool)uVar3,p_Var6,p_Var4,p_Var1);
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      p_Var5 = p_Var6;
    }
  }
  return p_Var5 + 0x40;
}

