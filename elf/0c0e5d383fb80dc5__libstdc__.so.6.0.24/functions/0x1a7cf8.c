// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: std::_Rb_tree_insert_and_rebalance
// address: 0x1a7cf8
// body: available
// range: 0x1a7cf8-0x1a7f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  long lVar3;
  _Rb_tree_node_base *p_Var4;
  long lVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;
  
  *(undefined4 *)param_2 = 0;
  *(_Rb_tree_node_base **)(param_2 + 8) = param_3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  if (param_1) {
    *(_Rb_tree_node_base **)(param_3 + 0x10) = param_2;
    if (param_4 == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
      *(_Rb_tree_node_base **)(param_4 + 0x18) = param_2;
    }
    else if (*(_Rb_tree_node_base **)(param_4 + 0x10) == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 0x10) = param_2;
    }
  }
  else {
    *(_Rb_tree_node_base **)(param_3 + 0x18) = param_2;
    if (*(_Rb_tree_node_base **)(param_4 + 0x18) == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 0x18) = param_2;
    }
  }
  p_Var6 = *(_Rb_tree_node_base **)(param_4 + 8);
  while( true ) {
    if (param_2 == p_Var6) {
      *(int *)param_2 = 1;
      return;
    }
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    if (*(int *)p_Var2 != 0) break;
    p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    p_Var4 = *(_Rb_tree_node_base **)(p_Var1 + 0x10);
    if (p_Var2 == p_Var4) {
      piVar9 = *(int **)(p_Var1 + 0x18);
      if ((piVar9 == (int *)0x0) || (*piVar9 != 0)) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x18);
        p_Var6 = p_Var2;
        p_Var8 = p_Var7;
        if (p_Var7 == param_2) {
          lVar3 = *(long *)(param_2 + 0x10);
          *(long *)(p_Var2 + 0x18) = lVar3;
          p_Var6 = p_Var1;
          if (lVar3 != 0) {
            *(_Rb_tree_node_base **)(lVar3 + 8) = p_Var2;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          }
          *(_Rb_tree_node_base **)(param_2 + 8) = p_Var6;
          if (p_Var2 == *(_Rb_tree_node_base **)(param_4 + 8)) {
            *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
          }
          else {
            lVar3 = *(long *)(p_Var2 + 8);
            if (p_Var2 == *(_Rb_tree_node_base **)(lVar3 + 0x10)) {
              *(_Rb_tree_node_base **)(lVar3 + 0x10) = param_2;
            }
            else {
              *(_Rb_tree_node_base **)(lVar3 + 0x18) = param_2;
            }
          }
          *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var2;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var1 + 0x10);
          p_Var8 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
          *(_Rb_tree_node_base **)(p_Var2 + 8) = param_2;
          param_2 = p_Var2;
          p_Var4 = p_Var7;
        }
        *(int *)p_Var4 = 1;
        *(int *)p_Var1 = 0;
        *(_Rb_tree_node_base **)(p_Var1 + 0x10) = p_Var8;
        if (p_Var8 != (_Rb_tree_node_base *)0x0) {
          *(_Rb_tree_node_base **)(p_Var8 + 8) = p_Var1;
        }
        *(undefined8 *)(p_Var6 + 8) = *(undefined8 *)(p_Var1 + 8);
        if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 8)) {
          *(_Rb_tree_node_base **)(param_4 + 8) = p_Var6;
        }
        else {
          lVar3 = *(long *)(p_Var1 + 8);
          if (p_Var1 == *(_Rb_tree_node_base **)(lVar3 + 0x18)) {
            *(_Rb_tree_node_base **)(lVar3 + 0x18) = p_Var6;
          }
          else {
            *(_Rb_tree_node_base **)(lVar3 + 0x10) = p_Var6;
          }
        }
        *(_Rb_tree_node_base **)(p_Var6 + 0x18) = p_Var1;
        *(_Rb_tree_node_base **)(p_Var1 + 8) = p_Var6;
        p_Var6 = *(_Rb_tree_node_base **)(param_4 + 8);
      }
      else {
        *(int *)p_Var2 = 1;
        *piVar9 = 1;
        *(int *)p_Var1 = 0;
        param_2 = p_Var1;
      }
    }
    else if ((p_Var4 == (_Rb_tree_node_base *)0x0) || (*(int *)p_Var4 != 0)) {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
      if (p_Var6 == param_2) {
        lVar3 = *(long *)(param_2 + 0x18);
        *(long *)(p_Var2 + 0x10) = lVar3;
        p_Var4 = p_Var1;
        if (lVar3 != 0) {
          *(_Rb_tree_node_base **)(lVar3 + 8) = p_Var2;
          p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        }
        *(_Rb_tree_node_base **)(param_2 + 8) = p_Var4;
        if (p_Var2 == *(_Rb_tree_node_base **)(param_4 + 8)) {
          *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
        }
        else {
          lVar3 = *(long *)(p_Var2 + 8);
          if (p_Var2 == *(_Rb_tree_node_base **)(lVar3 + 0x18)) {
            *(_Rb_tree_node_base **)(lVar3 + 0x18) = param_2;
          }
          else {
            *(_Rb_tree_node_base **)(lVar3 + 0x10) = param_2;
          }
        }
        *(_Rb_tree_node_base **)(param_2 + 0x18) = p_Var2;
        *(_Rb_tree_node_base **)(p_Var2 + 8) = param_2;
        param_2 = p_Var2;
        p_Var2 = p_Var6;
      }
      lVar5 = *(long *)(p_Var1 + 0x18);
      *(int *)p_Var2 = 1;
      lVar3 = *(long *)(lVar5 + 0x10);
      *(int *)p_Var1 = 0;
      *(long *)(p_Var1 + 0x18) = lVar3;
      if (lVar3 != 0) {
        *(_Rb_tree_node_base **)(lVar3 + 8) = p_Var1;
      }
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(p_Var1 + 8);
      if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 8)) {
        *(long *)(param_4 + 8) = lVar5;
      }
      else {
        lVar3 = *(long *)(p_Var1 + 8);
        if (p_Var1 == *(_Rb_tree_node_base **)(lVar3 + 0x10)) {
          *(long *)(lVar3 + 0x10) = lVar5;
        }
        else {
          *(long *)(lVar3 + 0x18) = lVar5;
        }
      }
      *(_Rb_tree_node_base **)(lVar5 + 0x10) = p_Var1;
      *(long *)(p_Var1 + 8) = lVar5;
      p_Var6 = *(_Rb_tree_node_base **)(param_4 + 8);
    }
    else {
      *(int *)p_Var2 = 1;
      *(int *)p_Var4 = 1;
      *(int *)p_Var1 = 0;
      param_2 = p_Var1;
    }
  }
  *(int *)p_Var6 = 1;
  return;
}

