// 功能：功能未能确认；函数体调用了 FUN_001bda10、FUN_001bda44。
// rea decompile_all
// name: std::_Rb_tree_rebalance_for_erase
// address: 0x1be110
// body: available
// range: 0x1be110-0x1be737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base&) */

_Rb_tree_node_base *
std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined8 uVar4;
  int *local_28;
  int *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  _Rb_tree_node_base *local_8;
  
  p_Var1 = param_2 + 8;
  p_Var2 = param_2 + 0x10;
  p_Var3 = param_2 + 0x18;
  local_8 = param_1;
  if (*(long *)(param_1 + 0x10) == 0) {
    local_10 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  }
  else if (*(long *)(param_1 + 0x18) == 0) {
    local_10 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  }
  else {
    for (local_8 = *(_Rb_tree_node_base **)(param_1 + 0x18); *(long *)(local_8 + 0x10) != 0;
        local_8 = *(_Rb_tree_node_base **)(local_8 + 0x10)) {
    }
    local_10 = *(_Rb_tree_node_base **)(local_8 + 0x18);
  }
  if (local_8 == param_1) {
    local_18 = *(_Rb_tree_node_base **)(local_8 + 8);
    if (local_10 != (_Rb_tree_node_base *)0x0) {
      *(undefined8 *)(local_10 + 8) = *(undefined8 *)(local_8 + 8);
    }
    if (param_1 == *(_Rb_tree_node_base **)p_Var1) {
      *(_Rb_tree_node_base **)p_Var1 = local_10;
    }
    else if (param_1 == *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x10)) {
      *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x10) = local_10;
    }
    else {
      *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x18) = local_10;
    }
    if (param_1 == *(_Rb_tree_node_base **)p_Var2) {
      if (*(long *)(param_1 + 0x18) == 0) {
        *(undefined8 *)p_Var2 = *(undefined8 *)(param_1 + 8);
      }
      else {
        uVar4 = FUN_001bda10(local_10);
        *(undefined8 *)p_Var2 = uVar4;
      }
    }
    if (param_1 == *(_Rb_tree_node_base **)p_Var3) {
      if (*(long *)(param_1 + 0x10) == 0) {
        *(undefined8 *)p_Var3 = *(undefined8 *)(param_1 + 8);
      }
      else {
        uVar4 = FUN_001bda44(local_10);
        *(undefined8 *)p_Var3 = uVar4;
      }
    }
  }
  else {
    *(_Rb_tree_node_base **)(*(long *)(param_1 + 0x10) + 8) = local_8;
    *(undefined8 *)(local_8 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    if (local_8 == *(_Rb_tree_node_base **)(param_1 + 0x18)) {
      local_18 = local_8;
    }
    else {
      local_18 = *(_Rb_tree_node_base **)(local_8 + 8);
      if (local_10 != (_Rb_tree_node_base *)0x0) {
        *(undefined8 *)(local_10 + 8) = *(undefined8 *)(local_8 + 8);
      }
      *(_Rb_tree_node_base **)(*(long *)(local_8 + 8) + 0x10) = local_10;
      *(undefined8 *)(local_8 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(_Rb_tree_node_base **)(*(long *)(param_1 + 0x18) + 8) = local_8;
    }
    if (param_1 == *(_Rb_tree_node_base **)p_Var1) {
      *(_Rb_tree_node_base **)p_Var1 = local_8;
    }
    else if (param_1 == *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x10)) {
      *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x10) = local_8;
    }
    else {
      *(_Rb_tree_node_base **)(*(long *)(param_1 + 8) + 0x18) = local_8;
    }
    *(undefined8 *)(local_8 + 8) = *(undefined8 *)(param_1 + 8);
    FUN_001be7a8(local_8,param_1);
    local_8 = param_1;
  }
  if (*(int *)local_8 != 0) {
    while( true ) {
      while( true ) {
        if ((local_10 == *(_Rb_tree_node_base **)p_Var1) ||
           ((local_10 != (_Rb_tree_node_base *)0x0 && (*(int *)local_10 != 1)))) goto LAB_001be714;
        if (local_10 == *(_Rb_tree_node_base **)(local_18 + 0x10)) break;
        local_28 = *(int **)(local_18 + 0x10);
        if (*local_28 == 0) {
          *local_28 = 1;
          *(int *)local_18 = 0;
          FUN_001bdd64(local_18,p_Var1);
          local_28 = *(int **)(local_18 + 0x10);
        }
        if (((*(long *)(local_28 + 6) != 0) && (**(int **)(local_28 + 6) != 1)) ||
           ((*(long *)(local_28 + 4) != 0 && (**(int **)(local_28 + 4) != 1)))) {
          if ((*(long *)(local_28 + 4) == 0) || (**(int **)(local_28 + 4) == 1)) {
            **(undefined4 **)(local_28 + 6) = 1;
            *local_28 = 0;
            FUN_001bdc60(local_28,p_Var1);
            local_28 = *(int **)(local_18 + 0x10);
          }
          *local_28 = *(int *)local_18;
          *(int *)local_18 = 1;
          if (*(long *)(local_28 + 4) != 0) {
            **(undefined4 **)(local_28 + 4) = 1;
          }
          FUN_001bdd64(local_18,p_Var1);
          goto LAB_001be714;
        }
        *local_28 = 0;
        local_10 = local_18;
        local_18 = *(_Rb_tree_node_base **)(local_18 + 8);
      }
      local_20 = *(int **)(local_18 + 0x18);
      if (*local_20 == 0) {
        *local_20 = 1;
        *(int *)local_18 = 0;
        FUN_001bdc60(local_18,p_Var1);
        local_20 = *(int **)(local_18 + 0x18);
      }
      if (((*(long *)(local_20 + 4) != 0) && (**(int **)(local_20 + 4) != 1)) ||
         ((*(long *)(local_20 + 6) != 0 && (**(int **)(local_20 + 6) != 1)))) break;
      *local_20 = 0;
      local_10 = local_18;
      local_18 = *(_Rb_tree_node_base **)(local_18 + 8);
    }
    if ((*(long *)(local_20 + 6) == 0) || (**(int **)(local_20 + 6) == 1)) {
      **(undefined4 **)(local_20 + 4) = 1;
      *local_20 = 0;
      FUN_001bdd64(local_20,p_Var1);
      local_20 = *(int **)(local_18 + 0x18);
    }
    *local_20 = *(int *)local_18;
    *(int *)local_18 = 1;
    if (*(long *)(local_20 + 6) != 0) {
      **(undefined4 **)(local_20 + 6) = 1;
    }
    FUN_001bdc60(local_18,p_Var1);
LAB_001be714:
    if (local_10 != (_Rb_tree_node_base *)0x0) {
      *(int *)local_10 = 1;
    }
  }
  return local_8;
}

