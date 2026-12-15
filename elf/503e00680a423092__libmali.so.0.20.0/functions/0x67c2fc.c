// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0067c2fc
// address: 0x67c2fc
// body: available
// range: 0x67c2fc-0x67c527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0067c2fc(long param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    uVar8 = (uint)param_2[2];
    uVar7 = *(uint *)(p_Var5 + 0x30);
    bVar4 = uVar7 <= uVar8;
    if (!bVar4) goto LAB_0067c378;
    do {
      bVar3 = false;
      if (!bVar4 || uVar8 == uVar7) {
        if (param_2[1] < *(ulong *)(p_Var5 + 0x28)) goto LAB_0067c378;
        if ((param_2[1] <= *(ulong *)(p_Var5 + 0x28)) && (*param_2 < *(ulong *)(p_Var5 + 0x20)))
        goto LAB_0067c378;
      }
      p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      p_Var6 = p_Var5;
      while( true ) {
        p_Var5 = p_Var9;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) {
          p_Var5 = p_Var6;
          if (!bVar3) goto LAB_0067c390;
          goto LAB_0067c3b8;
        }
        uVar7 = *(uint *)(p_Var5 + 0x30);
        bVar4 = true;
        if (uVar7 <= uVar8) break;
LAB_0067c378:
        bVar3 = true;
        p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var6 = p_Var5;
      }
    } while( true );
  }
  p_Var5 = p_Var1;
LAB_0067c3b8:
  p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  if (p_Var5 != p_Var9) {
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    uVar8 = (uint)param_2[2];
    uVar7 = *(uint *)(p_Var6 + 0x30);
LAB_0067c390:
    p_Var9 = p_Var5;
    if (uVar8 <= uVar7) {
      if (uVar7 <= uVar8) {
        if ((*(ulong *)(p_Var6 + 0x28) < param_2[1]) ||
           ((*(ulong *)(p_Var6 + 0x28) <= param_2[1] && (*(ulong *)(p_Var6 + 0x20) < *param_2)))) {
          if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_0067c3f0;
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
      }
      auVar10._8_8_ = 0;
      auVar10._0_8_ = p_Var6;
      return auVar10;
    }
  }
LAB_0067c3f0:
  if (p_Var1 == p_Var9) {
    bVar4 = true;
  }
  else {
    bVar4 = true;
    if ((*(uint *)(p_Var9 + 0x30) <= (uint)param_2[2]) &&
       (bVar4 = false, (uint)param_2[2] <= *(uint *)(p_Var9 + 0x30))) {
      bVar4 = true;
      if ((*(ulong *)(p_Var9 + 0x28) <= param_2[1]) &&
         (bVar4 = false, param_2[1] <= *(ulong *)(p_Var9 + 0x28))) {
        bVar4 = *param_2 < *(ulong *)(p_Var9 + 0x20);
      }
    }
  }
  auVar11._0_8_ = operator_new(0x88);
  uVar2 = param_2[1];
  *(ulong *)(auVar11._0_8_ + 0x20) = *param_2;
  *(ulong *)(auVar11._0_8_ + 0x28) = uVar2;
  *(ulong *)(auVar11._0_8_ + 0x30) = param_2[2];
  *(ulong *)(auVar11._0_8_ + 0x38) = param_2[3];
  *(ulong *)(auVar11._0_8_ + 0x40) = param_2[4];
  uVar2 = param_2[6];
  *(ulong *)(auVar11._0_8_ + 0x48) = param_2[5];
  *(ulong *)(auVar11._0_8_ + 0x50) = uVar2;
  *(int *)(auVar11._0_8_ + 0x58) = (int)param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(ulong *)(auVar11._0_8_ + 0x60) = param_2[8];
  *(ulong *)(auVar11._0_8_ + 0x68) = param_2[9];
  uVar2 = param_2[0xb];
  *(ulong *)(auVar11._0_8_ + 0x70) = param_2[10];
  *(ulong *)(auVar11._0_8_ + 0x78) = uVar2;
  *(int *)(auVar11._0_8_ + 0x80) = (int)param_2[0xc];
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  std::_Rb_tree_insert_and_rebalance(bVar4,auVar11._0_8_,p_Var9,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar11._8_8_ = 1;
  return auVar11;
}

