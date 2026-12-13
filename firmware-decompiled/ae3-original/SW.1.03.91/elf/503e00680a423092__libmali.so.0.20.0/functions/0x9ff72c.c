// 功能：功能未能确认；可见对 memmove、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_009ff72c
// address: 0x9ff72c
// body: available
// range: 0x9ff72c-0x9ffc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009ff72c(long *param_1,ulong param_2)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  size_t __n;
  ulong uVar10;
  _Rb_tree_node_base *p_Var11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  lVar12 = param_1[0xc];
  local_8 = param_2;
  if (lVar12 == 0) {
    uVar4 = *(ulong *)(param_2 + 8);
    local_20 = uVar4;
    puVar7 = (ulong *)FUN_009f8ac0(param_1,uVar4);
    uVar9 = *(uint *)(param_1 + 1);
    lVar12 = *param_1;
    puVar8 = (ulong *)(lVar12 + (ulong)uVar9 * 0x18);
    if (puVar7 == puVar8) {
      local_10 = uVar4 & 0xfffffffffffffff8 | 6;
      local_18 = uVar4;
      if (*(uint *)((long)param_1 + 0xc) <= uVar9) {
        FUN_00ffe354(param_1,param_1 + 2,0,0x18);
        puVar7 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
      }
      *puVar7 = local_18;
      puVar7[1] = local_10;
      puVar7[2] = local_8;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return param_2;
    }
    uVar10 = *puVar7;
    uVar13 = uVar4 & 0xfffffffffffffff8;
    if (uVar13 == (uVar10 & 0xfffffffffffffff8)) {
      if ((*(uint *)(uVar13 + 0x18) | (uint)(uVar10 >> 1) & 3) <
          (*(uint *)(uVar13 + 0x18) | (uint)(uVar4 >> 1) & 3)) {
        puVar8 = puVar7;
      }
      else {
        puVar8 = &local_20;
      }
      if (uVar10 == *puVar8) {
        return puVar7[2];
      }
      *(ulong *)(puVar7[2] + 8) = *puVar8;
      *puVar7 = *(ulong *)(puVar7[2] + 8);
      return puVar7[2];
    }
    local_18 = uVar4;
    local_10 = uVar13 | 6;
    if (*(uint *)((long)param_1 + 0xc) <= uVar9) {
      FUN_00ffe354(param_1,param_1 + 2,0,0x18);
      uVar9 = *(uint *)(param_1 + 1);
      puVar7 = (ulong *)((long)puVar7 + (*param_1 - lVar12));
      puVar8 = (ulong *)(*param_1 + (ulong)uVar9 * 0x18);
    }
    lVar12 = 0;
    if (puVar8 != (ulong *)0x0) {
      *puVar8 = puVar8[-3];
      puVar8[1] = puVar8[-2];
      puVar8[2] = puVar8[-1];
      uVar9 = *(uint *)(param_1 + 1);
      lVar12 = *param_1 + (ulong)uVar9 * 0x18;
    }
    __n = (lVar12 + -0x18) - (long)puVar7;
    if (0 < ((long)__n >> 3) * -0x5555555555555555) {
      memmove((void *)(lVar12 - __n),(void *)((lVar12 - __n) + -0x18),__n);
      uVar9 = *(uint *)(param_1 + 1);
    }
    puVar8 = &local_18;
    *(uint *)(param_1 + 1) = uVar9 + 1;
    if ((puVar7 <= puVar8) && (puVar8 < (ulong *)(*param_1 + (ulong)(uVar9 + 1) * 0x18))) {
      puVar8 = (ulong *)register0x00000008;
    }
    uVar4 = *puVar8;
    uVar13 = puVar8[1];
    puVar7[2] = puVar8[2];
    *puVar7 = uVar4;
    puVar7[1] = uVar13;
    return param_2;
  }
  uVar4 = *(ulong *)(param_2 + 8);
  local_28 = uVar4;
  uVar13 = uVar4 >> 1 & 3;
  if (uVar13 == 3) {
    uVar10 = *(ulong *)((uVar4 & 0xfffffffffffffff8) + 8) & 0xfffffffffffffff9;
  }
  else {
    uVar10 = (uVar13 + 1) * 2 | uVar4 & 0xfffffffffffffff8;
  }
  p_Var5 = (_Rb_tree_node_base *)(lVar12 + 8);
  local_18 = uVar4;
  if (*(_Rb_tree_node_base **)(lVar12 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var6 = p_Var5;
    if (p_Var5 == *(_Rb_tree_node_base **)(lVar12 + 0x18)) goto LAB_009ffa1c;
  }
  else {
    uVar9 = (uint)uVar13 | *(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18);
    p_Var6 = *(_Rb_tree_node_base **)(lVar12 + 0x10);
    p_Var11 = p_Var5;
    do {
      while( true ) {
        p_Var5 = p_Var6;
        uVar2 = *(uint *)((*(ulong *)(p_Var5 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var5 + 0x20) >> 1) & 3;
        if ((uVar2 <= uVar9) &&
           ((uVar2 < uVar9 ||
            ((*(uint *)((*(ulong *)(p_Var5 + 0x28) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(p_Var5 + 0x28) >> 1) & 3) <=
             ((uint)(uVar10 >> 1) & 3 | *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18)))))) break;
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var11 = p_Var5;
        if (*(_Rb_tree_node_base **)(p_Var5 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_009ff7e0;
      }
      p_Var1 = p_Var5 + 0x18;
      p_Var6 = *(_Rb_tree_node_base **)p_Var1;
      p_Var5 = p_Var11;
    } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_009ff7e0:
    p_Var6 = p_Var5;
    if (*(_Rb_tree_node_base **)(lVar12 + 0x18) == p_Var5) {
      if (p_Var5 == (_Rb_tree_node_base *)(lVar12 + 8)) goto LAB_009ffa1c;
      goto LAB_009ff830;
    }
  }
  p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
  if ((*(uint *)((*(ulong *)(p_Var5 + 0x28) & 0xfffffffffffffff8) + 0x18) |
      (uint)(*(ulong *)(p_Var5 + 0x28) >> 1) & 3) <=
      (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)uVar13)) {
    p_Var5 = p_Var6;
  }
  if (p_Var5 == (_Rb_tree_node_base *)(lVar12 + 8)) {
LAB_009ffa1c:
    local_10 = uVar4 & 0xfffffffffffffff8 | 6;
    FUN_009ff41c(lVar12,p_Var5,&local_18);
    return param_2;
  }
LAB_009ff830:
  local_10 = uVar4 & 0xfffffffffffffff8;
  uVar13 = *(ulong *)(p_Var5 + 0x20);
  if (local_10 == (uVar13 & 0xfffffffffffffff8)) {
    if ((*(uint *)(local_10 + 0x18) | (uint)(uVar13 >> 1) & 3) <
        (*(uint *)(local_10 + 0x18) | (uint)(uVar4 >> 1) & 3)) {
      p_Var6 = p_Var5 + 0x20;
    }
    else {
      p_Var6 = (_Rb_tree_node_base *)&local_28;
    }
    param_2 = *(ulong *)(p_Var5 + 0x30);
    if (uVar13 != *(ulong *)p_Var6) {
      *(ulong *)(param_2 + 8) = *(ulong *)p_Var6;
      param_2 = *(ulong *)(p_Var5 + 0x30);
      *(undefined8 *)(p_Var5 + 0x20) = *(undefined8 *)(param_2 + 8);
    }
  }
  else {
    local_10 = local_10 | 6;
    auVar14 = FUN_009fce64(lVar12,p_Var5,&local_18);
    p_Var5 = auVar14._8_8_;
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
      bVar3 = true;
      if ((auVar14._0_8_ == 0) && (p_Var5 != (_Rb_tree_node_base *)(lVar12 + 8))) {
        uVar9 = *(uint *)((*(ulong *)(p_Var5 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var5 + 0x20) >> 1) & 3;
        uVar2 = *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | (uint)(local_18 >> 1) & 3;
        if ((uVar9 <= uVar2) && (bVar3 = false, uVar2 <= uVar9)) {
          bVar3 = (*(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | (uint)(local_10 >> 1) & 3) <
                  (*(uint *)((*(ulong *)(p_Var5 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var5 + 0x28) >> 1) & 3);
        }
      }
      p_Var6 = operator_new(0x38);
      *(ulong *)(p_Var6 + 0x20) = local_18;
      *(ulong *)(p_Var6 + 0x28) = local_10;
      *(ulong *)(p_Var6 + 0x30) = local_8;
      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var6,p_Var5,(_Rb_tree_node_base *)(lVar12 + 8));
      *(long *)(lVar12 + 0x28) = *(long *)(lVar12 + 0x28) + 1;
    }
  }
  return param_2;
}

