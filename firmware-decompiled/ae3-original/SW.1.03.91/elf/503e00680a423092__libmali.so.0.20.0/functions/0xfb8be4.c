// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00fb8be4
// address: 0xfb8be4
// body: available
// range: 0xfb8be4-0xfb8e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfb8dbc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb8be4(long param_1,ulong param_2,undefined4 param_3,undefined4 param_4)

{
  ulong *puVar1;
  _Rb_tree_node_base *p_Var2;
  bool bVar3;
  ulong *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  long lVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  
  *(ulong *)(param_1 + 0x80) = param_2;
  puVar4 = operator_new(0x2c0);
  puVar1 = puVar4 + 4;
  *(undefined4 *)(puVar4 + 1) = param_3;
  *(undefined4 *)((long)puVar4 + 0xc) = param_4;
  *puVar4 = param_2;
  puVar4[2] = (ulong)puVar1;
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined4 *)((long)puVar4 + 0x1c) = 0;
  *(undefined4 *)(puVar4 + 8) = 1;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[5] = 0;
  puVar4[4] = (ulong)&PTR_LAB_013968c0;
  puVar4[9] = (ulong)(puVar4 + 2);
  FUN_0101efd8(puVar1,0,0,0);
  puVar4[10] = (ulong)(puVar4 + 0xc);
  *(undefined4 *)(puVar4 + 0xb) = 0;
  *(undefined4 *)((long)puVar4 + 0x5c) = 0x10;
  *(undefined4 *)(puVar4 + 0x4d) = 0;
  puVar4[0x4f] = (ulong)(puVar4 + 0x4d);
  puVar4[0x50] = (ulong)(puVar4 + 0x4d);
  puVar4[0x4e] = 0;
  puVar4[0x51] = 0;
  *(undefined4 *)(puVar4 + 0x53) = 0;
  puVar4[0x54] = 0;
  puVar4[0x57] = 0;
  puVar4[0x55] = (ulong)(puVar4 + 0x53);
  puVar4[0x56] = (ulong)(puVar4 + 0x53);
  if (*(uint *)((long)puVar4 + 0x1c) < 0x400) {
    FUN_00ffe354(puVar4 + 2,puVar1,0x400,1);
  }
  p_Var2 = (_Rb_tree_node_base *)(param_1 + 0x58);
  p_Var5 = operator_new(0x30);
  *(ulong *)(p_Var5 + 0x20) = param_2;
  *(ulong **)(p_Var5 + 0x28) = puVar4;
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x60);
  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
    p_Var9 = p_Var2;
LAB_00fb8dc4:
    if (p_Var9 == *(_Rb_tree_node_base **)(param_1 + 0x68)) goto LAB_00fb8de8;
    lVar7 = std::_Rb_tree_decrement(p_Var9);
    uVar8 = *(ulong *)(lVar7 + 0x20);
  }
  else {
    uVar8 = *(ulong *)(p_Var9 + 0x20);
    while( true ) {
      if (uVar8 <= param_2) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      uVar8 = *(ulong *)(p_Var6 + 0x20);
      p_Var9 = p_Var6;
    }
    if (uVar8 > param_2) goto LAB_00fb8dc4;
  }
  if ((param_2 <= uVar8) || (p_Var9 == (_Rb_tree_node_base *)0x0)) {
    FUN_006ecf8c(puVar4 + 0x52,puVar4[0x54]);
    FUN_006ece2c(puVar4 + 0x4c,puVar4[0x4e]);
    if (puVar4 + 0xc != (ulong *)puVar4[10]) {
      free((ulong *)puVar4[10]);
    }
    puVar4[4] = (ulong)&DAT_013b0710;
    FUN_0101eec8(puVar1);
    if (puVar1 != (ulong *)puVar4[2]) {
      free((ulong *)puVar4[2]);
    }
    operator_delete(puVar4);
    operator_delete(p_Var5);
    return;
  }
LAB_00fb8de8:
  if (p_Var9 == p_Var2) {
    bVar3 = true;
  }
  else {
    bVar3 = param_2 < *(ulong *)(p_Var9 + 0x20);
  }
  std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var9,p_Var2);
  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
  return;
}

