// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0042e380
// address: 0x42e380
// body: available
// range: 0x42e380-0x42e4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42e494 to 0x42e2c0 FUN_0042e2c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42e4c8 to 0x42e2c0 FUN_0042e2c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0042e380(long param_1,_Rb_tree_node_base *param_2,long *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) != 0) {
      if (*(long *)(*(ulong *)(param_1 + 0x20) + 0x20) < *param_3) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(param_1 + 0x20);
        return auVar5 << 0x40;
      }
      auVar5 = FUN_0042e2c0(param_1,param_3);
      return auVar5;
    }
LAB_0042e484:
    auVar5 = FUN_0042e2c0(param_1,param_3);
    return auVar5;
  }
  lVar3 = *param_3;
  if (lVar3 < *(long *)(param_2 + 0x20)) {
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var1 == param_2) {
      p_Var2 = p_Var1;
    }
    else {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if (lVar3 <= *(long *)(p_Var2 + 0x20)) goto LAB_0042e484;
      if (*(long *)(p_Var2 + 0x18) == 0) {
        param_2 = p_Var2;
        p_Var1 = (_Rb_tree_node_base *)0x0;
      }
      else {
        p_Var1 = param_2;
      }
      p_Var2 = param_2;
    }
  }
  else {
    if (lVar3 <= *(long *)(param_2 + 0x20)) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_2;
      return auVar6;
    }
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if (p_Var2 == param_2) {
      p_Var1 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if (*(long *)(p_Var1 + 0x20) <= lVar3) goto LAB_0042e484;
      p_Var2 = p_Var1;
      if (*(long *)(param_2 + 0x18) == 0) {
        p_Var1 = (_Rb_tree_node_base *)0x0;
        p_Var2 = param_2;
      }
    }
  }
  auVar4._8_8_ = p_Var2;
  auVar4._0_8_ = p_Var1;
  return auVar4;
}

