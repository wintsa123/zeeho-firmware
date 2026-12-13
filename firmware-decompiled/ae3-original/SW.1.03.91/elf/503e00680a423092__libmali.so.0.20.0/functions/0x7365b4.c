// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_007365b4
// address: 0x7365b4
// body: available
// range: 0x7365b4-0x7366cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007365b4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  undefined1 auVar12 [16];
  
  p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var11 == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_0073666c:
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var3) {
      p_Var11 = (_Rb_tree_node_base *)0x0;
      goto LAB_0073665c;
    }
    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
    puVar4 = (uint *)*param_2;
    puVar5 = *(uint **)(p_Var11 + 0x20);
    uVar10 = *puVar4;
    bVar2 = puVar5[5] <= puVar4[5];
    uVar9 = puVar4[4];
    uVar8 = *puVar5;
    uVar7 = puVar5[4];
    if (puVar4[5] == puVar5[5]) goto LAB_007366b4;
  }
  else {
    puVar5 = (uint *)*param_2;
    uVar1 = puVar5[5];
    uVar10 = *puVar5;
    uVar9 = puVar5[4];
    puVar5 = *(uint **)(p_Var11 + 0x20);
    uVar6 = puVar5[5];
    uVar8 = *puVar5;
    bVar2 = uVar6 < uVar1;
    uVar7 = puVar5[4];
    if (uVar6 == uVar1) goto LAB_0073661c;
LAB_007365f0:
    p_Var3 = p_Var11;
    if (!bVar2) goto LAB_00736634;
    while (p_Var11 = *(_Rb_tree_node_base **)(p_Var3 + 0x10), p_Var11 != (_Rb_tree_node_base *)0x0)
    {
      while( true ) {
        puVar5 = *(uint **)(p_Var11 + 0x20);
        uVar6 = puVar5[5];
        uVar8 = *puVar5;
        bVar2 = uVar6 < uVar1;
        uVar7 = puVar5[4];
        if (uVar6 != uVar1) goto LAB_007365f0;
LAB_0073661c:
        bVar2 = uVar9 < uVar7;
        if (uVar7 != uVar9) goto LAB_007365f0;
        bVar2 = uVar10 < uVar8;
        p_Var3 = p_Var11;
        if (bVar2) break;
LAB_00736634:
        p_Var11 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
        if (p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0073663c;
      }
    }
LAB_0073663c:
    if (bVar2) goto LAB_0073666c;
    bVar2 = uVar6 <= uVar1;
    p_Var11 = p_Var3;
    if (uVar1 == uVar6) {
LAB_007366b4:
      bVar2 = uVar9 <= uVar7;
      if (uVar7 == uVar9) {
        bVar2 = uVar10 <= uVar8;
      }
    }
  }
  if (bVar2) {
    p_Var3 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var11 = (_Rb_tree_node_base *)0x0;
  }
LAB_0073665c:
  auVar12._8_8_ = p_Var3;
  auVar12._0_8_ = p_Var11;
  return auVar12;
}

