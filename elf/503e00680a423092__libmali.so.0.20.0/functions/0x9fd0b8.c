// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_009fd0b8
// address: 0x9fd0b8
// body: available
// range: 0x9fd0b8-0x9fde4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fd0b8(long *param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  ulong *puVar9;
  _Rb_tree_node_base *p_Var10;
  void *pvVar11;
  uint uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  _Rb_tree_node_base *p_Var22;
  undefined1 auVar23 [16];
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  plVar17 = (long *)*param_1;
  lVar19 = plVar17[0xc];
  if (lVar19 == 0) {
    uVar6 = param_1[1] & 0xfffffffffffffff8;
    if (uVar6 == 0) {
      uVar13 = *param_2;
LAB_009fd67c:
      puVar9 = (ulong *)*plVar17;
      param_1[3] = (long)puVar9;
      param_1[2] = (long)puVar9;
    }
    else {
      uVar13 = *param_2;
      if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3) <
          (*(uint *)(uVar6 + 0x18) | (uint)((ulong)param_1[1] >> 1) & 3)) {
        FUN_009fa6b0();
        plVar17 = (long *)*param_1;
        goto LAB_009fd67c;
      }
      puVar9 = (ulong *)param_1[3];
    }
    uVar6 = *param_2;
    param_1[1] = uVar6;
    puVar2 = (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18);
    if (puVar2 == puVar9) {
      puVar15 = (ulong *)param_1[2];
LAB_009fd450:
      if (puVar2 != puVar9) {
LAB_009fd458:
        do {
          uVar6 = *puVar9;
          uVar13 = param_2[1];
          if (uVar6 == uVar13) {
            if (param_2[2] != puVar9[2]) break;
            uVar12 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
          }
          else {
            uVar12 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
            if (uVar12 < (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3))
            break;
          }
          puVar14 = puVar9 + 3;
          uVar6 = puVar9[1];
          puVar3 = param_2 + 1;
          if (uVar12 < (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3)) {
            puVar3 = puVar9 + 1;
          }
          param_2[1] = *puVar3;
          param_1[3] = (long)puVar14;
          puVar9 = puVar14;
        } while (puVar14 != puVar2);
      }
    }
    else {
      uVar21 = uVar13 & 0xfffffffffffffff8;
      uVar18 = (uint)(uVar13 >> 1) & 3;
      uVar12 = *(uint *)(uVar21 + 0x18) | uVar18;
      if (uVar12 < (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[1] >> 1) & 3)
         ) {
LAB_009fd3f0:
        uVar6 = *puVar9;
        if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <= uVar12) {
          if ((*(uint *)((param_2[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_2[1] >> 1) & 3) <=
              (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[1] >> 1) & 3)) {
            return;
          }
          puVar15 = (ulong *)param_1[2];
          puVar9 = puVar9 + 3;
          plVar17 = (long *)*param_1;
          *param_2 = uVar6;
          param_1[3] = (long)puVar9;
          goto LAB_009fd450;
        }
        puVar15 = (ulong *)param_1[2];
        plVar17 = (long *)*param_1;
        goto LAB_009fd458;
      }
      if ((ulong *)param_1[2] != puVar9) {
        FUN_009fa5a4(param_1);
        puVar9 = (ulong *)param_1[3];
        puVar15 = (ulong *)param_1[2];
        if (puVar9 != puVar15) {
          if (puVar9 != puVar2) {
            uVar12 = *(uint *)(uVar21 + 0x18) | uVar18;
            if (uVar12 < (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) |
                         (uint)(puVar9[1] >> 1) & 3)) goto LAB_009fd3f0;
            while( true ) {
              param_1[2] = (long)(puVar15 + 3);
              param_1[3] = (long)(puVar9 + 3);
              uVar6 = puVar9[1];
              *puVar15 = *puVar9;
              puVar15[1] = uVar6;
              puVar15[2] = puVar9[2];
              puVar9 = (ulong *)param_1[3];
              if (puVar9 == puVar2) break;
              uVar12 = uVar18 | *(uint *)(uVar21 + 0x18);
              if (uVar12 < (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) |
                           (uint)(puVar9[1] >> 1) & 3)) goto LAB_009fd3f0;
              puVar15 = (ulong *)param_1[2];
            }
            puVar15 = (ulong *)param_1[2];
          }
          plVar17 = (long *)*param_1;
          goto LAB_009fd450;
        }
        plVar17 = (long *)*param_1;
        uVar6 = *param_2;
      }
      puVar9 = (ulong *)FUN_009f8ac0(plVar17,uVar6);
      param_1[2] = (long)puVar9;
      param_1[3] = (long)puVar9;
      if (puVar9 != puVar2) {
        uVar12 = *(uint *)(uVar21 + 0x18) | uVar18;
        goto LAB_009fd3f0;
      }
      puVar9 = puVar2;
      puVar15 = puVar2;
    }
    uVar12 = *(uint *)(param_1 + 5);
    if (uVar12 != 0) {
      uVar6 = *param_2;
      lVar19 = param_1[4] + (ulong)uVar12 * 0x18 + -0x18;
      uVar13 = *(ulong *)(lVar19 + 8);
      if (uVar6 == uVar13) {
        if (*(ulong *)(lVar19 + 0x10) == param_2[2]) goto LAB_009fd538;
      }
      else if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
               (*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3)) {
LAB_009fd538:
        lVar19 = param_1[4] + (ulong)uVar12 * 0x18;
        uVar12 = uVar12 - 1;
        uVar6 = param_2[1];
        uVar13 = *(ulong *)(lVar19 + -0x10);
        *param_2 = *(ulong *)(lVar19 + -0x18);
        puVar14 = param_2 + 1;
        if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
            (*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3)) {
          puVar14 = (ulong *)(lVar19 + -0x10);
        }
        param_2[1] = *puVar14;
        *(uint *)(param_1 + 5) = uVar12;
      }
    }
    puVar14 = (ulong *)*plVar17;
    if (puVar14 != puVar15) {
      uVar13 = *param_2;
      uVar6 = puVar15[-2];
      if (uVar13 == uVar6) {
        if (puVar15[-1] == param_2[2]) {
          uVar18 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
          goto LAB_009fd5d4;
        }
      }
      else {
        uVar18 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
        if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3) <= uVar18) {
LAB_009fd5d4:
          uVar6 = param_2[1];
          puVar9 = param_2 + 1;
          if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <= uVar18) {
            puVar9 = puVar15 + -2;
          }
          puVar15[-2] = *puVar9;
          return;
        }
      }
    }
    if (puVar9 != puVar15) {
      param_1[2] = (long)(puVar15 + 3);
      uVar6 = *param_2;
      uVar13 = param_2[1];
      puVar15[2] = param_2[2];
      *puVar15 = uVar6;
      puVar15[1] = uVar13;
      return;
    }
    if (puVar2 == puVar9) {
      uVar12 = *(uint *)(plVar17 + 1);
      if (*(uint *)((long)plVar17 + 0xc) <= uVar12) {
        FUN_00ffe354(plVar17,plVar17 + 2,0,0x18);
        puVar14 = (ulong *)*plVar17;
        uVar12 = *(uint *)(plVar17 + 1);
      }
      uVar13 = param_2[2];
      uVar6 = param_2[1];
      puVar14 = puVar14 + (ulong)uVar12 * 3;
      *puVar14 = *param_2;
      puVar14[1] = uVar6;
      puVar14[2] = uVar13;
      *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
      lVar19 = *(long *)*param_1 + (ulong)*(uint *)((long *)*param_1 + 1) * 0x18;
      param_1[3] = lVar19;
      param_1[2] = lVar19;
      return;
    }
    if (*(uint *)((long)param_1 + 0x2c) <= uVar12) {
      FUN_00ffe354(param_1 + 4,param_1 + 6,0,0x18);
      uVar12 = *(uint *)(param_1 + 5);
    }
    uVar6 = param_2[1];
    uVar13 = param_2[2];
    puVar9 = (ulong *)(param_1[4] + (ulong)uVar12 * 0x18);
    *puVar9 = *param_2;
    puVar9[1] = uVar6;
    puVar9[2] = uVar13;
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    return;
  }
  uVar6 = *param_2;
  p_Var10 = (_Rb_tree_node_base *)(lVar19 + 8);
  uVar13 = param_2[1];
  local_20 = param_2[2];
  local_30 = uVar6;
  local_28 = uVar13;
  local_18 = uVar6;
  local_10 = uVar13;
  local_8 = local_20;
  if (*(_Rb_tree_node_base **)(lVar19 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_009fd6f0:
    p_Var22 = *(_Rb_tree_node_base **)(lVar19 + 0x18);
    p_Var7 = p_Var10;
    if (p_Var10 == p_Var22) goto LAB_009fd200;
LAB_009fd1c4:
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    uVar21 = local_8;
    if (((local_8 == *(ulong *)(p_Var8 + 0x30)) &&
        (uVar12 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3,
        (*(uint *)((*(ulong *)(p_Var8 + 0x20) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(p_Var8 + 0x20) >> 1) & 3) <= uVar12)) &&
       (uVar12 <= (*(uint *)((*(ulong *)(p_Var8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var8 + 0x28) >> 1) & 3))) {
      local_40 = uVar13;
      p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
      if (p_Var10 == p_Var22) {
        uVar12 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
      }
      else {
        uVar12 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
        uVar18 = *(uint *)((*(ulong *)(p_Var22 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                 (uint)(*(ulong *)(p_Var22 + 0x28) >> 1) & 3;
        while ((uVar18 <= uVar12 &&
               (p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22), p_Var10 != p_Var22
               ))) {
          uVar18 = *(uint *)((*(ulong *)(p_Var22 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                   (uint)(*(ulong *)(p_Var22 + 0x28) >> 1) & 3;
        }
      }
      lVar19 = std::_Rb_tree_decrement(p_Var22);
      puVar9 = (ulong *)(lVar19 + 0x28);
      if ((*(uint *)((*(ulong *)(lVar19 + 0x28) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(lVar19 + 0x28) >> 1) & 3) <= uVar12) {
        puVar9 = &local_40;
      }
      *(ulong *)(p_Var8 + 0x28) = *puVar9;
      lVar19 = plVar17[0xc];
      p_Var10 = (_Rb_tree_node_base *)(lVar19 + 8);
      if (p_Var10 == p_Var22) {
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
        if (p_Var8 == *(_Rb_tree_node_base **)(lVar19 + 0x18)) {
LAB_009fdd24:
          FUN_009fb3a8(lVar19,*(undefined8 *)(lVar19 + 0x10));
          *(_Rb_tree_node_base **)(lVar19 + 0x18) = p_Var10;
          *(undefined8 *)(lVar19 + 0x10) = 0;
          *(_Rb_tree_node_base **)(lVar19 + 0x20) = p_Var10;
          *(undefined8 *)(lVar19 + 0x28) = 0;
          return;
        }
      }
      else if (((*(uint *)((*(ulong *)(p_Var8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var8 + 0x28) >> 1) & 3) <
                (*(uint *)((*(ulong *)(p_Var22 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var22 + 0x20) >> 1) & 3)) ||
              (uVar21 != *(ulong *)(p_Var22 + 0x30))) {
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
      }
      else {
        *(undefined8 *)(p_Var8 + 0x28) = *(undefined8 *)(p_Var22 + 0x28);
        p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
        lVar19 = plVar17[0xc];
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
        if ((p_Var8 == *(_Rb_tree_node_base **)(lVar19 + 0x18)) &&
           (p_Var22 == (_Rb_tree_node_base *)(lVar19 + 8))) {
          p_Var10 = p_Var22;
          goto LAB_009fdd24;
        }
      }
      while (p_Var8 != p_Var22) {
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
        pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase
                                    (p_Var8,(_Rb_tree_node_base *)(lVar19 + 8));
        operator_delete(pvVar11);
        *(long *)(lVar19 + 0x28) = *(long *)(lVar19 + 0x28) + -1;
        p_Var8 = p_Var10;
      }
      return;
    }
LAB_009fd1e4:
    if (p_Var10 == p_Var7) goto LAB_009fd200;
  }
  else {
    uVar16 = (uint)(uVar6 >> 1) & 3;
    uVar12 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18);
    uVar18 = uVar12 | uVar16;
    p_Var22 = *(_Rb_tree_node_base **)(lVar19 + 0x10);
    p_Var8 = p_Var10;
    do {
      while ((p_Var7 = p_Var22,
             uVar4 = *(uint *)((*(ulong *)(p_Var7 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                     (uint)(*(ulong *)(p_Var7 + 0x20) >> 1) & 3, uVar4 <= uVar18 &&
             ((uVar4 < uVar18 ||
              ((*(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3) <=
               ((uint)(uVar13 >> 1) & 3 | *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18))))))) {
        p_Var1 = p_Var7 + 0x18;
        p_Var22 = *(_Rb_tree_node_base **)p_Var1;
        p_Var7 = p_Var8;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_009fd184;
      }
      p_Var22 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      p_Var8 = p_Var7;
    } while (*(_Rb_tree_node_base **)(p_Var7 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_009fd184:
    if (p_Var10 == p_Var7) goto LAB_009fd6f0;
    if ((*(uint *)((*(ulong *)(p_Var7 + 0x20) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(p_Var7 + 0x20) >> 1) & 3) <= (uVar12 | uVar16)) {
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      p_Var22 = *(_Rb_tree_node_base **)(lVar19 + 0x18);
      if (p_Var22 != p_Var7) goto LAB_009fd1c4;
      goto LAB_009fd1e4;
    }
    p_Var22 = *(_Rb_tree_node_base **)(lVar19 + 0x18);
    if (p_Var22 != p_Var7) goto LAB_009fd1c4;
    p_Var22 = p_Var7;
  }
  uVar21 = local_8;
  if (local_8 != *(ulong *)(p_Var7 + 0x30)) {
LAB_009fd200:
    auVar23 = FUN_009fce64(lVar19,p_Var7,&local_18);
    p_Var22 = auVar23._8_8_;
    if (p_Var22 == (_Rb_tree_node_base *)0x0) {
      return;
    }
    if ((auVar23._0_8_ == 0) && (p_Var10 != p_Var22)) {
      bVar5 = true;
      uVar12 = *(uint *)((*(ulong *)(p_Var22 + 0x20) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var22 + 0x20) >> 1) & 3;
      uVar18 = *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | (uint)(local_18 >> 1) & 3;
      if ((uVar12 <= uVar18) && (bVar5 = false, uVar18 <= uVar12)) {
        bVar5 = (*(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | (uint)(local_10 >> 1) & 3) <
                (*(uint *)((*(ulong *)(p_Var22 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var22 + 0x28) >> 1) & 3);
      }
    }
    else {
      bVar5 = true;
    }
    p_Var8 = operator_new(0x38);
    *(ulong *)(p_Var8 + 0x20) = local_18;
    *(ulong *)(p_Var8 + 0x28) = local_10;
    *(ulong *)(p_Var8 + 0x30) = local_8;
    std::_Rb_tree_insert_and_rebalance(bVar5,p_Var8,p_Var22,p_Var10);
    *(long *)(lVar19 + 0x28) = *(long *)(lVar19 + 0x28) + 1;
    return;
  }
  uVar12 = (uint)(uVar13 >> 1) & 3;
  if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | uVar12) <
      (*(uint *)((*(ulong *)(p_Var7 + 0x20) & 0xfffffffffffffff8) + 0x18) |
      (uint)(*(ulong *)(p_Var7 + 0x20) >> 1) & 3)) goto LAB_009fd200;
  if (p_Var22 != p_Var7) {
    uVar18 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
    p_Var10 = p_Var7;
LAB_009fd75c:
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
    if (uVar18 <= (*(uint *)((*(ulong *)(p_Var10 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var10 + 0x20) >> 1) & 3)) goto LAB_009fd754;
    if (((*(uint *)((*(ulong *)(p_Var10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var10 + 0x28) >> 1) & 3) < uVar18) ||
       (p_Var22 = p_Var10 + 0x20, uVar21 != *(ulong *)(p_Var10 + 0x30))) {
      p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
      p_Var22 = p_Var10 + 0x20;
      *(ulong *)p_Var22 = uVar6;
    }
    *(ulong *)(p_Var22 + 8) = *(ulong *)(p_Var7 + 0x28);
    p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
    lVar19 = plVar17[0xc];
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    if ((p_Var22 == *(_Rb_tree_node_base **)(lVar19 + 0x18)) &&
       (p_Var7 = (_Rb_tree_node_base *)(lVar19 + 8), p_Var7 == p_Var8)) {
      FUN_009fb3a8(lVar19,*(undefined8 *)(lVar19 + 0x10));
      *(_Rb_tree_node_base **)(lVar19 + 0x18) = p_Var7;
      *(undefined8 *)(lVar19 + 0x10) = 0;
      *(_Rb_tree_node_base **)(lVar19 + 0x20) = p_Var7;
      *(undefined8 *)(lVar19 + 0x28) = 0;
    }
    else {
      while (p_Var22 != p_Var8) {
        p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
        pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase
                                    (p_Var22,(_Rb_tree_node_base *)(lVar19 + 8));
        operator_delete(pvVar11);
        *(long *)(lVar19 + 0x28) = *(long *)(lVar19 + 0x28) + -1;
        p_Var22 = p_Var7;
      }
    }
    p_Var7 = p_Var10;
    goto LAB_009fd834;
  }
  *(ulong *)(p_Var7 + 0x20) = uVar6;
  lVar19 = plVar17[0xc];
  if ((p_Var7 == *(_Rb_tree_node_base **)(lVar19 + 0x18)) &&
     (p_Var7 == (_Rb_tree_node_base *)(lVar19 + 8))) goto LAB_009fdcec;
  goto LAB_009fd834;
LAB_009fd754:
  if (p_Var22 == p_Var10) goto LAB_009fdbe0;
  goto LAB_009fd75c;
LAB_009fdbe0:
  *(ulong *)(p_Var7 + 0x20) = uVar6;
  lVar19 = plVar17[0xc];
  if ((*(_Rb_tree_node_base **)(lVar19 + 0x18) == p_Var10) &&
     (p_Var7 == (_Rb_tree_node_base *)(lVar19 + 8))) {
LAB_009fdcec:
    FUN_009fb3a8(lVar19,*(undefined8 *)(lVar19 + 0x10));
    *(_Rb_tree_node_base **)(lVar19 + 0x18) = p_Var7;
    *(undefined8 *)(lVar19 + 0x10) = 0;
    *(_Rb_tree_node_base **)(lVar19 + 0x20) = p_Var7;
    *(undefined8 *)(lVar19 + 0x28) = 0;
  }
  else {
    do {
      p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
      pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase
                                  (p_Var10,(_Rb_tree_node_base *)(lVar19 + 8));
      operator_delete(pvVar11);
      *(long *)(lVar19 + 0x28) = *(long *)(lVar19 + 0x28) + -1;
      p_Var10 = p_Var22;
    } while (p_Var7 != p_Var22);
  }
LAB_009fd834:
  uVar12 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | uVar12;
  if (uVar12 <= (*(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3)) {
    return;
  }
  lVar19 = *(long *)(p_Var7 + 0x30);
  local_38 = uVar13;
  p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
  lVar20 = plVar17[0xc];
  while (((_Rb_tree_node_base *)(lVar20 + 8) != p_Var10 &&
         ((*(uint *)((*(ulong *)(p_Var10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var10 + 0x28) >> 1) & 3) <= uVar12))) {
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
  }
  lVar20 = std::_Rb_tree_decrement(p_Var10);
  puVar9 = (ulong *)(lVar20 + 0x28);
  if ((*(uint *)((*(ulong *)(lVar20 + 0x28) & 0xfffffffffffffff8) + 0x18) |
      (uint)(*(ulong *)(lVar20 + 0x28) >> 1) & 3) <= uVar12) {
    puVar9 = &local_38;
  }
  *(ulong *)(p_Var7 + 0x28) = *puVar9;
  lVar20 = plVar17[0xc];
  if (p_Var10 == (_Rb_tree_node_base *)(lVar20 + 8)) {
    p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    if (p_Var22 == *(_Rb_tree_node_base **)(lVar20 + 0x18)) {
LAB_009fdd80:
      FUN_009fb3a8(lVar20,*(undefined8 *)(lVar20 + 0x10));
      *(_Rb_tree_node_base **)(lVar20 + 0x18) = p_Var10;
      *(undefined8 *)(lVar20 + 0x10) = 0;
      *(_Rb_tree_node_base **)(lVar20 + 0x20) = p_Var10;
      *(undefined8 *)(lVar20 + 0x28) = 0;
      return;
    }
  }
  else if (((*(uint *)((*(ulong *)(p_Var7 + 0x28) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(p_Var7 + 0x28) >> 1) & 3) <
            (*(uint *)((*(ulong *)(p_Var10 + 0x20) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(p_Var10 + 0x20) >> 1) & 3)) || (lVar19 != *(long *)(p_Var10 + 0x30)))
  {
    p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
  }
  else {
    *(undefined8 *)(p_Var7 + 0x28) = *(undefined8 *)(p_Var10 + 0x28);
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
    lVar20 = plVar17[0xc];
    p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    if ((p_Var22 == *(_Rb_tree_node_base **)(lVar20 + 0x18)) &&
       (p_Var10 == (_Rb_tree_node_base *)(lVar20 + 8))) goto LAB_009fdd80;
  }
  while (p_Var22 != p_Var10) {
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
    pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var22,(_Rb_tree_node_base *)(lVar20 + 8));
    operator_delete(pvVar11);
    *(long *)(lVar20 + 0x28) = *(long *)(lVar20 + 0x28) + -1;
    p_Var22 = p_Var8;
  }
  return;
}

