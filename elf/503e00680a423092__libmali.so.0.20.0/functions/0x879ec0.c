// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00879ec0
// address: 0x879ec0
// body: available
// range: 0x879ec0-0x87a047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00879ec0(long param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  bool bVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_00879f7c:
    p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var7 != p_Var8) {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      bVar2 = *param_2 <= *(ulong *)(p_Var4 + 0x20);
      bVar3 = *(ulong *)(p_Var4 + 0x20) == *param_2;
      p_Var8 = p_Var7;
joined_r0x00879fa0:
      if ((bVar2) &&
         (((bVar2 && !bVar3 || ((uint)param_2[1] <= *(uint *)(p_Var4 + 0x28))) ||
          (p_Var4 = (_Rb_tree_node_base *)0x0, p_Var8 == (_Rb_tree_node_base *)0x0)))) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = p_Var4;
        return auVar9;
      }
    }
    if (p_Var1 == p_Var8) {
      bVar2 = true;
    }
    else {
      bVar2 = true;
      if ((*(ulong *)(p_Var8 + 0x20) <= *param_2) &&
         (bVar2 = false, *param_2 <= *(ulong *)(p_Var8 + 0x20))) {
        bVar2 = (uint)param_2[1] < *(uint *)(p_Var8 + 0x28);
      }
    }
    auVar10._0_8_ = operator_new(0x30);
    uVar5 = param_2[1];
    *(ulong *)(auVar10._0_8_ + 0x20) = *param_2;
    *(ulong *)(auVar10._0_8_ + 0x28) = uVar5;
    std::_Rb_tree_insert_and_rebalance(bVar2,auVar10._0_8_,p_Var8,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    auVar10._8_8_ = 1;
    return auVar10;
  }
  uVar6 = *param_2;
  uVar5 = *(ulong *)(p_Var7 + 0x20);
  bVar2 = uVar6 <= uVar5;
  if (uVar6 < uVar5) goto LAB_00879f28;
  do {
    bVar3 = false;
    if ((bVar2) && ((uint)param_2[1] < *(uint *)(p_Var7 + 0x28))) goto LAB_00879f28;
    p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
    p_Var4 = p_Var7;
    while( true ) {
      p_Var7 = p_Var8;
      if (p_Var7 == (_Rb_tree_node_base *)0x0) {
        p_Var7 = p_Var4;
        if (bVar3) goto LAB_00879f7c;
        bVar2 = uVar6 <= uVar5;
        bVar3 = uVar5 == uVar6;
        p_Var8 = p_Var4;
        goto joined_r0x00879fa0;
      }
      uVar5 = *(ulong *)(p_Var7 + 0x20);
      bVar2 = uVar6 <= uVar5;
      if (!bVar2 || uVar5 == uVar6) break;
LAB_00879f28:
      bVar3 = true;
      p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      p_Var4 = p_Var7;
    }
  } while( true );
}

