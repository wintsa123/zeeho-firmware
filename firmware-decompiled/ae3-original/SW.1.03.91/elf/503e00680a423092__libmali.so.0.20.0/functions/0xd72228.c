// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00d72228
// address: 0xd72228
// body: available
// range: 0xd72228-0xd72427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00d72228(long param_1,ulong param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  ulong *puVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  void *pvVar7;
  _Rb_tree_node_base *p_Var8;
  void *pvVar9;
  void *pvVar10;
  undefined1 auVar11 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x10);
  p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  p_Var8 = p_Var1;
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == (_Rb_tree_node_base *)0x0) {
LAB_00d72298:
    p_Var4 = operator_new(0x30);
    *(ulong *)(p_Var4 + 0x20) = param_2;
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    auVar11 = FUN_00d71f88(param_1 + 8,p_Var8,p_Var4 + 0x20);
    p_Var5 = auVar11._8_8_;
    p_Var8 = auVar11._0_8_;
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
      if ((p_Var8 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var5)) {
        bVar2 = *(ulong *)(p_Var4 + 0x20) < *(ulong *)(p_Var5 + 0x20);
      }
      else {
        bVar2 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var5,p_Var1);
      *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 1;
      puVar3 = *(ulong **)(p_Var4 + 0x28);
      p_Var8 = p_Var4;
      goto joined_r0x00d72304;
    }
    pvVar10 = *(void **)(p_Var4 + 0x28);
    if (pvVar10 != (void *)0x0) {
      pvVar7 = *(void **)((long)pvVar10 + 8);
      pvVar9 = *(void **)((long)pvVar10 + 0x10);
      if (pvVar7 != pvVar9) {
        do {
          lVar6 = *(long *)((long)pvVar7 + 0x10);
          if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
            FUN_00f0f6e0(pvVar7);
          }
          pvVar7 = (void *)((long)pvVar7 + 0x20);
        } while (pvVar9 != pvVar7);
        pvVar9 = *(void **)((long)pvVar10 + 8);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      operator_delete(pvVar10);
    }
    operator_delete(p_Var4);
  }
  else {
    do {
      while (p_Var5 = p_Var4, param_2 <= *(ulong *)(p_Var5 + 0x20)) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var8 = p_Var5;
        if (*(_Rb_tree_node_base **)(p_Var5 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_00d72268;
      }
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var5 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00d72268:
    if ((p_Var1 == p_Var8) || (param_2 < *(ulong *)(p_Var8 + 0x20))) goto LAB_00d72298;
  }
  puVar3 = *(ulong **)(p_Var8 + 0x28);
joined_r0x00d72304:
  if (puVar3 == (ulong *)0x0) {
    puVar3 = operator_new(0x28);
    *puVar3 = param_2;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
    pvVar10 = *(void **)(p_Var8 + 0x28);
    *(ulong **)(p_Var8 + 0x28) = puVar3;
    if (pvVar10 != (void *)0x0) {
      pvVar7 = *(void **)((long)pvVar10 + 8);
      pvVar9 = *(void **)((long)pvVar10 + 0x10);
      if (pvVar7 != pvVar9) {
        do {
          lVar6 = *(long *)((long)pvVar7 + 0x10);
          if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
            FUN_00f0f6e0(pvVar7);
          }
          pvVar7 = (void *)((long)pvVar7 + 0x20);
        } while (pvVar9 != pvVar7);
        pvVar9 = *(void **)((long)pvVar10 + 8);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      operator_delete(pvVar10);
      puVar3 = *(ulong **)(p_Var8 + 0x28);
    }
  }
  return puVar3;
}

