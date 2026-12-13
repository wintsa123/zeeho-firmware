// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00a008e4
// address: 0xa008e4
// body: available
// range: 0xa008e4-0xa00f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00a008e4(long *param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  long lVar9;
  _Rb_tree_node_base *p_Var10;
  ulong *puVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  void *pvVar14;
  ulong *puVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  ulong *puVar23;
  undefined1 auVar24 [16];
  ulong local_10;
  ulong local_8;
  
  lVar20 = param_1[0xc];
  if (lVar20 == 0) {
    uVar18 = *(uint *)(param_1 + 1);
    if (uVar18 != 0) {
      uVar7 = param_5 >> 1 & 3;
      uVar19 = (uint)uVar7;
      if (uVar7 == 0) {
        uVar7 = *(ulong *)(param_5 & 0xfffffffffffffff8) | 6;
      }
      else {
        uVar5 = uVar19 - 1;
        uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                param_5 & 0xfffffffffffffff8;
      }
      puVar21 = (ulong *)*param_1;
      lVar20 = ((long)((ulong)uVar18 * 0x18) >> 3) * -0x5555555555555555;
      puVar11 = puVar21;
      do {
        while (lVar9 = lVar20 >> 1,
              ((uint)(uVar7 >> 1) & 3 | *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18)) <
              (*(uint *)((puVar11[lVar9 * 3] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar11[lVar9 * 3] >> 1) & 3)) {
          lVar20 = lVar9;
          if (lVar9 == 0) goto LAB_00a00b58;
        }
        puVar11 = puVar11 + lVar9 * 3 + 3;
        lVar20 = (lVar20 - lVar9) + -1;
      } while (0 < lVar20);
LAB_00a00b58:
      if (puVar21 != puVar11) {
        uVar16 = puVar11[-2];
        uVar5 = *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3;
        if ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) < uVar5) {
          uVar19 = *(uint *)((param_5 & 0xfffffffffffffff8) + 0x18) | uVar19;
          if (uVar5 < uVar19) {
            lVar20 = param_2 + param_3 * 8;
            lVar9 = FUN_00a006b8(param_2,lVar20,uVar16,uVar7,0);
            if (lVar20 != lVar9) goto LAB_00a00b28;
            local_8 = param_5;
            if ((puVar21 + (ulong)uVar18 * 3 == puVar11) ||
               (puVar15 = puVar11,
               uVar19 < (*(uint *)((puVar11[1] & 0xfffffffffffffff8) + 0x18) |
                        (uint)(puVar11[1] >> 1) & 3))) {
              puVar15 = puVar11;
            }
            else {
              do {
                puVar23 = puVar15;
                puVar15 = puVar23 + 3;
                if (puVar21 + (ulong)uVar18 * 3 == puVar15) break;
              } while ((*(uint *)((puVar23[4] & 0xfffffffffffffff8) + 0x18) |
                       (uint)(puVar23[4] >> 1) & 3) <= uVar19);
              uVar16 = puVar23[1];
            }
            if (uVar19 < (*(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3)
               ) {
              puVar21 = puVar15 + -2;
            }
            else {
              puVar21 = &local_8;
            }
            uVar7 = *puVar21;
            puVar11[-2] = uVar7;
            lVar20 = *param_1;
            puVar21 = (ulong *)(lVar20 + (ulong)*(uint *)(param_1 + 1) * 0x18);
            puVar23 = puVar11;
            if (puVar15 != puVar21) {
              if (((*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3) <
                   (*(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar15 >> 1) & 3))
                 || (puVar11[-1] != puVar15[2])) {
                lVar9 = (long)puVar21 - (long)puVar15;
              }
              else {
                puVar21 = puVar15 + 1;
                puVar15 = puVar15 + 3;
                puVar11[-2] = *puVar21;
                lVar20 = *param_1;
                lVar9 = (lVar20 + (ulong)*(uint *)(param_1 + 1) * 0x18) - (long)puVar15;
              }
              if (0 < (lVar9 >> 3) * -0x5555555555555555) {
                lVar22 = 0;
                do {
                  puVar2 = (undefined8 *)((long)puVar15 + lVar22);
                  puVar3 = (undefined8 *)((long)puVar11 + lVar22);
                  lVar22 = lVar22 + 0x18;
                  uVar4 = puVar2[1];
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar4;
                  puVar3[2] = puVar2[2];
                } while (lVar22 != (lVar9 >> 3) * 8);
                lVar20 = *param_1;
                puVar23 = (ulong *)((long)puVar11 + lVar22);
              }
            }
            *(int *)(param_1 + 1) = (int)((long)puVar23 - lVar20 >> 3) * -0x55555555;
            uVar7 = puVar11[-1];
          }
          else {
            uVar7 = puVar11[-1];
          }
          uVar16 = 0;
          goto LAB_00a00928;
        }
      }
      goto LAB_00a00bbc;
    }
  }
  else if (*(long *)(lVar20 + 0x28) != 0) {
    uVar7 = param_5 >> 1 & 3;
    uVar18 = (uint)uVar7;
    if (uVar7 == 0) {
      uVar7 = *(ulong *)(param_5 & 0xfffffffffffffff8) | 6;
    }
    else {
      uVar7 = -(ulong)(uVar18 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar18 - 1) << 1 |
              param_5 & 0xfffffffffffffff8;
    }
    p_Var13 = (_Rb_tree_node_base *)(lVar20 + 8);
    if (*(_Rb_tree_node_base **)(lVar20 + 0x10) == (_Rb_tree_node_base *)0x0) {
      p_Var8 = p_Var13;
    }
    else {
      uVar17 = (uint)(uVar7 >> 1) & 3;
      uVar19 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18);
      uVar5 = uVar19 | uVar17;
      p_Var10 = p_Var13;
      p_Var12 = *(_Rb_tree_node_base **)(lVar20 + 0x10);
      do {
        while( true ) {
          p_Var8 = p_Var12;
          uVar6 = *(uint *)((*(ulong *)(p_Var8 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var8 + 0x20) >> 1) & 3;
          if ((uVar5 < uVar6) ||
             ((uVar5 <= uVar6 &&
              ((uVar18 | *(uint *)((param_5 & 0xfffffffffffffff8) + 0x18)) <
               (*(uint *)((*(ulong *)(p_Var8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(p_Var8 + 0x28) >> 1) & 3))))) break;
          p_Var1 = p_Var8 + 0x18;
          p_Var8 = p_Var10;
          p_Var12 = *(_Rb_tree_node_base **)p_Var1;
          if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00a009d4;
        }
        p_Var10 = p_Var8;
        p_Var12 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      } while (*(_Rb_tree_node_base **)(p_Var8 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00a009d4:
      if ((p_Var13 != p_Var8) &&
         ((*(uint *)((*(ulong *)(p_Var8 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var8 + 0x20) >> 1) & 3) <= (uVar19 | uVar17))) {
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
      }
    }
    if (*(_Rb_tree_node_base **)(lVar20 + 0x18) != p_Var8) {
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      uVar16 = *(ulong *)(p_Var8 + 0x28);
      uVar19 = *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3;
      if ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) < uVar19) {
        uVar18 = *(uint *)((param_5 & 0xfffffffffffffff8) + 0x18) | uVar18;
        if (uVar19 < uVar18) {
          lVar20 = param_2 + param_3 * 8;
          lVar9 = FUN_00a006b8(param_2,lVar20,uVar16,uVar7,0);
          if (lVar20 != lVar9) {
LAB_00a00b28:
            uVar16 = 1;
            uVar7 = 0;
            goto LAB_00a00928;
          }
          local_10 = param_5;
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          uVar7 = *(ulong *)(p_Var8 + 0x30);
          while ((p_Var13 != p_Var10 &&
                 ((*(uint *)((*(ulong *)(p_Var10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(p_Var10 + 0x28) >> 1) & 3) <= uVar18))) {
            p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          }
          lVar20 = std::_Rb_tree_decrement(p_Var10);
          puVar11 = (ulong *)(lVar20 + 0x28);
          if ((*(uint *)((*(ulong *)(lVar20 + 0x28) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(lVar20 + 0x28) >> 1) & 3) <= uVar18) {
            puVar11 = &local_10;
          }
          *(ulong *)(p_Var8 + 0x28) = *puVar11;
          lVar20 = param_1[0xc];
          p_Var13 = (_Rb_tree_node_base *)(lVar20 + 8);
          if (p_Var13 == p_Var10) {
            p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
            if (*(_Rb_tree_node_base **)(lVar20 + 0x18) == p_Var12) goto LAB_00a00ee4;
          }
          else {
            if (((*(uint *)((*(ulong *)(p_Var10 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                 (uint)(*(ulong *)(p_Var10 + 0x20) >> 1) & 3) <=
                 (*(uint *)((*(ulong *)(p_Var8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
                 (uint)(*(ulong *)(p_Var8 + 0x28) >> 1) & 3)) &&
               (uVar7 == *(ulong *)(p_Var10 + 0x30))) {
              *(undefined8 *)(p_Var8 + 0x28) = *(undefined8 *)(p_Var10 + 0x28);
              p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
              lVar20 = param_1[0xc];
            }
            p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
            if ((*(_Rb_tree_node_base **)(lVar20 + 0x18) == p_Var12) &&
               (p_Var10 == (_Rb_tree_node_base *)(lVar20 + 8))) {
              p_Var13 = p_Var10;
LAB_00a00ee4:
              FUN_009fb3a8(lVar20,*(undefined8 *)(lVar20 + 0x10));
              *(_Rb_tree_node_base **)(lVar20 + 0x18) = p_Var13;
              *(undefined8 *)(lVar20 + 0x10) = 0;
              *(_Rb_tree_node_base **)(lVar20 + 0x20) = p_Var13;
              *(undefined8 *)(lVar20 + 0x28) = 0;
              uVar7 = *(ulong *)(p_Var8 + 0x30);
              goto LAB_00a00a64;
            }
          }
          if (p_Var10 != p_Var12) {
            do {
              p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
              pvVar14 = (void *)std::_Rb_tree_rebalance_for_erase
                                          (p_Var12,(_Rb_tree_node_base *)(lVar20 + 8));
              operator_delete(pvVar14);
              *(long *)(lVar20 + 0x28) = *(long *)(lVar20 + 0x28) + -1;
              p_Var12 = p_Var13;
            } while (p_Var10 != p_Var13);
            uVar7 = *(ulong *)(p_Var8 + 0x30);
          }
        }
        else {
          uVar7 = *(ulong *)(p_Var8 + 0x30);
        }
LAB_00a00a64:
        uVar16 = 0;
        goto LAB_00a00928;
      }
    }
LAB_00a00bbc:
    lVar9 = param_2 + param_3 * 8;
    lVar20 = FUN_00a006b8(param_2,lVar9,param_4,uVar7,0);
    uVar16 = (ulong)(lVar9 != lVar20);
    uVar7 = 0;
    goto LAB_00a00928;
  }
  uVar16 = 0;
  uVar7 = 0;
LAB_00a00928:
  auVar24._8_8_ = uVar16;
  auVar24._0_8_ = uVar7;
  return auVar24;
}

