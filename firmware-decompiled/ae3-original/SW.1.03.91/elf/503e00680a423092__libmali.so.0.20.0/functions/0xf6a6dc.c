// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00f6a6dc
// address: 0xf6a6dc
// body: available
// range: 0xf6a6dc-0xf6a867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6a854 to 0xf6a590 FUN_00f6a590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6a6dc(long param_1,undefined8 *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 200);
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xd0);
  uVar3 = *(uint *)(param_2 + 1);
  lVar10 = (*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3) * -0x5555555555555555;
  lVar9 = lVar10 + 1;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_00f6a7c4:
    if (*(_Rb_tree_node_base **)(param_1 + 0xd8) != p_Var7) {
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      uVar4 = *(uint *)(p_Var6 + 0x20);
      goto joined_r0x00f6a7e4;
    }
LAB_00f6a7ec:
    if (p_Var1 == p_Var7) {
      bVar5 = true;
    }
    else {
      bVar5 = uVar3 < *(uint *)(p_Var7 + 0x20);
    }
    p_Var6 = operator_new(0x38);
    *(uint *)(p_Var6 + 0x20) = uVar3;
    *(long *)(p_Var6 + 0x28) = lVar10;
    *(long *)(p_Var6 + 0x30) = lVar9;
    std::_Rb_tree_insert_and_rebalance(bVar5,p_Var6,p_Var7,p_Var1);
    *(long *)(param_1 + 0xe8) = *(long *)(param_1 + 0xe8) + 1;
  }
  else {
    uVar4 = *(uint *)(p_Var6 + 0x20);
    while( true ) {
      if (uVar4 <= uVar3) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      }
      if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
      uVar4 = *(uint *)(p_Var7 + 0x20);
      p_Var6 = p_Var7;
    }
    p_Var7 = p_Var6;
    if (uVar4 > uVar3) goto LAB_00f6a7c4;
joined_r0x00f6a7e4:
    if (uVar4 < uVar3) {
      if (p_Var7 != (_Rb_tree_node_base *)0x0) goto LAB_00f6a7ec;
      p_Var6 = (_Rb_tree_node_base *)0x0;
    }
    *(long *)(p_Var6 + 0x30) = lVar9;
  }
  puVar8 = *(undefined8 **)(param_1 + 0xf8);
  if (puVar8 == *(undefined8 **)(param_1 + 0x100)) {
    FUN_00f6a590(param_1 + 0xf0,param_2);
    return;
  }
  lVar9 = 0;
  if (puVar8 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    puVar8[2] = param_2[2];
    lVar9 = *(long *)(param_1 + 0xf8);
  }
  *(long *)(param_1 + 0xf8) = lVar9 + 0x18;
  return;
}

