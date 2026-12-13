// 功能：功能未能确认；可见对 std::_Rb_tree_rebalance_for_erase 的调用。
// rea decompile_all
// name: FUN_009a7924
// address: 0x9a7924
// body: available
// range: 0x9a7924-0x9a7a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a7924(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 *puVar2;
  _Rb_tree_node_base *p_Var3;
  long *plVar4;
  void *pvVar5;
  _Rb_tree_node_base *p_Var6;
  undefined8 *puVar7;
  _Rb_tree_node_base *p_Var8;
  undefined8 local_10;
  undefined8 uStack_8;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (*(_Rb_tree_node_base **)(param_1 + 0x10) != (_Rb_tree_node_base *)0x0) {
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    p_Var8 = p_Var1;
    do {
      while (p_Var6 = p_Var3, param_2 <= *(uint *)(p_Var6 + 0x20)) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
        p_Var8 = p_Var6;
        if (*(_Rb_tree_node_base **)(p_Var6 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_009a7960;
      }
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var6 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_009a7960:
    if ((p_Var1 != p_Var8) && (*(uint *)(p_Var8 + 0x20) <= param_2)) {
      puVar7 = *(undefined8 **)(p_Var8 + 0x28);
      puVar2 = puVar7 + (ulong)*(uint *)(p_Var8 + 0x30) * 2;
      for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
        local_10 = *puVar7;
        uStack_8 = puVar7[1];
        plVar4 = (long *)FUN_009a70c0(param_3,&local_10);
        *(undefined8 *)(*plVar4 + (ulong)*(uint *)(plVar4 + 1) * 0x10 + -8) = param_4;
      }
      pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var8,p_Var1);
      if (*(void **)((long)pvVar5 + 0x28) != (void *)((long)pvVar5 + 0x38)) {
        free(*(void **)((long)pvVar5 + 0x28));
      }
      operator_delete(pvVar5);
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
    }
  }
  return;
}

