// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、memcpy 的调用。
// rea decompile_all
// name: FUN_00a91e70
// address: 0xa91e70
// body: available
// range: 0xa91e70-0xa9204b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00a91e70(long param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  bool bVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  ulong *__src;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
  }
  else {
    uVar6 = *param_2;
    uVar5 = *(ulong *)(p_Var7 + 0x20);
    while( true ) {
      if (uVar5 <= uVar6) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      }
      else {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
      uVar5 = *(ulong *)(p_Var4 + 0x20);
      p_Var7 = p_Var4;
    }
    if (uVar5 <= uVar6) {
      p_Var4 = p_Var7;
      if (uVar6 <= uVar5) goto LAB_00a91ee0;
      goto LAB_00a91f30;
    }
  }
  if ((*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var7) &&
     (p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7),
     *param_2 <= *(ulong *)(p_Var4 + 0x20))) {
LAB_00a91ee0:
    auVar8._8_8_ = 0;
    auVar8._0_8_ = p_Var4;
    return auVar8;
  }
LAB_00a91f30:
  if (p_Var1 == p_Var7) {
    bVar3 = true;
  }
  else {
    bVar3 = *param_2 < *(ulong *)(p_Var7 + 0x20);
  }
  auVar9._0_8_ = operator_new(0x58);
  p_Var4 = auVar9._0_8_ + 0x38;
  *(ulong *)(auVar9._0_8_ + 0x20) = *param_2;
  *(_Rb_tree_node_base **)(auVar9._0_8_ + 0x28) = p_Var4;
  *(undefined4 *)(auVar9._0_8_ + 0x30) = 0;
  *(undefined4 *)(auVar9._0_8_ + 0x34) = 4;
  uVar2 = (uint)param_2[2];
  if ((uVar2 != 0) && (auVar9._0_8_ + 0x28 != (_Rb_tree_node_base *)(param_2 + 1))) {
    __src = (ulong *)param_2[1];
    if (__src == param_2 + 3) {
      uVar5 = (ulong)uVar2;
      if (4 < uVar5) {
        FUN_00ffe354(auVar9._0_8_ + 0x28,p_Var4,uVar5,8);
        __src = (ulong *)param_2[1];
        p_Var4 = *(_Rb_tree_node_base **)(auVar9._0_8_ + 0x28);
        uVar5 = (ulong)(uint)param_2[2];
      }
      if (uVar5 != 0) {
        memcpy(p_Var4,__src,uVar5 << 3);
      }
      *(uint *)(auVar9._0_8_ + 0x30) = uVar2;
      *(undefined4 *)(param_2 + 2) = 0;
    }
    else {
      *(ulong **)(auVar9._0_8_ + 0x28) = __src;
      *(int *)(auVar9._0_8_ + 0x30) = (int)param_2[2];
      *(undefined4 *)(auVar9._0_8_ + 0x34) = *(undefined4 *)((long)param_2 + 0x14);
      param_2[1] = (ulong)(param_2 + 3);
      *(undefined4 *)((long)param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 2) = 0;
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar3,auVar9._0_8_,p_Var7,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar9._8_8_ = 1;
  return auVar9;
}

