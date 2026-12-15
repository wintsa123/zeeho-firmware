// 功能：功能未能确认；可见对 memmove、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_009ffc48
// address: 0x9ffc48
// body: available
// range: 0x9ffc48-0xa006b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_009ffc48(long *param_1,undefined4 *param_2,long *param_3)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  undefined4 **ppuVar11;
  _Rb_tree_node_base *p_Var12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  size_t sVar16;
  _Rb_tree_node_base *p_Var17;
  uint uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  lVar14 = param_1[0xc];
  if (lVar14 == 0) {
    local_20 = param_2;
    ppuVar10 = (undefined4 **)FUN_009f8ac0();
    if (ppuVar10 == (undefined4 **)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18)) {
      lVar15 = *param_3;
      lVar8 = (lVar15 + 0xfU & 0xfffffffffffffff0) - lVar15;
      lVar14 = param_1[9];
      param_3[10] = param_3[10] + 0x10;
      if ((ulong)(param_3[1] - lVar15) < lVar8 + 0x10U) {
        uVar18 = *(uint *)(param_3 + 3);
        sVar16 = 0x40000000000;
        if (uVar18 >> 7 < 0x1e) {
          sVar16 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
        }
        puVar9 = malloc(sVar16);
        if (puVar9 == (undefined4 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar18 = *(uint *)(param_3 + 3);
        }
        local_18 = puVar9;
        if (*(uint *)((long)param_3 + 0x1c) <= uVar18) {
          FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
          uVar18 = *(uint *)(param_3 + 3);
        }
        puVar7 = (undefined4 *)((long)puVar9 + 0xfU & 0xfffffffffffffff0);
        *(undefined4 **)(param_3[2] + (ulong)uVar18 * 8) = local_18;
        *param_3 = (long)(puVar7 + 4);
        param_3[1] = (long)puVar9 + sVar16;
        *(int *)(param_3 + 3) = (int)param_3[3] + 1;
      }
      else {
        puVar7 = (undefined4 *)(lVar15 + lVar8);
        *param_3 = (long)(puVar7 + 4);
      }
      *puVar7 = (int)lVar14;
      *(undefined4 **)(puVar7 + 2) = param_2;
      uVar18 = *(uint *)(param_1 + 9);
      local_18 = puVar7;
      if (*(uint *)((long)param_1 + 0x4c) <= uVar18) {
        FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
        uVar18 = *(uint *)(param_1 + 9);
      }
      local_10 = (undefined4 *)((ulong)param_2 & 0xfffffffffffffff8 | 6);
      *(undefined4 **)(param_1[8] + (ulong)uVar18 * 8) = local_18;
      uVar18 = *(uint *)(param_1 + 1);
      *(int *)(param_1 + 9) = (int)param_1[9] + 1;
      local_18 = param_2;
      local_8 = puVar7;
      if (*(uint *)((long)param_1 + 0xc) <= uVar18) {
        FUN_00ffe354(param_1,param_1 + 2,0,0x18);
        uVar18 = *(uint *)(param_1 + 1);
      }
      puVar2 = (undefined8 *)(*param_1 + (ulong)uVar18 * 0x18);
      *puVar2 = local_18;
      puVar2[1] = local_10;
      puVar2[2] = local_8;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return puVar7;
    }
    puVar7 = *ppuVar10;
    uVar19 = (ulong)param_2 & 0xfffffffffffffff8;
    if (uVar19 == ((ulong)puVar7 & 0xfffffffffffffff8)) {
      if ((*(uint *)(uVar19 + 0x18) | (uint)((ulong)puVar7 >> 1) & 3) <
          (*(uint *)(uVar19 + 0x18) | (uint)((ulong)param_2 >> 1) & 3)) {
        ppuVar11 = ppuVar10;
      }
      else {
        ppuVar11 = &local_20;
      }
      if (puVar7 == *ppuVar11) {
        return ppuVar10[2];
      }
      *(undefined4 **)(ppuVar10[2] + 2) = *ppuVar11;
      *ppuVar10 = *(undefined4 **)(ppuVar10[2] + 2);
      return ppuVar10[2];
    }
    lVar15 = *param_3;
    lVar8 = (lVar15 + 0xfU & 0xfffffffffffffff0) - lVar15;
    lVar14 = param_1[9];
    param_3[10] = param_3[10] + 0x10;
    if ((ulong)(param_3[1] - lVar15) < lVar8 + 0x10U) {
      uVar18 = *(uint *)(param_3 + 3);
      sVar16 = 0x40000000000;
      if (uVar18 >> 7 < 0x1e) {
        sVar16 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
      }
      puVar9 = malloc(sVar16);
      if (puVar9 == (undefined4 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar18 = *(uint *)(param_3 + 3);
      }
      local_18 = puVar9;
      if (*(uint *)((long)param_3 + 0x1c) <= uVar18) {
        FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
        uVar18 = *(uint *)(param_3 + 3);
      }
      puVar7 = (undefined4 *)((long)puVar9 + 0xfU & 0xfffffffffffffff0);
      *(undefined4 **)(param_3[2] + (ulong)uVar18 * 8) = local_18;
      param_3[1] = (long)puVar9 + sVar16;
      *param_3 = (long)(puVar7 + 4);
      *(int *)(param_3 + 3) = (int)param_3[3] + 1;
    }
    else {
      puVar7 = (undefined4 *)(lVar15 + lVar8);
      *param_3 = (long)(puVar7 + 4);
    }
    *puVar7 = (int)lVar14;
    *(undefined4 **)(puVar7 + 2) = param_2;
    uVar18 = *(uint *)(param_1 + 9);
    local_18 = puVar7;
    if (*(uint *)((long)param_1 + 0x4c) <= uVar18) {
      FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
      uVar18 = *(uint *)(param_1 + 9);
    }
    *(undefined4 **)(param_1[8] + (ulong)uVar18 * 8) = local_18;
    local_18 = param_2;
    uVar18 = *(uint *)(param_1 + 1);
    lVar14 = *param_1;
    local_10 = (undefined4 *)(uVar19 | 6);
    ppuVar11 = (undefined4 **)(lVar14 + (ulong)uVar18 * 0x18);
    *(int *)(param_1 + 9) = (int)param_1[9] + 1;
    local_8 = puVar7;
    if (ppuVar10 == ppuVar11) {
      if (*(uint *)((long)param_1 + 0xc) <= uVar18) {
        FUN_00ffe354(param_1,param_1 + 2,0,0x18);
        ppuVar10 = (undefined4 **)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
      }
      *ppuVar10 = local_18;
      ppuVar10[1] = local_10;
      ppuVar10[2] = local_8;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return puVar7;
    }
    if (*(uint *)((long)param_1 + 0xc) <= uVar18) {
      FUN_00ffe354(param_1,param_1 + 2,0,0x18);
      uVar18 = *(uint *)(param_1 + 1);
      ppuVar10 = (undefined4 **)((long)ppuVar10 + (*param_1 - lVar14));
      ppuVar11 = (undefined4 **)(*param_1 + (ulong)uVar18 * 0x18);
    }
    lVar14 = 0;
    if (ppuVar11 != (undefined4 **)0x0) {
      *ppuVar11 = ppuVar11[-3];
      ppuVar11[1] = ppuVar11[-2];
      ppuVar11[2] = ppuVar11[-1];
      uVar18 = *(uint *)(param_1 + 1);
      lVar14 = *param_1 + (ulong)uVar18 * 0x18;
    }
    sVar16 = (lVar14 + -0x18) - (long)ppuVar10;
    if (0 < ((long)sVar16 >> 3) * -0x5555555555555555) {
      memmove((void *)(lVar14 - sVar16),(void *)((lVar14 - sVar16) + -0x18),sVar16);
      uVar18 = *(uint *)(param_1 + 1);
    }
    ppuVar11 = &local_18;
    *(uint *)(param_1 + 1) = uVar18 + 1;
    if ((ppuVar10 <= ppuVar11) &&
       (ppuVar11 < (undefined4 **)(*param_1 + (ulong)(uVar18 + 1) * 0x18))) {
      ppuVar11 = (undefined4 **)register0x00000008;
    }
    puVar9 = *ppuVar11;
    puVar3 = ppuVar11[1];
    ppuVar10[2] = ppuVar11[2];
    *ppuVar10 = puVar9;
    ppuVar10[1] = puVar3;
    return puVar7;
  }
  uVar19 = (ulong)param_2 >> 1 & 3;
  local_28 = param_2;
  if (uVar19 == 3) {
    uVar13 = *(ulong *)(((ulong)param_2 & 0xfffffffffffffff8) + 8) & 0xfffffffffffffff9;
  }
  else {
    uVar13 = (uVar19 + 1) * 2 | (ulong)param_2 & 0xfffffffffffffff8;
  }
  p_Var12 = (_Rb_tree_node_base *)(lVar14 + 8);
  if (*(_Rb_tree_node_base **)(lVar14 + 0x10) == (_Rb_tree_node_base *)0x0) {
    if (*(_Rb_tree_node_base **)(lVar14 + 0x18) == p_Var12) goto LAB_00a0016c;
LAB_009ffd14:
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
    if ((*(uint *)((*(ulong *)(p_Var6 + 0x28) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(p_Var6 + 0x28) >> 1) & 3) <=
        (*(uint *)(((ulong)param_2 & 0xfffffffffffffff8) + 0x18) | (uint)uVar19)) {
      p_Var6 = p_Var12;
    }
    if (p_Var6 == (_Rb_tree_node_base *)(lVar14 + 8)) {
LAB_00a0016c:
      lVar15 = *param_3;
      lVar8 = (lVar15 + 0xfU & 0xfffffffffffffff0) - lVar15;
      lVar14 = param_1[9];
      param_3[10] = param_3[10] + 0x10;
      if ((ulong)(param_3[1] - lVar15) < lVar8 + 0x10U) {
        uVar18 = *(uint *)(param_3 + 3);
        sVar16 = 0x40000000000;
        if (uVar18 >> 7 < 0x1e) {
          sVar16 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
        }
        puVar9 = malloc(sVar16);
        if (puVar9 == (undefined4 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar18 = *(uint *)(param_3 + 3);
        }
        local_18 = puVar9;
        if (*(uint *)((long)param_3 + 0x1c) <= uVar18) {
          FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
          uVar18 = *(uint *)(param_3 + 3);
        }
        puVar7 = (undefined4 *)((long)puVar9 + 0xfU & 0xfffffffffffffff0);
        *(undefined4 **)(param_3[2] + (ulong)uVar18 * 8) = local_18;
        *param_3 = (long)(puVar7 + 4);
        param_3[1] = (long)puVar9 + sVar16;
        *(int *)(param_3 + 3) = (int)param_3[3] + 1;
      }
      else {
        puVar7 = (undefined4 *)(lVar15 + lVar8);
        *param_3 = (long)(puVar7 + 4);
      }
      *puVar7 = (int)lVar14;
      *(undefined4 **)(puVar7 + 2) = param_2;
      uVar18 = *(uint *)(param_1 + 9);
      local_18 = puVar7;
      if (*(uint *)((long)param_1 + 0x4c) <= uVar18) {
        FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
        uVar18 = *(uint *)(param_1 + 9);
      }
      local_10 = (undefined4 *)((ulong)param_2 & 0xfffffffffffffff8 | 6);
      *(undefined4 **)(param_1[8] + (ulong)uVar18 * 8) = local_18;
      *(int *)(param_1 + 9) = (int)param_1[9] + 1;
      local_18 = param_2;
      local_8 = puVar7;
      FUN_009ff41c(param_1[0xc],param_1[0xc] + 8,&local_18);
      return puVar7;
    }
  }
  else {
    uVar18 = (uint)uVar19 | *(uint *)(((ulong)param_2 & 0xfffffffffffffff8) + 0x18);
    p_Var17 = *(_Rb_tree_node_base **)(lVar14 + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var17;
        uVar4 = *(uint *)((*(ulong *)(p_Var6 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var6 + 0x20) >> 1) & 3;
        if ((uVar18 < uVar4) ||
           ((uVar18 <= uVar4 &&
            (((uint)(uVar13 >> 1) & 3 | *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18)) <
             (*(uint *)((*(ulong *)(p_Var6 + 0x28) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(p_Var6 + 0x28) >> 1) & 3))))) break;
        p_Var1 = p_Var6 + 0x18;
        p_Var17 = *(_Rb_tree_node_base **)p_Var1;
        p_Var6 = p_Var12;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_009ffcfc;
      }
      p_Var17 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      p_Var12 = p_Var6;
    } while (*(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_009ffcfc:
    p_Var12 = p_Var6;
    if (*(_Rb_tree_node_base **)(lVar14 + 0x18) != p_Var6) goto LAB_009ffd14;
    if (p_Var6 == (_Rb_tree_node_base *)(lVar14 + 8)) goto LAB_00a0016c;
  }
  uVar19 = (ulong)param_2 & 0xfffffffffffffff8;
  puVar7 = *(undefined4 **)(p_Var6 + 0x20);
  if (uVar19 == ((ulong)puVar7 & 0xfffffffffffffff8)) {
    if ((*(uint *)(uVar19 + 0x18) | (uint)((ulong)puVar7 >> 1) & 3) <
        (*(uint *)(uVar19 + 0x18) | (uint)((ulong)param_2 >> 1) & 3)) {
      p_Var12 = p_Var6 + 0x20;
    }
    else {
      p_Var12 = (_Rb_tree_node_base *)&local_28;
    }
    if (puVar7 == *(undefined4 **)p_Var12) {
      return *(undefined4 **)(p_Var6 + 0x30);
    }
    *(undefined4 **)(*(undefined4 **)(p_Var6 + 0x30) + 2) = *(undefined4 **)p_Var12;
    *(undefined8 *)(p_Var6 + 0x20) = *(undefined8 *)(*(undefined4 **)(p_Var6 + 0x30) + 2);
    return *(undefined4 **)(p_Var6 + 0x30);
  }
  lVar15 = *param_3;
  lVar8 = (lVar15 + 0xfU & 0xfffffffffffffff0) - lVar15;
  lVar14 = param_1[9];
  param_3[10] = param_3[10] + 0x10;
  if ((ulong)(param_3[1] - lVar15) < lVar8 + 0x10U) {
    uVar18 = *(uint *)(param_3 + 3);
    sVar16 = 0x40000000000;
    if (uVar18 >> 7 < 0x1e) {
      sVar16 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
    }
    puVar9 = malloc(sVar16);
    if (puVar9 == (undefined4 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar18 = *(uint *)(param_3 + 3);
    }
    local_18 = puVar9;
    if (*(uint *)((long)param_3 + 0x1c) <= uVar18) {
      FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
      uVar18 = *(uint *)(param_3 + 3);
    }
    puVar7 = (undefined4 *)((long)puVar9 + 0xfU & 0xfffffffffffffff0);
    *(undefined4 **)(param_3[2] + (ulong)uVar18 * 8) = local_18;
    *param_3 = (long)(puVar7 + 4);
    param_3[1] = (long)puVar9 + sVar16;
    *(int *)(param_3 + 3) = (int)param_3[3] + 1;
  }
  else {
    puVar7 = (undefined4 *)(lVar15 + lVar8);
    *param_3 = (long)(puVar7 + 4);
  }
  *puVar7 = (int)lVar14;
  *(undefined4 **)(puVar7 + 2) = param_2;
  uVar18 = *(uint *)(param_1 + 9);
  local_18 = puVar7;
  if (*(uint *)((long)param_1 + 0x4c) <= uVar18) {
    FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
    uVar18 = *(uint *)(param_1 + 9);
  }
  local_10 = (undefined4 *)(uVar19 | 6);
  *(undefined4 **)(param_1[8] + (ulong)uVar18 * 8) = local_18;
  lVar14 = param_1[0xc];
  *(int *)(param_1 + 9) = (int)param_1[9] + 1;
  local_18 = param_2;
  local_8 = puVar7;
  auVar20 = FUN_009fce64(lVar14,p_Var6,&local_18);
  p_Var12 = auVar20._8_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    return puVar7;
  }
  p_Var17 = (_Rb_tree_node_base *)(lVar14 + 8);
  if (auVar20._0_8_ == 0) {
    if (p_Var12 == p_Var17) {
      p_Var17 = p_Var12;
    }
    else {
      uVar18 = *(uint *)((*(ulong *)(p_Var12 + 0x20) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var12 + 0x20) >> 1) & 3;
      uVar4 = *(uint *)(((ulong)local_18 & 0xfffffffffffffff8) + 0x18) |
              (uint)((ulong)local_18 >> 1) & 3;
      if (uVar18 <= uVar4) {
        if (uVar18 < uVar4) {
          bVar5 = false;
        }
        else {
          bVar5 = (*(uint *)(((ulong)local_10 & 0xfffffffffffffff8) + 0x18) |
                  (uint)((ulong)local_10 >> 1) & 3) <
                  (*(uint *)((*(ulong *)(p_Var12 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var12 + 0x28) >> 1) & 3);
        }
        goto LAB_009ffe88;
      }
    }
  }
  bVar5 = true;
LAB_009ffe88:
  p_Var6 = operator_new(0x38);
  *(undefined4 **)(p_Var6 + 0x20) = local_18;
  *(undefined4 **)(p_Var6 + 0x28) = local_10;
  *(undefined4 **)(p_Var6 + 0x30) = local_8;
  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var6,p_Var12,p_Var17);
  *(long *)(lVar14 + 0x28) = *(long *)(lVar14 + 0x28) + 1;
  return puVar7;
}

