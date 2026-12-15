// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_009fb718
// address: 0x9fb718
// body: available
// range: 0x9fb718-0x9fbd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009fb718(long *param_1,ulong param_2,ulong param_3)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  ulong *puVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  void *pvVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  uint uVar17;
  uint uVar18;
  ulong *puVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong local_10;
  ulong local_8;
  
  lVar22 = param_1[0xc];
  if (lVar22 == 0) {
    uVar20 = *(uint *)(param_1 + 1);
    if (uVar20 == 0) {
      return 0;
    }
    uVar21 = param_3 >> 1 & 3;
    uVar18 = (uint)uVar21;
    if (uVar21 == 0) {
      uVar21 = *(ulong *)(param_3 & 0xfffffffffffffff8) | 6;
    }
    else {
      uVar5 = uVar18 - 1;
      uVar21 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
               param_3 & 0xfffffffffffffff8;
    }
    puVar19 = (ulong *)*param_1;
    lVar22 = ((long)((ulong)uVar20 * 0x18) >> 3) * -0x5555555555555555;
    puVar9 = puVar19;
    do {
      while (lVar15 = lVar22 >> 1,
            ((uint)(uVar21 >> 1) & 3 | *(uint *)((uVar21 & 0xfffffffffffffff8) + 0x18)) <
            (*(uint *)((puVar9[lVar15 * 3] & 0xfffffffffffffff8) + 0x18) |
            (uint)(puVar9[lVar15 * 3] >> 1) & 3)) {
        lVar22 = lVar15;
        if (lVar15 == 0) goto LAB_009fb938;
      }
      puVar9 = puVar9 + lVar15 * 3 + 3;
      lVar22 = (lVar22 - lVar15) + -1;
    } while (0 < lVar22);
LAB_009fb938:
    if (puVar19 == puVar9) {
      return 0;
    }
    uVar5 = *(uint *)((puVar9[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[-2] >> 1) & 3;
    if (uVar5 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3)) {
      return 0;
    }
    uVar18 = *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18) | uVar18;
    if (uVar18 <= uVar5) {
      return puVar9[-1];
    }
    local_8 = param_3;
    puVar13 = puVar9;
    if ((puVar19 + (ulong)uVar20 * 3 == puVar9) ||
       (uVar18 < (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[1] >> 1) & 3)))
    {
LAB_009fbb2c:
      uVar20 = *(uint *)((puVar13[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar13[-2] >> 1) & 3;
    }
    else {
      do {
        puVar16 = puVar13;
        puVar13 = puVar16 + 3;
        if (puVar19 + (ulong)uVar20 * 3 == puVar13) goto LAB_009fbb2c;
      } while ((*(uint *)((puVar16[4] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar16[4] >> 1) & 3)
               <= uVar18);
      uVar20 = *(uint *)((puVar16[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar16[1] >> 1) & 3;
    }
    if (uVar18 < uVar20) {
      puVar19 = puVar13 + -2;
    }
    else {
      puVar19 = &local_8;
    }
    uVar21 = *puVar19;
    puVar9[-2] = uVar21;
    lVar22 = *param_1;
    puVar19 = (ulong *)(lVar22 + (ulong)*(uint *)(param_1 + 1) * 0x18);
    puVar16 = puVar9;
    if (puVar13 != puVar19) {
      if (((*(uint *)((uVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar21 >> 1) & 3) <
           (*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3)) ||
         (puVar9[-1] != puVar13[2])) {
        lVar15 = (long)puVar19 - (long)puVar13;
      }
      else {
        puVar19 = puVar13 + 1;
        puVar13 = puVar13 + 3;
        puVar9[-2] = *puVar19;
        lVar22 = *param_1;
        lVar15 = (lVar22 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)puVar13;
      }
      if (0 < (lVar15 >> 3) * -0x5555555555555555) {
        lVar14 = 0;
        do {
          puVar2 = (undefined8 *)((long)puVar13 + lVar14);
          puVar3 = (undefined8 *)((long)puVar9 + lVar14);
          lVar14 = lVar14 + 0x18;
          uVar4 = puVar2[1];
          *puVar3 = *puVar2;
          puVar3[1] = uVar4;
          puVar3[2] = puVar2[2];
        } while (lVar14 != (lVar15 >> 3) * 8);
        lVar22 = *param_1;
        puVar16 = (ulong *)((long)puVar9 + lVar14);
      }
    }
    *(int *)(param_1 + 1) = (int)((long)puVar16 - lVar22 >> 3) * -0x55555555;
    return puVar9[-1];
  }
  if (*(long *)(lVar22 + 0x28) == 0) {
    return 0;
  }
  uVar21 = param_3 >> 1 & 3;
  uVar20 = (uint)uVar21;
  if (uVar21 == 0) {
    uVar21 = *(ulong *)(param_3 & 0xfffffffffffffff8) | 6;
  }
  else {
    uVar21 = -(ulong)(uVar20 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar20 - 1) << 1 |
             param_3 & 0xfffffffffffffff8;
  }
  p_Var11 = (_Rb_tree_node_base *)(lVar22 + 8);
  if (*(_Rb_tree_node_base **)(lVar22 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var11;
  }
  else {
    uVar17 = (uint)(uVar21 >> 1) & 3;
    uVar18 = *(uint *)((uVar21 & 0xfffffffffffffff8) + 0x18);
    uVar5 = uVar18 | uVar17;
    p_Var8 = p_Var11;
    p_Var10 = *(_Rb_tree_node_base **)(lVar22 + 0x10);
    do {
      while( true ) {
        p_Var7 = p_Var10;
        uVar6 = *(uint *)((*(ulong *)(p_Var7 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var7 + 0x20) >> 1) & 3;
        if ((uVar6 <= uVar5) &&
           ((uVar6 < uVar5 ||
            ((*(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3) <=
             (uVar20 | *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18)))))) break;
        p_Var8 = p_Var7;
        p_Var10 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        if (*(_Rb_tree_node_base **)(p_Var7 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_009fb7cc;
      }
      p_Var1 = p_Var7 + 0x18;
      p_Var7 = p_Var8;
      p_Var10 = *(_Rb_tree_node_base **)p_Var1;
    } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_009fb7cc:
    if ((p_Var11 != p_Var7) &&
       ((*(uint *)((*(ulong *)(p_Var7 + 0x20) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(p_Var7 + 0x20) >> 1) & 3) <= (uVar18 | uVar17))) {
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    }
  }
  if (*(_Rb_tree_node_base **)(lVar22 + 0x18) == p_Var7) {
    return 0;
  }
  p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
  uVar18 = *(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
           (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3;
  if (uVar18 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3)) {
    return 0;
  }
  uVar20 = *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18) | uVar20;
  if (uVar20 <= uVar18) {
    return *(ulong *)(p_Var7 + 0x30);
  }
  local_10 = param_3;
  p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
  uVar21 = *(ulong *)(p_Var7 + 0x30);
  while ((p_Var11 != p_Var8 &&
         ((*(uint *)((*(ulong *)(p_Var8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var8 + 0x28) >> 1) & 3) <= uVar20))) {
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
  }
  lVar22 = std::_Rb_tree_decrement(p_Var8);
  puVar9 = (ulong *)(lVar22 + 0x28);
  if ((*(uint *)((*(ulong *)(lVar22 + 0x28) & 0xfffffffffffffff8) + 0x18) |
      (uint)(*(ulong *)(lVar22 + 0x28) >> 1) & 3) <= uVar20) {
    puVar9 = &local_10;
  }
  *(ulong *)(p_Var7 + 0x28) = *puVar9;
  lVar22 = param_1[0xc];
  p_Var11 = (_Rb_tree_node_base *)(lVar22 + 8);
  if (p_Var11 == p_Var8) {
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    if (*(_Rb_tree_node_base **)(lVar22 + 0x18) == p_Var10) goto LAB_009fbc8c;
  }
  else {
    if (((*(uint *)((*(ulong *)(p_Var8 + 0x20) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var8 + 0x20) >> 1) & 3) <=
         (*(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3)) && (uVar21 == *(ulong *)(p_Var8 + 0x30))) {
      *(undefined8 *)(p_Var7 + 0x28) = *(undefined8 *)(p_Var8 + 0x28);
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
      lVar22 = param_1[0xc];
    }
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    if ((*(_Rb_tree_node_base **)(lVar22 + 0x18) == p_Var10) &&
       (p_Var8 == (_Rb_tree_node_base *)(lVar22 + 8))) {
      p_Var11 = p_Var8;
LAB_009fbc8c:
      FUN_009fb3a8(lVar22,*(undefined8 *)(lVar22 + 0x10));
      *(_Rb_tree_node_base **)(lVar22 + 0x18) = p_Var11;
      *(undefined8 *)(lVar22 + 0x10) = 0;
      *(_Rb_tree_node_base **)(lVar22 + 0x20) = p_Var11;
      *(undefined8 *)(lVar22 + 0x28) = 0;
      return *(ulong *)(p_Var7 + 0x30);
    }
  }
  if (p_Var8 == p_Var10) {
    return uVar21;
  }
  do {
    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
    pvVar12 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var10,(_Rb_tree_node_base *)(lVar22 + 8));
    operator_delete(pvVar12);
    *(long *)(lVar22 + 0x28) = *(long *)(lVar22 + 0x28) + -1;
    p_Var10 = p_Var11;
  } while (p_Var8 != p_Var11);
  return *(ulong *)(p_Var7 + 0x30);
}

