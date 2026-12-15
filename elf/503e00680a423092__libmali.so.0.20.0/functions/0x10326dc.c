// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: std::_Rb_tree_insert_and_rebalance
// address: 0x10326dc
// body: available
// range: 0x10326dc-0x1032853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  
  *(_Rb_tree_node_base **)(param_2 + 8) = param_3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  p_Var1 = param_4 + 8;
  *(undefined4 *)param_2 = 0;
  if (param_1) {
    *(_Rb_tree_node_base **)(param_3 + 0x10) = param_2;
    if (param_3 == param_4) {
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
  p_Var3 = *(_Rb_tree_node_base **)(param_4 + 8);
  do {
    while( true ) {
      if ((param_2 == p_Var3) ||
         (p_Var4 = *(_Rb_tree_node_base **)(param_2 + 8), *(int *)p_Var4 != 0)) {
        *(int *)p_Var3 = 1;
        return;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
      if (p_Var4 == p_Var2) break;
      if ((p_Var2 == (_Rb_tree_node_base *)0x0) || (*(int *)p_Var2 != 0)) {
        p_Var3 = p_Var4;
        if (*(_Rb_tree_node_base **)(p_Var4 + 0x10) == param_2) {
          FUN_0103253c(p_Var4,p_Var1);
          p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          param_2 = p_Var4;
        }
        *(int *)p_Var3 = 1;
        *(int *)p_Var5 = 0;
        FUN_010324dc(p_Var5,p_Var1);
        p_Var3 = *(_Rb_tree_node_base **)(param_4 + 8);
      }
      else {
LAB_01032764:
        *(int *)p_Var4 = 1;
        *(int *)p_Var2 = 1;
        *(int *)p_Var5 = 0;
        param_2 = p_Var5;
      }
    }
    p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
    if ((p_Var2 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var2 == 0)) goto LAB_01032764;
    p_Var3 = p_Var4;
    if (*(_Rb_tree_node_base **)(p_Var4 + 0x18) == param_2) {
      FUN_010324dc(p_Var4,p_Var1);
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      param_2 = p_Var4;
    }
    *(int *)p_Var3 = 1;
    *(int *)p_Var5 = 0;
    FUN_0103253c(p_Var5,p_Var1);
    p_Var3 = *(_Rb_tree_node_base **)(param_4 + 8);
  } while( true );
}

