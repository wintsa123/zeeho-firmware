// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0069d764
// address: 0x69d764
// body: available
// range: 0x69d764-0x69db1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0069d764(long param_1,undefined8 *param_2,uint param_3)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  undefined8 *puVar6;
  ulong *puVar7;
  _Rb_tree_node_base *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  ulong *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0xb8);
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0xc0);
  p_Var10 = p_Var1;
  if (*(_Rb_tree_node_base **)(param_1 + 0xc0) == (_Rb_tree_node_base *)0x0) {
LAB_0069d7f0:
    p_Var5 = operator_new(0x58);
    *(undefined8 **)(p_Var5 + 0x20) = param_2;
    *(undefined8 *)(p_Var5 + 0x38) = 0;
    *(undefined8 *)(p_Var5 + 0x40) = 0;
    *(undefined8 *)(p_Var5 + 0x48) = 0;
    *(undefined8 *)(p_Var5 + 0x50) = 0;
    *(_Rb_tree_node_base **)(p_Var5 + 0x28) = p_Var5 + 0x38;
    *(undefined4 *)(p_Var5 + 0x30) = 0;
    *(undefined4 *)(p_Var5 + 0x34) = 4;
    auVar14 = FUN_0069d4c4(param_1 + 0xb0,p_Var10,p_Var5 + 0x20);
    p_Var8 = auVar14._8_8_;
    p_Var10 = auVar14._0_8_;
    if (p_Var8 == (_Rb_tree_node_base *)0x0) {
      if (p_Var5 + 0x38 != *(_Rb_tree_node_base **)(p_Var5 + 0x28)) {
        free(*(_Rb_tree_node_base **)(p_Var5 + 0x28));
      }
      operator_delete(p_Var5);
      goto LAB_0069d7c0;
    }
    if ((p_Var10 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var8)) {
      bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var8 + 0x20);
    }
    else {
      bVar2 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var8,p_Var1);
    *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 1;
    uVar4 = *(uint *)(p_Var5 + 0x30);
    p_Var10 = p_Var5;
  }
  else {
    do {
      while (p_Var8 = p_Var5, *(undefined8 **)(p_Var8 + 0x20) < param_2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var8 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_0069d7ac;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      p_Var10 = p_Var8;
    } while (*(_Rb_tree_node_base **)(p_Var8 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0069d7ac:
    if ((p_Var1 == p_Var10) || (param_2 < *(undefined8 **)(p_Var10 + 0x20))) goto LAB_0069d7f0;
LAB_0069d7c0:
    uVar4 = *(uint *)(p_Var10 + 0x30);
  }
  if (param_3 < uVar4) {
    return *(ulong **)(*(long *)(p_Var10 + 0x28) + (ulong)param_3 * 8);
  }
  lVar12 = param_2[4];
  puVar6 = param_2;
  if ((((uint)*param_2 >> 2 & 1) == 0) && ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) != 0)) {
    do {
      puVar6 = (undefined8 *)puVar6[1];
    } while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0);
  }
  puVar11 = (ulong *)puVar6[1];
  if ((*(short *)param_2[3] == 0) || (*(short *)param_2[3] == 0x2d)) {
    uVar3 = FUN_00a828cc(*(long *)(param_1 + 0xa0),
                         *(ulong *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x18) +
                                   ((ulong)*(uint *)(param_2[5] + 4) & 0x7fffffff) * 0x10) &
                         0xfffffffffffffff8,"",0);
    puVar7 = (ulong *)FUN_00a51ce8(*(undefined8 *)(lVar12 + 0x38),param_2);
    local_20 = puVar7;
    FUN_00a78440(puVar7[5],uVar3);
    FUN_00a240d8(lVar12 + 0x10,puVar7);
    uVar9 = *puVar11;
    puVar7[1] = (ulong)puVar11;
    *puVar7 = *puVar7 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar7;
    *puVar11 = (ulong)puVar7 | *puVar11 & 7;
    uVar4 = *(uint *)(p_Var10 + 0x30);
    if (uVar4 < *(uint *)(p_Var10 + 0x34)) goto LAB_0069d9f4;
  }
  else {
    uVar4 = *(uint *)(param_2[5] + 4);
    uVar3 = FUN_00a828cc(*(long *)(param_1 + 0xa0),
                         *(ulong *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x18) +
                                   ((ulong)uVar4 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,"",0);
    uVar13 = *(undefined8 *)(lVar12 + 0x38);
    puVar7 = (ulong *)FUN_00a510d4(uVar13,*(long *)(*(long *)(param_1 + 0xa8) + 8) + 0x3c0,
                                   param_2 + 9,0);
    FUN_00a240d8(lVar12 + 0x10,puVar7);
    uVar9 = *puVar11;
    puVar7[1] = (ulong)puVar11;
    *puVar7 = *puVar7 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar7;
    *puVar11 = (ulong)puVar7 | *puVar11 & 7;
    local_18 = 0;
    local_20 = (ulong *)CONCAT44(uVar3,0x1000000);
    local_10 = 0;
    local_8 = 0;
    FUN_00a5f49c(puVar7,uVar13,&local_20);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = (ulong *)((ulong)uVar4 << 0x20);
    FUN_00a5f49c(puVar7,uVar13,&local_20);
    uVar4 = *(uint *)(p_Var10 + 0x30);
    local_20 = puVar7;
    if (uVar4 < *(uint *)(p_Var10 + 0x34)) goto LAB_0069d9f4;
  }
  FUN_00ffe354(p_Var10 + 0x28,p_Var10 + 0x38,0,8);
  uVar4 = *(uint *)(p_Var10 + 0x30);
LAB_0069d9f4:
  *(ulong **)(*(long *)(p_Var10 + 0x28) + (ulong)uVar4 * 8) = local_20;
  *(int *)(p_Var10 + 0x30) = *(int *)(p_Var10 + 0x30) + 1;
  return puVar7;
}

