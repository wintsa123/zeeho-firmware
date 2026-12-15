// 功能：功能未能确认；可见对 memmove、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_009fe35c
// address: 0x9fe35c
// body: available
// range: 0x9fe35c-0x9ff41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009fe35c(long *param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  void *pvVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  uint uVar17;
  long lVar18;
  size_t __n;
  ulong *puVar19;
  ulong uVar20;
  uint uVar21;
  ulong *puVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  _Rb_tree_node_base *p_Var26;
  undefined1 auVar27 [16];
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  lVar24 = param_1[0xc];
  if (lVar24 == 0) {
    uVar17 = *(uint *)(param_1 + 1);
    local_10 = param_2[1];
    local_18 = *param_2;
    uVar23 = (uint)(local_18 >> 1) & 3;
    local_8 = param_2[2];
    puVar22 = (ulong *)*param_1;
    puVar15 = puVar22 + (ulong)uVar17 * 3;
    puVar14 = puVar22;
    for (lVar24 = ((long)((ulong)uVar17 * 0x18) >> 3) * -0x5555555555555555; 0 < lVar24;
        lVar24 = (lVar24 - lVar18) + -1) {
      uVar21 = *(uint *)((puVar14[(lVar24 >> 1) * 3] & 0xfffffffffffffff8) + 0x18) |
               (uint)(puVar14[(lVar24 >> 1) * 3] >> 1) & 3;
      lVar25 = lVar24 >> 1;
      while (lVar18 = lVar25, (uVar23 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18)) < uVar21)
      {
        if (lVar18 == 0) goto LAB_009fe694;
        lVar25 = lVar18 >> 1;
        lVar24 = lVar18;
        uVar21 = *(uint *)((puVar14[(lVar18 >> 1) * 3] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar14[(lVar18 >> 1) * 3] >> 1) & 3;
      }
      puVar14 = puVar14 + lVar18 * 3 + 3;
    }
LAB_009fe694:
    if ((((puVar22 != puVar14) && (local_8 == puVar14[-1])) &&
        (uVar21 = *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | uVar23,
        (*(uint *)((puVar14[-3] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar14[-3] >> 1) & 3) <=
        uVar21)) &&
       (uVar21 <= (*(uint *)((puVar14[-2] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar14[-2] >> 1) & 3))) {
      local_58 = local_10;
      if (puVar15 == puVar14) {
        uVar17 = *(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | (uint)(local_10 >> 1) & 3;
        puVar22 = puVar14;
      }
      else {
        uVar17 = *(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | (uint)(local_10 >> 1) & 3;
        uVar23 = *(uint *)((puVar14[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar14[1] >> 1) & 3;
        puVar16 = puVar14;
        while (puVar22 = puVar16, uVar23 <= uVar17) {
          puVar22 = puVar16 + 3;
          if (puVar15 == puVar22) break;
          uVar23 = *(uint *)((puVar16[4] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar16[4] >> 1) & 3
          ;
          puVar16 = puVar22;
        }
      }
      if (uVar17 < (*(uint *)((puVar22[-2] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar22[-2] >> 1) & 3)) {
        puVar15 = puVar22 + -2;
      }
      else {
        puVar15 = &local_58;
      }
      uVar9 = *puVar15;
      puVar14[-2] = uVar9;
      lVar24 = *param_1;
      puVar15 = (ulong *)(lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18);
      puVar16 = puVar14;
      if (puVar22 != puVar15) {
        if (((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <
             (*(uint *)((*puVar22 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar22 >> 1) & 3)) ||
           (local_8 != puVar22[2])) {
          lVar25 = (long)puVar15 - (long)puVar22;
        }
        else {
          puVar15 = puVar22 + 1;
          puVar22 = puVar22 + 3;
          puVar14[-2] = *puVar15;
          lVar24 = *param_1;
          lVar25 = (lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)puVar22;
        }
        if (0 < (lVar25 >> 3) * -0x5555555555555555) {
          lVar18 = 0;
          do {
            puVar3 = (undefined8 *)((long)puVar22 + lVar18);
            puVar4 = (undefined8 *)((long)puVar14 + lVar18);
            lVar18 = lVar18 + 0x18;
            uVar5 = puVar3[1];
            *puVar4 = *puVar3;
            puVar4[1] = uVar5;
            puVar4[2] = puVar3[2];
          } while (lVar18 != (lVar25 >> 3) * 8);
          lVar24 = *param_1;
          puVar16 = (ulong *)((long)puVar14 + lVar18);
        }
      }
      *(int *)(param_1 + 1) = (int)((long)puVar16 - lVar24 >> 3) * -0x55555555;
      return puVar14 + -3;
    }
    if (puVar15 == puVar14) {
      if (*(uint *)((long)param_1 + 0xc) <= uVar17) {
        FUN_00ffe354(param_1,param_1 + 2,0,0x18);
        puVar15 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
      }
      puVar15[2] = local_8;
      *puVar15 = local_18;
      puVar15[1] = local_10;
      uVar17 = (int)param_1[1] + 1;
      *(uint *)(param_1 + 1) = uVar17;
      return (ulong *)(*param_1 + (ulong)uVar17 * 0x18 + -0x18);
    }
    if (local_8 != puVar14[2]) {
LAB_009fe6c8:
      if (*(uint *)((long)param_1 + 0xc) <= uVar17) {
        FUN_00ffe354(param_1,param_1 + 2,0,0x18);
        uVar17 = *(uint *)(param_1 + 1);
        puVar14 = (ulong *)((long)puVar14 + (*param_1 - (long)puVar22));
        puVar15 = (ulong *)(*param_1 + (ulong)uVar17 * 0x18);
      }
      lVar24 = 0;
      if (puVar15 != (ulong *)0x0) {
        *puVar15 = puVar15[-3];
        puVar15[1] = puVar15[-2];
        puVar15[2] = puVar15[-1];
        uVar17 = *(uint *)(param_1 + 1);
        lVar24 = *param_1 + (ulong)uVar17 * 0x18;
      }
      __n = (lVar24 + -0x18) - (long)puVar14;
      if (0 < ((long)__n >> 3) * -0x5555555555555555) {
        memmove((void *)(lVar24 - __n),(void *)((lVar24 - __n) + -0x18),__n);
        uVar17 = *(uint *)(param_1 + 1);
      }
      puVar15 = &local_18;
      *(uint *)(param_1 + 1) = uVar17 + 1;
      if ((puVar14 <= puVar15) && (puVar15 < (ulong *)(*param_1 + (ulong)(uVar17 + 1) * 0x18))) {
        puVar15 = (ulong *)register0x00000008;
      }
      uVar9 = *puVar15;
      uVar20 = puVar15[1];
      puVar14[2] = puVar15[2];
      *puVar14 = uVar9;
      puVar14[1] = uVar20;
      return puVar14;
    }
    uVar21 = (uint)(local_10 >> 1) & 3;
    if ((*(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | uVar21) <
        (*(uint *)((*puVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar14 >> 1) & 3))
    goto LAB_009fe6c8;
    if (puVar22 == puVar14) {
      puVar15 = puVar14;
    }
    else {
      puVar16 = puVar14 + -3;
      uVar23 = *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | uVar23;
      puVar15 = puVar16;
      if ((*(uint *)((puVar14[-3] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar14[-3] >> 1) & 3) <
          uVar23) {
        puVar15 = puVar14;
LAB_009ff134:
        if (((*(uint *)((puVar16[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar16[1] >> 1) & 3) <
             uVar23) || (local_8 != puVar16[2])) {
          puVar16[3] = local_18;
          puVar16[4] = puVar14[1];
          puVar16 = puVar15;
        }
        else {
          puVar16[1] = puVar14[1];
        }
        lVar24 = *param_1;
        puVar15 = puVar16 + 3;
        lVar25 = ((long)((lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)(puVar14 + 3)) >> 3
                 ) * -0x5555555555555555;
        if (0 < lVar25) {
          lVar25 = lVar25 + 1;
          puVar22 = puVar15;
          puVar19 = puVar14 + 3;
          do {
            uVar9 = puVar19[1];
            puVar2 = puVar19 + 3;
            *puVar22 = *puVar19;
            puVar22[1] = uVar9;
            puVar22[2] = puVar19[2];
            puVar22 = puVar22 + 3;
            puVar19 = puVar2;
          } while (puVar2 != puVar14 + lVar25 * 3);
          lVar24 = *param_1;
          puVar15 = puVar15 + lVar25 * 3 + -3;
        }
        lVar25 = (long)puVar15 - lVar24;
        puVar14 = puVar16;
        goto LAB_009fef10;
      }
      while( true ) {
        puVar16 = puVar15 + -3;
        if (puVar22 == puVar15) break;
        if ((*(uint *)((puVar15[-3] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar15[-3] >> 1) & 3) <
            uVar23) goto LAB_009ff134;
        puVar15 = puVar16;
      }
    }
    *puVar14 = local_18;
    lVar24 = *param_1;
    lVar25 = (lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)puVar14;
    if (0 < (lVar25 >> 3) * -0x5555555555555555) {
      lVar18 = 0;
      do {
        puVar3 = (undefined8 *)((long)puVar14 + lVar18);
        puVar4 = (undefined8 *)((long)puVar15 + lVar18);
        lVar18 = lVar18 + 0x18;
        uVar5 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar5;
        puVar4[2] = puVar3[2];
      } while (lVar18 != lVar25);
      lVar24 = *param_1;
      puVar15 = (ulong *)((long)puVar15 + lVar18);
    }
    lVar25 = (long)puVar15 - lVar24;
LAB_009fef10:
    uVar23 = (int)(lVar25 >> 3) * -0x55555555;
    *(uint *)(param_1 + 1) = uVar23;
    uVar21 = *(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | uVar21;
    uVar17 = *(uint *)((puVar14[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar14[1] >> 1) & 3;
    if (uVar21 <= uVar17) {
      return puVar14;
    }
    puVar15 = puVar14 + 3;
    local_50 = local_10;
    puVar16 = (ulong *)(lVar24 + (ulong)uVar23 * 0x18);
    puVar22 = puVar15;
    if ((puVar15 != puVar16) &&
       (puVar19 = puVar15,
       (*(uint *)((puVar14[4] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar14[4] >> 1) & 3) <= uVar21
       )) {
      while (puVar22 = puVar19 + 3, puVar22 != puVar16) {
        if (uVar21 < (*(uint *)((puVar19[4] & 0xfffffffffffffff8) + 0x18) |
                     (uint)(puVar19[4] >> 1) & 3)) {
          uVar17 = *(uint *)((puVar19[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar19[1] >> 1) & 3
          ;
          goto LAB_009fef90;
        }
        puVar19 = puVar22;
      }
      uVar17 = *(uint *)((puVar16[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar16[-2] >> 1) & 3;
      puVar22 = puVar16;
    }
LAB_009fef90:
    puVar16 = &local_50;
    if (uVar21 < uVar17) {
      puVar16 = puVar22 + -2;
    }
    uVar9 = *puVar16;
    puVar14[1] = uVar9;
    lVar24 = *param_1;
    puVar16 = (ulong *)(lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18);
    if (puVar22 != puVar16) {
      if (((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <
           (*(uint *)((*puVar22 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar22 >> 1) & 3)) ||
         (puVar14[2] != puVar22[2])) {
        lVar25 = (long)puVar16 - (long)puVar22;
      }
      else {
        puVar16 = puVar22 + 1;
        puVar22 = puVar22 + 3;
        puVar14[1] = *puVar16;
        lVar24 = *param_1;
        lVar25 = (lVar24 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)puVar22;
      }
      lVar25 = lVar25 >> 3;
      if (0 < lVar25 * -0x5555555555555555) {
        puVar16 = puVar22;
        puVar19 = puVar15;
        do {
          uVar9 = puVar16[1];
          puVar2 = puVar16 + 3;
          *puVar19 = *puVar16;
          puVar19[1] = uVar9;
          puVar19[2] = puVar16[2];
          puVar16 = puVar2;
          puVar19 = puVar19 + 3;
        } while (puVar2 != puVar22 + lVar25);
        lVar24 = *param_1;
        puVar15 = puVar15 + lVar25;
      }
    }
    *(int *)(param_1 + 1) = (int)((long)puVar15 - lVar24 >> 3) * -0x55555555;
    return puVar14;
  }
  uVar9 = *param_2;
  p_Var11 = (_Rb_tree_node_base *)(lVar24 + 8);
  uVar20 = param_2[1];
  local_38 = param_2[2];
  local_48 = uVar9;
  local_40 = uVar20;
  local_30 = uVar9;
  local_28 = uVar20;
  local_20 = local_38;
  if (*(_Rb_tree_node_base **)(lVar24 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_009fe7d4:
    p_Var26 = *(_Rb_tree_node_base **)(lVar24 + 0x18);
    p_Var12 = p_Var11;
    if (p_Var11 != p_Var26) {
LAB_009fe454:
      p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
      uVar7 = local_20;
      if (((local_20 == *(ulong *)(p_Var10 + 0x30)) &&
          (uVar17 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3,
          (*(uint *)((*(ulong *)(p_Var10 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var10 + 0x20) >> 1) & 3) <= uVar17)) &&
         (uVar17 <= (*(uint *)((*(ulong *)(p_Var10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                    (uint)(*(ulong *)(p_Var10 + 0x28) >> 1) & 3))) {
        local_68 = uVar20;
        p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
        if (p_Var11 == p_Var26) {
          uVar17 = *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar20 >> 1) & 3;
        }
        else {
          uVar17 = *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar20 >> 1) & 3;
          uVar23 = *(uint *)((*(ulong *)(p_Var26 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                   (uint)(*(ulong *)(p_Var26 + 0x28) >> 1) & 3;
          while ((uVar23 <= uVar17 &&
                 (p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var26),
                 p_Var11 != p_Var26))) {
            uVar23 = *(uint *)((*(ulong *)(p_Var26 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                     (uint)(*(ulong *)(p_Var26 + 0x28) >> 1) & 3;
          }
        }
        lVar24 = std::_Rb_tree_decrement(p_Var26);
        puVar14 = (ulong *)(lVar24 + 0x28);
        if ((*(uint *)((*(ulong *)(lVar24 + 0x28) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(lVar24 + 0x28) >> 1) & 3) <= uVar17) {
          puVar14 = &local_68;
        }
        *(ulong *)(p_Var10 + 0x28) = *puVar14;
        lVar24 = param_1[0xc];
        p_Var11 = (_Rb_tree_node_base *)(lVar24 + 8);
        if (p_Var11 == p_Var26) {
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          if (*(_Rb_tree_node_base **)(lVar24 + 0x18) == p_Var10) goto LAB_009ff218;
        }
        else {
          if (((*(uint *)((*(ulong *)(p_Var26 + 0x20) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var26 + 0x20) >> 1) & 3) <=
               (*(uint *)((*(ulong *)(p_Var10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var10 + 0x28) >> 1) & 3)) &&
             (uVar7 == *(ulong *)(p_Var26 + 0x30))) {
            *(undefined8 *)(p_Var10 + 0x28) = *(undefined8 *)(p_Var26 + 0x28);
            p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var26);
            lVar24 = param_1[0xc];
          }
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          if ((*(_Rb_tree_node_base **)(lVar24 + 0x18) == p_Var10) &&
             (p_Var26 == (_Rb_tree_node_base *)(lVar24 + 8))) {
            p_Var11 = p_Var26;
LAB_009ff218:
            FUN_009fb3a8(lVar24,*(undefined8 *)(lVar24 + 0x10));
            *(_Rb_tree_node_base **)(lVar24 + 0x18) = p_Var11;
            *(undefined8 *)(lVar24 + 0x10) = 0;
            *(_Rb_tree_node_base **)(lVar24 + 0x20) = p_Var11;
            *(undefined8 *)(lVar24 + 0x28) = 0;
            goto LAB_009fe55c;
          }
        }
        while (p_Var26 != p_Var10) {
          p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          pvVar13 = (void *)std::_Rb_tree_rebalance_for_erase
                                      (p_Var10,(_Rb_tree_node_base *)(lVar24 + 8));
          operator_delete(pvVar13);
          *(long *)(lVar24 + 0x28) = *(long *)(lVar24 + 0x28) + -1;
          p_Var10 = p_Var11;
        }
        goto LAB_009fe55c;
      }
LAB_009fe474:
      if (p_Var11 != p_Var12) goto LAB_009fe47c;
    }
  }
  else {
    uVar21 = (uint)(uVar9 >> 1) & 3;
    uVar17 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18);
    uVar23 = uVar17 | uVar21;
    p_Var26 = *(_Rb_tree_node_base **)(lVar24 + 0x10);
    p_Var10 = p_Var11;
    do {
      while( true ) {
        p_Var12 = p_Var26;
        uVar6 = *(uint *)((*(ulong *)(p_Var12 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var12 + 0x20) >> 1) & 3;
        if ((uVar6 <= uVar23) &&
           ((uVar6 < uVar23 ||
            ((*(uint *)((*(ulong *)(p_Var12 + 0x28) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(p_Var12 + 0x28) >> 1) & 3) <=
             ((uint)(uVar20 >> 1) & 3 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18)))))) break;
        p_Var26 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
        p_Var10 = p_Var12;
        if (*(_Rb_tree_node_base **)(p_Var12 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_009fe420;
      }
      p_Var1 = p_Var12 + 0x18;
      p_Var26 = *(_Rb_tree_node_base **)p_Var1;
      p_Var12 = p_Var10;
    } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_009fe420:
    if (p_Var11 == p_Var12) goto LAB_009fe7d4;
    if ((*(uint *)((*(ulong *)(p_Var12 + 0x20) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(p_Var12 + 0x20) >> 1) & 3) <= (uVar17 | uVar21)) {
      p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
      p_Var26 = *(_Rb_tree_node_base **)(lVar24 + 0x18);
      if (p_Var26 != p_Var12) goto LAB_009fe454;
      goto LAB_009fe474;
    }
    p_Var26 = *(_Rb_tree_node_base **)(lVar24 + 0x18);
    if (p_Var26 != p_Var12) goto LAB_009fe454;
    p_Var26 = p_Var12;
LAB_009fe47c:
    uVar7 = local_20;
    if (local_20 == *(ulong *)(p_Var12 + 0x30)) {
      uVar17 = (uint)(uVar20 >> 1) & 3;
      if ((*(uint *)((*(ulong *)(p_Var12 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var12 + 0x20) >> 1) & 3) <=
          (*(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) | uVar17)) {
        if (p_Var26 != p_Var12) {
          uVar23 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3;
          p_Var11 = p_Var12;
LAB_009fe840:
          p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var11);
          if (uVar23 <= (*(uint *)((*(ulong *)(p_Var11 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                        (uint)(*(ulong *)(p_Var11 + 0x20) >> 1) & 3)) goto LAB_009fe838;
          if (((*(uint *)((*(ulong *)(p_Var11 + 0x28) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var11 + 0x28) >> 1) & 3) < uVar23) ||
             (p_Var26 = p_Var11 + 0x20, uVar7 != *(ulong *)(p_Var11 + 0x30))) {
            p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
            p_Var26 = p_Var11 + 0x20;
            *(ulong *)p_Var26 = uVar9;
          }
          *(ulong *)(p_Var26 + 8) = *(ulong *)(p_Var12 + 0x28);
          p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
          lVar24 = param_1[0xc];
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
          if ((*(_Rb_tree_node_base **)(lVar24 + 0x18) == p_Var26) &&
             (p_Var12 = (_Rb_tree_node_base *)(lVar24 + 8), p_Var12 == p_Var10)) {
            FUN_009fb3a8(lVar24,*(undefined8 *)(lVar24 + 0x10));
            *(_Rb_tree_node_base **)(lVar24 + 0x18) = p_Var12;
            *(undefined8 *)(lVar24 + 0x10) = 0;
            *(_Rb_tree_node_base **)(lVar24 + 0x20) = p_Var12;
            *(undefined8 *)(lVar24 + 0x28) = 0;
          }
          else {
            while (p_Var26 != p_Var10) {
              p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var26);
              pvVar13 = (void *)std::_Rb_tree_rebalance_for_erase
                                          (p_Var26,(_Rb_tree_node_base *)(lVar24 + 8));
              operator_delete(pvVar13);
              *(long *)(lVar24 + 0x28) = *(long *)(lVar24 + 0x28) + -1;
              p_Var26 = p_Var12;
            }
          }
          p_Var12 = p_Var11;
          goto LAB_009fe918;
        }
        *(ulong *)(p_Var12 + 0x20) = uVar9;
        lVar24 = param_1[0xc];
        if ((*(_Rb_tree_node_base **)(lVar24 + 0x18) == p_Var12) &&
           (p_Var12 == (_Rb_tree_node_base *)(lVar24 + 8))) goto LAB_009ff288;
        goto LAB_009fe918;
      }
    }
  }
  auVar27 = FUN_009fce64(lVar24,p_Var12,&local_30);
  p_Var26 = auVar27._8_8_;
  if (p_Var26 != (_Rb_tree_node_base *)0x0) {
    if ((auVar27._0_8_ == 0) && (p_Var11 != p_Var26)) {
      bVar8 = true;
      uVar17 = *(uint *)((*(ulong *)(p_Var26 + 0x20) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var26 + 0x20) >> 1) & 3;
      uVar23 = *(uint *)((local_30 & 0xfffffffffffffff8) + 0x18) | (uint)(local_30 >> 1) & 3;
      if ((uVar17 <= uVar23) && (bVar8 = false, uVar23 <= uVar17)) {
        bVar8 = (*(uint *)((local_28 & 0xfffffffffffffff8) + 0x18) | (uint)(local_28 >> 1) & 3) <
                (*(uint *)((*(ulong *)(p_Var26 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var26 + 0x28) >> 1) & 3);
      }
    }
    else {
      bVar8 = true;
    }
    p_Var10 = operator_new(0x38);
    *(ulong *)(p_Var10 + 0x20) = local_30;
    *(ulong *)(p_Var10 + 0x28) = local_28;
    *(ulong *)(p_Var10 + 0x30) = local_20;
    std::_Rb_tree_insert_and_rebalance(bVar8,p_Var10,p_Var26,p_Var11);
    *(long *)(lVar24 + 0x28) = *(long *)(lVar24 + 0x28) + 1;
  }
  goto LAB_009fe55c;
LAB_009fe838:
  if (p_Var26 == p_Var11) goto LAB_009ff0c0;
  goto LAB_009fe840;
LAB_009ff0c0:
  *(ulong *)(p_Var12 + 0x20) = uVar9;
  lVar24 = param_1[0xc];
  if ((*(_Rb_tree_node_base **)(lVar24 + 0x18) == p_Var11) &&
     (p_Var12 == (_Rb_tree_node_base *)(lVar24 + 8))) {
LAB_009ff288:
    FUN_009fb3a8(lVar24,*(undefined8 *)(lVar24 + 0x10));
    *(_Rb_tree_node_base **)(lVar24 + 0x18) = p_Var12;
    *(undefined8 *)(lVar24 + 0x10) = 0;
    *(_Rb_tree_node_base **)(lVar24 + 0x20) = p_Var12;
    *(undefined8 *)(lVar24 + 0x28) = 0;
  }
  else {
    do {
      p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
      pvVar13 = (void *)std::_Rb_tree_rebalance_for_erase
                                  (p_Var11,(_Rb_tree_node_base *)(lVar24 + 8));
      operator_delete(pvVar13);
      *(long *)(lVar24 + 0x28) = *(long *)(lVar24 + 0x28) + -1;
      p_Var11 = p_Var26;
    } while (p_Var12 != p_Var26);
  }
LAB_009fe918:
  uVar17 = *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) | uVar17;
  if (uVar17 <= (*(uint *)((*(ulong *)(p_Var12 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var12 + 0x28) >> 1) & 3)) goto LAB_009fe55c;
  lVar24 = *(long *)(p_Var12 + 0x30);
  local_60 = uVar20;
  p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
  lVar25 = param_1[0xc];
  while (((_Rb_tree_node_base *)(lVar25 + 8) != p_Var11 &&
         ((*(uint *)((*(ulong *)(p_Var11 + 0x28) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var11 + 0x28) >> 1) & 3) <= uVar17))) {
    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
  }
  lVar25 = std::_Rb_tree_decrement(p_Var11);
  puVar14 = (ulong *)(lVar25 + 0x28);
  if ((*(uint *)((*(ulong *)(lVar25 + 0x28) & 0xfffffffffffffff8) + 0x18) |
      (uint)(*(ulong *)(lVar25 + 0x28) >> 1) & 3) <= uVar17) {
    puVar14 = &local_60;
  }
  *(ulong *)(p_Var12 + 0x28) = *puVar14;
  lVar25 = param_1[0xc];
  if (p_Var11 == (_Rb_tree_node_base *)(lVar25 + 8)) {
    p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
    if (*(_Rb_tree_node_base **)(lVar25 + 0x18) == p_Var26) goto LAB_009ff2b8;
  }
  else {
    if (((*(uint *)((*(ulong *)(p_Var11 + 0x20) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var11 + 0x20) >> 1) & 3) <=
         (*(uint *)((*(ulong *)(p_Var12 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var12 + 0x28) >> 1) & 3)) && (lVar24 == *(long *)(p_Var11 + 0x30))) {
      *(undefined8 *)(p_Var12 + 0x28) = *(undefined8 *)(p_Var11 + 0x28);
      p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
      lVar25 = param_1[0xc];
    }
    p_Var26 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
    if ((*(_Rb_tree_node_base **)(lVar25 + 0x18) == p_Var26) &&
       (p_Var11 == (_Rb_tree_node_base *)(lVar25 + 8))) {
LAB_009ff2b8:
      FUN_009fb3a8(lVar25,*(undefined8 *)(lVar25 + 0x10));
      *(_Rb_tree_node_base **)(lVar25 + 0x18) = p_Var11;
      *(undefined8 *)(lVar25 + 0x10) = 0;
      *(_Rb_tree_node_base **)(lVar25 + 0x20) = p_Var11;
      *(undefined8 *)(lVar25 + 0x28) = 0;
      goto LAB_009fe55c;
    }
  }
  while (p_Var26 != p_Var11) {
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var26);
    pvVar13 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var26,(_Rb_tree_node_base *)(lVar25 + 8));
    operator_delete(pvVar13);
    *(long *)(lVar25 + 0x28) = *(long *)(lVar25 + 0x28) + -1;
    p_Var26 = p_Var10;
  }
LAB_009fe55c:
  return (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
}

