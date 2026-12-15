// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00abce58
// address: 0xabce58
// body: available
// range: 0xabce58-0xabcffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00abce58(undefined8 *param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  code *pcVar7;
  _Rb_tree_node_base *p_Var8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0xe);
  p_Var5 = (_Rb_tree_node_base *)param_1[0xf];
  p_Var8 = p_Var1;
  if ((_Rb_tree_node_base *)param_1[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00abcec8:
    p_Var5 = operator_new(0x30);
    *(int *)(p_Var5 + 0x20) = param_2;
    *(undefined8 *)(p_Var5 + 0x28) = 0;
    auVar10 = FUN_00abcbb8(param_1 + 0xd,p_Var8,p_Var5 + 0x20);
    p_Var6 = auVar10._8_8_;
    p_Var8 = auVar10._0_8_;
    if (p_Var6 != (_Rb_tree_node_base *)0x0) {
      if ((p_Var8 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var6)) {
        bVar2 = *(int *)(p_Var5 + 0x20) < *(int *)(p_Var6 + 0x20);
      }
      else {
        bVar2 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var6,p_Var1);
      param_1[0x12] = param_1[0x12] + 1;
      puVar4 = *(undefined8 **)(p_Var5 + 0x28);
      p_Var8 = p_Var5;
      goto joined_r0x00abcf38;
    }
    if (*(long **)(p_Var5 + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(p_Var5 + 0x28) + 0x10))();
    }
    operator_delete(p_Var5);
  }
  else {
    do {
      while (p_Var6 = p_Var5, *(int *)(p_Var6 + 0x20) < param_2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var6 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_00abce98;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      p_Var8 = p_Var6;
    } while (*(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00abce98:
    if ((p_Var1 == p_Var8) || (param_2 < *(int *)(p_Var8 + 0x20))) goto LAB_00abcec8;
  }
  puVar4 = *(undefined8 **)(p_Var8 + 0x28);
joined_r0x00abcf38:
  if (puVar4 == (undefined8 *)0x0) {
    plVar9 = (long *)*param_1;
    puVar4 = operator_new(0x18);
    *puVar4 = &PTR_FUN_01385a90;
    *(undefined4 *)(puVar4 + 1) = 4;
    uVar3 = 0;
    pcVar7 = *(code **)(*plVar9 + 0x200);
    if (pcVar7 != (code *)&LAB_006616cc) {
      uVar3 = (*pcVar7)(plVar9);
    }
    *(undefined4 *)((long)puVar4 + 0xc) = uVar3;
    *(int *)(puVar4 + 2) = param_2;
    *puVar4 = &PTR_FUN_01385ad0;
    plVar9 = *(long **)(p_Var8 + 0x28);
    *(undefined8 **)(p_Var8 + 0x28) = puVar4;
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x10))();
      puVar4 = *(undefined8 **)(p_Var8 + 0x28);
    }
  }
  return puVar4;
}

