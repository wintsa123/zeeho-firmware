// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0040cd48
// address: 0x40cd48
// body: available
// range: 0x40cc98-0x40ce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0040cd48(long param_1,_Rb_tree_node_base *param_2,undefined8 param_3)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) != 0) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      cVar1 = FUN_0040ca58(param_2 + 0x20,param_3);
      if (cVar1 != '\0') {
LAB_0040cd90:
        p_Var3 = param_2;
        param_2 = (_Rb_tree_node_base *)0x0;
        goto LAB_0040cdf4;
      }
    }
  }
  else {
    cVar1 = FUN_0040ca58(param_3,param_2 + 0x20);
    if (cVar1 != '\0') {
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        cVar1 = FUN_0040ca58(p_Var3 + 0x20,param_3);
        if (cVar1 == '\0') goto LAB_0040cc98;
        if (*(long *)(p_Var3 + 0x18) == 0) {
          param_2 = (_Rb_tree_node_base *)0x0;
          goto LAB_0040cdf4;
        }
        p_Var3 = param_2;
      }
LAB_0040cdc0:
      param_2 = p_Var3;
LAB_0040cdf4:
      auVar6._8_8_ = p_Var3;
      auVar6._0_8_ = param_2;
      return auVar6;
    }
    cVar1 = FUN_0040ca58(param_2 + 0x20,param_3);
    if (cVar1 == '\0') {
      p_Var3 = (_Rb_tree_node_base *)0x0;
      goto LAB_0040cdf4;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if (p_Var3 == param_2) {
      param_2 = (_Rb_tree_node_base *)0x0;
      goto LAB_0040cdf4;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    cVar1 = FUN_0040ca58(param_3,p_Var3 + 0x20);
    if (cVar1 != '\0') {
      if (*(long *)(param_2 + 0x18) == 0) goto LAB_0040cd90;
      goto LAB_0040cdc0;
    }
  }
LAB_0040cc98:
  cVar1 = '\x01';
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  while (p_Var2 != (_Rb_tree_node_base *)0x0) {
    cVar1 = FUN_0040ca58(param_3,p_Var2 + 0x20);
    if (cVar1 == '\0') {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0x18);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    }
    p_Var3 = p_Var2;
    p_Var2 = p_Var4;
  }
  if (cVar1 == '\0') {
    p_Var2 = p_Var3;
  }
  else {
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var3) {
      p_Var2 = (_Rb_tree_node_base *)0x0;
      goto LAB_0040cd04;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
  }
  cVar1 = FUN_0040ca58(p_Var2 + 0x20,param_3);
  if (cVar1 == '\0') {
    p_Var3 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var2 = (_Rb_tree_node_base *)0x0;
  }
LAB_0040cd04:
  auVar5._8_8_ = p_Var3;
  auVar5._0_8_ = p_Var2;
  return auVar5;
}

