// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: std::_Rb_tree_insert_and_rebalance
// address: 0x1bde68
// body: available
// range: 0x1bde68-0x1be10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_insert_and_rebalance(bool, std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base&) */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  _Rb_tree_node_base *local_30;
  
  p_Var1 = param_4 + 8;
  *(_Rb_tree_node_base **)(param_2 + 8) = param_3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)param_2 = 0;
  if (param_1) {
    *(_Rb_tree_node_base **)(param_3 + 0x10) = param_2;
    if (param_3 == param_4) {
      *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
      *(_Rb_tree_node_base **)(param_4 + 0x18) = param_2;
      local_30 = param_2;
    }
    else {
      local_30 = param_2;
      if (param_3 == *(_Rb_tree_node_base **)(param_4 + 0x10)) {
        *(_Rb_tree_node_base **)(param_4 + 0x10) = param_2;
        local_30 = param_2;
      }
    }
  }
  else {
    *(_Rb_tree_node_base **)(param_3 + 0x18) = param_2;
    local_30 = param_2;
    if (param_3 == *(_Rb_tree_node_base **)(param_4 + 0x18)) {
      *(_Rb_tree_node_base **)(param_4 + 0x18) = param_2;
      local_30 = param_2;
    }
  }
  while ((local_30 != *(_Rb_tree_node_base **)p_Var1 && (**(int **)(local_30 + 8) == 0))) {
    p_Var2 = *(_Rb_tree_node_base **)(*(long *)(local_30 + 8) + 8);
    if (*(long *)(local_30 + 8) == *(long *)(p_Var2 + 0x10)) {
      piVar3 = *(int **)(p_Var2 + 0x18);
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        if (local_30 == *(_Rb_tree_node_base **)(*(long *)(local_30 + 8) + 0x18)) {
          local_30 = *(_Rb_tree_node_base **)(local_30 + 8);
          FUN_001bdc60(local_30,p_Var1);
        }
        **(undefined4 **)(local_30 + 8) = 1;
        *(undefined4 *)p_Var2 = 0;
        FUN_001bdd64(p_Var2,p_Var1);
      }
      else {
        **(undefined4 **)(local_30 + 8) = 1;
        *piVar3 = 1;
        *(undefined4 *)p_Var2 = 0;
        local_30 = p_Var2;
      }
    }
    else {
      piVar3 = *(int **)(p_Var2 + 0x10);
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        if (local_30 == *(_Rb_tree_node_base **)(*(long *)(local_30 + 8) + 0x10)) {
          local_30 = *(_Rb_tree_node_base **)(local_30 + 8);
          FUN_001bdd64(local_30,p_Var1);
        }
        **(undefined4 **)(local_30 + 8) = 1;
        *(undefined4 *)p_Var2 = 0;
        FUN_001bdc60(p_Var2,p_Var1);
      }
      else {
        **(undefined4 **)(local_30 + 8) = 1;
        *piVar3 = 1;
        *(undefined4 *)p_Var2 = 0;
        local_30 = p_Var2;
      }
    }
  }
  **(undefined4 **)p_Var1 = 1;
  return;
}

