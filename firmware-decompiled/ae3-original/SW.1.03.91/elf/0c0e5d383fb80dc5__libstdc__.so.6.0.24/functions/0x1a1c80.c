// 功能：_List_node_base：交换对象内容。
// rea decompile_all
// name: std::__cxx1998::_List_node_base::swap
// address: 0x1a1c80
// body: available
// range: 0x1a1c80-0x1a1d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx1998::_List_node_base::swap(std::__cxx1998::_List_node_base&,
   std::__cxx1998::_List_node_base&) */

void std::__cxx1998::_List_node_base::swap(_List_node_base *param_1,_List_node_base *param_2)

{
  _List_node_base *p_Var1;
  undefined8 uVar2;
  _List_node_base *p_Var3;
  undefined8 *puVar4;
  
  p_Var1 = *(_List_node_base **)param_1;
  p_Var3 = *(_List_node_base **)param_2;
  if (p_Var1 == param_1) {
    if (param_2 != p_Var3) {
      puVar4 = *(undefined8 **)(param_2 + 8);
      *(_List_node_base **)p_Var1 = p_Var3;
      *(undefined8 **)(p_Var1 + 8) = puVar4;
      *puVar4 = p_Var1;
      *(_List_node_base **)(*(long *)p_Var1 + 8) = p_Var1;
      *(_List_node_base **)param_2 = param_2;
      *(_List_node_base **)(param_2 + 8) = param_2;
      return;
    }
  }
  else {
    if (param_2 == p_Var3) {
      puVar4 = *(undefined8 **)(param_1 + 8);
      *(_List_node_base **)param_2 = p_Var1;
      *(undefined8 **)(param_2 + 8) = puVar4;
      *puVar4 = param_2;
      *(_List_node_base **)(*(long *)param_2 + 8) = param_2;
      *(_List_node_base **)param_1 = param_1;
      *(_List_node_base **)(param_1 + 8) = param_1;
      return;
    }
    *(_List_node_base **)param_1 = p_Var3;
    *(_List_node_base **)param_2 = p_Var1;
    uVar2 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar2;
    **(undefined8 **)(param_1 + 8) = param_1;
    *(_List_node_base **)(*(long *)param_1 + 8) = param_1;
    **(undefined8 **)(param_2 + 8) = param_2;
    *(_List_node_base **)(*(long *)param_2 + 8) = param_2;
  }
  return;
}

