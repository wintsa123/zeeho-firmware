// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0040fbe4
// address: 0x40fbe4
// body: available
// range: 0x40fbe4-0x40fcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040fbe4(long param_1,long param_2,_Rb_tree_node_base *param_3,undefined8 param_4,
            undefined8 param_5)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  _Rb_tree_node_base *local_10;
  bool local_1;
  
  if ((param_2 == 0) && (p_Var2 = (_Rb_tree_node_base *)FUN_0041041c(param_1), param_3 != p_Var2)) {
    uVar3 = FUN_0040fba8(auStack_20,param_4);
    uVar4 = FUN_00410510(param_3);
    cVar1 = FUN_0041045c(param_1,uVar3,uVar4);
    if (cVar1 == '\0') {
      local_1 = false;
      goto LAB_0040fc6c;
    }
  }
  local_1 = true;
LAB_0040fc6c:
  uVar3 = FUN_0040efc0(param_4);
  local_10 = (_Rb_tree_node_base *)FUN_00410538(param_5,uVar3);
  std::_Rb_tree_insert_and_rebalance(local_1,local_10,param_3,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  FUN_0040fd34(&local_18,local_10);
  return local_18;
}

