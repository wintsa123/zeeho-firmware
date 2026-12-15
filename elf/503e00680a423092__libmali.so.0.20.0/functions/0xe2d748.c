// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00e2d748
// address: 0xe2d748
// body: available
// range: 0xe2d748-0xe2efb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e2d748(long *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long *param_5)

{
  uint *puVar1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  ulong uVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  _Rb_tree_node_base *p_Var16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  _Rb_tree_node_base *p_Var23;
  _Rb_tree_node_base *p_Var24;
  uint uVar25;
  uint extraout_w1;
  uint uVar26;
  uint extraout_w1_00;
  ulong *puVar27;
  _Rb_tree_node_base *p_Var28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong *puVar32;
  long *plVar33;
  ulong *puVar34;
  long *plVar35;
  long *plVar36;
  int iVar37;
  undefined8 *puVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [12];
  ulong local_80;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar26 = *(uint *)(param_2[2] + 0x40);
  lVar29 = *(long *)(param_2[2] + 0x30);
  if (uVar26 != 0) {
    uVar9 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar26 - 1);
    lVar31 = uVar9 * 0x10;
    if (param_3 == *(ulong *)(lVar29 + lVar31)) {
LAB_00e2d7a4:
      if (lVar29 + lVar31 != lVar29 + (ulong)uVar26 * 0x10) {
        puVar10 = *(ulong **)(*(long *)(lVar29 + lVar31 + 8) + 8);
        if (puVar10 == (ulong *)0x0) {
          local_80 = 0;
        }
        else {
          local_80 = *puVar10;
        }
        iVar8 = *(int *)(param_4 + 1);
        iVar37 = *(int *)(param_4 + 3);
        uVar11 = *param_4;
        if (iVar37 != iVar8) {
          do {
            while( true ) {
              local_38 = (undefined8 *)FUN_00ecf01c(uVar11,iVar8);
              FUN_00e2d1c0(param_2 + 0xd,&local_38,&local_38);
              puVar12 = local_38;
              if (param_5 != (long *)0x0) break;
LAB_00e2d844:
              local_30 = param_2 + 0x13;
              FUN_00e2d2f4(param_2 + 0x13,&local_38,&local_30);
LAB_00e2d858:
              iVar8 = iVar8 + 1;
              if (iVar8 == iVar37) goto LAB_00e2d98c;
            }
            plVar33 = (long *)param_5[7];
            if (plVar33 == (long *)param_5[8]) {
              plVar35 = plVar33 + *(uint *)((long)param_5 + 0x4c);
              plVar18 = plVar33;
              if (plVar33 == plVar35) {
                plVar35 = plVar33;
              }
              else {
                puVar12 = (undefined8 *)*plVar33;
                while (local_38 != puVar12) {
                  plVar18 = plVar18 + 1;
                  if (plVar35 == plVar18) {
                    plVar18 = plVar35;
                    goto LAB_00e2d8e4;
                  }
                  puVar12 = (undefined8 *)*plVar18;
                }
              }
LAB_00e2d8e4:
              if (plVar35 == plVar18) goto LAB_00e2d83c;
              plVar13 = plVar33;
              plVar14 = plVar18;
              if (*plVar18 + 2U < 2) goto LAB_00e2de38;
LAB_00e2d8fc:
              plVar14 = plVar18;
              if (plVar33 == plVar13) goto LAB_00e2de60;
LAB_00e2d904:
              if (plVar13 + *(uint *)(param_5 + 9) != plVar14) goto LAB_00e2d844;
            }
            else {
              plVar14 = (long *)FUN_00ffdd34(param_5 + 7,local_38);
              if (puVar12 == (undefined8 *)*plVar14) {
                plVar33 = (long *)param_5[7];
                plVar13 = (long *)param_5[8];
                if (plVar33 == plVar13) {
                  plVar35 = plVar33 + *(uint *)((long)param_5 + 0x4c);
                  plVar18 = plVar14;
                  goto LAB_00e2d8e4;
                }
                plVar18 = plVar13 + *(uint *)(param_5 + 9);
                plVar35 = plVar18;
                if (plVar14 == plVar18) goto LAB_00e2d83c;
                if (1 < (long)puVar12 + 2U) goto LAB_00e2d904;
LAB_00e2de38:
                do {
                  plVar18 = plVar14 + 1;
                  if (plVar18 == plVar35) goto LAB_00e2d8fc;
                  plVar14 = plVar18;
                } while (*plVar18 + 2U < 2);
                if (plVar33 != plVar13) goto LAB_00e2d904;
LAB_00e2de60:
                plVar35 = plVar33 + *(uint *)((long)param_5 + 0x4c);
              }
              else {
                plVar33 = (long *)param_5[7];
                if (plVar33 == (long *)param_5[8]) {
                  plVar35 = plVar33 + *(uint *)((long)param_5 + 0x4c);
                  plVar18 = plVar35;
                  goto LAB_00e2d8e4;
                }
                plVar18 = (long *)param_5[8] + *(uint *)(param_5 + 9);
                plVar35 = plVar18;
              }
LAB_00e2d83c:
              if (plVar35 != plVar18) goto LAB_00e2d844;
            }
            plVar33 = (long *)param_2[5];
            if (plVar33 == (long *)param_2[6]) {
              uVar26 = *(uint *)((long)param_2 + 0x3c);
              plVar14 = plVar33 + uVar26;
              if (plVar33 == plVar14) {
LAB_00e2eb84:
                if (*(uint *)(param_2 + 7) <= uVar26) goto LAB_00e2d928;
                *(uint *)((long)param_2 + 0x3c) = uVar26 + 1;
                *plVar14 = (long)local_38;
                lVar29 = param_2[5];
                plVar13 = (long *)(lVar29 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
                goto LAB_00e2d934;
              }
              plVar13 = (long *)0x0;
              puVar12 = (undefined8 *)*plVar33;
              while (local_38 != puVar12) {
                if (puVar12 == (undefined8 *)0xfffffffffffffffe) {
                  plVar13 = plVar33;
                }
                plVar33 = plVar33 + 1;
                if (plVar14 == plVar33) {
                  if (plVar13 == (long *)0x0) goto LAB_00e2eb84;
                  *plVar13 = (long)local_38;
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
                  lVar29 = param_2[5];
                  goto LAB_00e2d934;
                }
                puVar12 = (undefined8 *)*plVar33;
              }
            }
            else {
LAB_00e2d928:
              plVar13 = (long *)FUN_00ffdf30(param_2 + 5);
              lVar29 = param_2[5];
LAB_00e2d934:
              plVar33 = plVar13;
              if (param_2[6] == lVar29) {
                plVar14 = (long *)(lVar29 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
              }
              else {
                plVar14 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
              }
            }
            if ((plVar14 == plVar33) || (1 < *plVar33 + 2U)) goto LAB_00e2d858;
            do {
              plVar33 = plVar33 + 1;
              if (plVar33 == plVar14) goto LAB_00e2d858;
            } while (*plVar33 + 2U < 2);
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar37);
        }
LAB_00e2d98c:
        puVar10 = (ulong *)((undefined8 *)*param_2)[1];
        puVar27 = puVar10 + -1;
        uVar9 = *puVar27;
        while (param_3 != uVar9) {
          uVar9 = puVar27[-1];
          puVar10 = puVar27;
          puVar27 = puVar27 + -1;
        }
        puVar27 = *(ulong **)*param_2;
        bVar7 = param_5 != (long *)0x0;
        plVar33 = param_2 + 0x13;
        p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
LAB_00e2d9f4:
        puVar10 = puVar10 + -1;
        if (puVar27 != puVar10) {
          do {
            uVar9 = puVar10[-1];
            if (local_80 == uVar9) break;
            uVar30 = param_2[0x14];
            uVar15 = 0;
            if (uVar30 != 0) {
              uVar15 = uVar9 / uVar30;
            }
            lVar29 = uVar9 - uVar15 * uVar30;
            plVar14 = *(long **)(*plVar33 + lVar29 * 8);
            if (plVar14 == (long *)0x0) goto LAB_00e2d9f4;
            plVar14 = (long *)*plVar14;
            uVar15 = plVar14[1];
            while (uVar9 != uVar15) {
              plVar14 = (long *)*plVar14;
              if (plVar14 == (long *)0x0) goto LAB_00e2d9f4;
              uVar15 = plVar14[1];
              uVar4 = 0;
              if (uVar30 != 0) {
                uVar4 = uVar15 / uVar30;
              }
              if (lVar29 != uVar15 - uVar4 * uVar30) goto LAB_00e2d9f4;
            }
            FUN_00e2d3b4(plVar33);
            p_Var23 = (_Rb_tree_node_base *)param_2[0xf];
            p_Var16 = p_Var2;
            if ((_Rb_tree_node_base *)param_2[0xf] != (_Rb_tree_node_base *)0x0) {
              do {
                while (p_Var24 = p_Var23, *(ulong *)(p_Var24 + 0x20) < uVar9) {
                  p_Var23 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var24 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e2da94;
                }
                p_Var23 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
                p_Var16 = p_Var24;
              } while (*(_Rb_tree_node_base **)(p_Var24 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2da94:
              if ((p_Var2 != p_Var16) && (uVar9 < *(ulong *)(p_Var16 + 0x20))) {
                p_Var16 = p_Var2;
              }
            }
            plVar14 = (long *)0x0;
            puVar12 = *(undefined8 **)(p_Var16 + 0x28);
            iVar8 = (int)((long *)param_2[3])[2];
            lVar29 = *(long *)param_2[3];
            if (iVar8 != 0) {
              uVar26 = iVar8 - 1;
              uVar15 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar26);
              lVar31 = uVar15 * 0x10;
              if (uVar9 == *(ulong *)(lVar29 + lVar31)) {
LAB_00e2dae4:
                plVar14 = *(long **)(lVar29 + lVar31 + 8);
              }
              else if (*(ulong *)(lVar29 + lVar31) != 0xfffffffffffffff8) {
                iVar8 = 1;
                do {
                  uVar3 = (int)uVar15 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar15 = (ulong)(uVar3 & uVar26);
                  lVar31 = uVar15 * 0x10;
                  if (uVar9 == *(ulong *)(lVar29 + lVar31)) goto LAB_00e2dae4;
                } while (*(ulong *)(lVar29 + lVar31) != 0xfffffffffffffff8);
                plVar14 = (long *)0x0;
              }
            }
            uVar26 = (uint)(bVar7 && param_5 != plVar14);
            if (uVar26 == 0) {
LAB_00e2e184:
              lVar29 = FUN_00e7d0bc(uVar9);
              if ((lVar29 != 0) && (iVar8 = FUN_00ecef9c(), iVar8 != 0)) {
                iVar37 = 0;
                goto LAB_00e2e1a4;
              }
              goto LAB_00e2d9f4;
            }
            if (param_5 != plVar14) {
              if (plVar14 == (long *)0x0) goto LAB_00e2e184;
              plVar13 = plVar14;
              while (plVar13 = (long *)*plVar13, param_5 != plVar13) {
                if (plVar13 == (long *)0x0) goto LAB_00e2e184;
              }
            }
            local_28 = 0;
            local_24 = 4;
            local_30 = local_20;
            FUN_00db173c(plVar14,&local_30);
            puVar19 = local_30 + local_28;
            if (local_30 != puVar19) {
              puVar20 = local_30;
              do {
                plVar14 = (long *)param_5[7];
                puVar38 = (undefined8 *)*puVar20;
                if (plVar14 != (long *)param_5[8]) {
                  plVar13 = (long *)FUN_00ffdd34(param_5 + 7,puVar38);
                  if (puVar38 == (undefined8 *)*plVar13) {
                    plVar18 = (long *)param_5[7];
                    plVar14 = (long *)param_5[8];
                    if (plVar18 == plVar14) {
                      plVar35 = plVar13;
                      plVar36 = plVar18 + *(uint *)((long)param_5 + 0x4c);
                      plVar14 = plVar18;
                      goto LAB_00e2df90;
                    }
                    plVar35 = plVar14 + *(uint *)(param_5 + 9);
                    plVar36 = plVar35;
                    if (plVar13 == plVar35) goto LAB_00e2dbac;
                    if (1 < (long)puVar38 + 2U) goto LAB_00e2dfb0;
LAB_00e2e07c:
                    do {
                      plVar35 = plVar13 + 1;
                      if (plVar35 == plVar36) goto LAB_00e2dfa8;
                      plVar13 = plVar35;
                    } while (*plVar35 + 2U < 2);
                    if (plVar18 != plVar14) goto LAB_00e2dfb0;
LAB_00e2e0a4:
                    plVar36 = plVar18 + *(uint *)((long)param_5 + 0x4c);
                  }
                  else {
                    plVar14 = (long *)param_5[7];
                    if (plVar14 == (long *)param_5[8]) {
                      plVar35 = plVar14 + *(uint *)((long)param_5 + 0x4c);
                      plVar36 = plVar14 + *(uint *)((long)param_5 + 0x4c);
                      goto LAB_00e2df90;
                    }
                    plVar35 = (long *)param_5[8] + *(uint *)(param_5 + 9);
                    plVar36 = plVar35;
                  }
LAB_00e2dbac:
                  if (plVar35 != plVar36) goto LAB_00e2dbb4;
LAB_00e2dfc0:
                  local_40 = puVar38;
                  local_38 = puVar12;
                  FUN_00e2cdc4(param_2 + 0xd,&local_40,&local_38);
                  plVar14 = (long *)param_2[5];
                  if (plVar14 == (long *)param_2[6]) {
                    uVar3 = *(uint *)((long)param_2 + 0x3c);
                    plVar13 = plVar14 + uVar3;
                    if (plVar14 == plVar13) {
LAB_00e2ea58:
                      if (*(uint *)(param_2 + 7) <= uVar3) goto LAB_00e2dfec;
                      *(uint *)((long)param_2 + 0x3c) = uVar3 + 1;
                      *plVar13 = (long)puVar38;
                      lVar29 = param_2[5];
                      plVar18 = (long *)(lVar29 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
                      goto LAB_00e2dffc;
                    }
                    plVar18 = (long *)0x0;
                    puVar17 = (undefined8 *)*plVar14;
                    while (puVar38 != puVar17) {
                      if (puVar17 == (undefined8 *)0xfffffffffffffffe) {
                        plVar18 = plVar14;
                      }
                      plVar14 = plVar14 + 1;
                      if (plVar13 == plVar14) {
                        if (plVar18 == (long *)0x0) goto LAB_00e2ea58;
                        *plVar18 = (long)puVar38;
                        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
                        lVar29 = param_2[5];
                        goto LAB_00e2dffc;
                      }
                      puVar17 = (undefined8 *)*plVar14;
                    }
                  }
                  else {
LAB_00e2dfec:
                    plVar18 = (long *)FUN_00ffdf30(param_2 + 5,puVar38);
                    lVar29 = param_2[5];
LAB_00e2dffc:
                    plVar14 = plVar18;
                    if (param_2[6] == lVar29) {
                      plVar13 = (long *)(lVar29 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
                    }
                    else {
                      plVar13 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
                    }
                  }
                  if (plVar14 != plVar13) {
                    lVar29 = *plVar14;
                    while ((lVar29 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar13))) {
                      lVar29 = *plVar14;
                    }
                  }
                  goto LAB_00e2dc50;
                }
                plVar36 = plVar14 + *(uint *)((long)param_5 + 0x4c);
                plVar35 = plVar14;
                if (plVar14 == plVar36) {
                  plVar36 = plVar14;
                }
                else {
                  puVar17 = (undefined8 *)*plVar14;
                  while (puVar38 != puVar17) {
                    plVar35 = plVar35 + 1;
                    if (plVar36 == plVar35) {
                      plVar35 = plVar36;
                      goto LAB_00e2df90;
                    }
                    puVar17 = (undefined8 *)*plVar35;
                  }
                }
LAB_00e2df90:
                if (plVar36 == plVar35) goto LAB_00e2dbac;
                plVar18 = plVar14;
                plVar13 = plVar35;
                if (*plVar35 + 2U < 2) goto LAB_00e2e07c;
LAB_00e2dfa8:
                plVar13 = plVar35;
                if (plVar18 == plVar14) goto LAB_00e2e0a4;
LAB_00e2dfb0:
                if (plVar13 == plVar14 + *(uint *)(param_5 + 9)) goto LAB_00e2dfc0;
LAB_00e2dbb4:
                p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
                p_Var23 = p_Var2;
                if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e2ee8c:
                  p_Var23 = operator_new(0x30);
                  *(undefined8 **)(p_Var23 + 0x20) = puVar38;
                  *(undefined8 **)(p_Var23 + 0x28) = puVar12;
                  p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
                  if (p_Var16 == (_Rb_tree_node_base *)0x0) {
                    p_Var16 = p_Var2;
LAB_00e2eee0:
                    if ((_Rb_tree_node_base *)param_2[0x10] != p_Var16) {
                      lVar29 = std::_Rb_tree_decrement(p_Var16);
                      puVar17 = *(undefined8 **)(lVar29 + 0x20);
                      goto LAB_00e2ef00;
                    }
                  }
                  else {
                    puVar17 = *(undefined8 **)(p_Var16 + 0x20);
                    while( true ) {
                      if (puVar17 <= puVar38) {
                        p_Var24 = *(_Rb_tree_node_base **)(p_Var16 + 0x18);
                      }
                      else {
                        p_Var24 = *(_Rb_tree_node_base **)(p_Var16 + 0x10);
                      }
                      if (p_Var24 == (_Rb_tree_node_base *)0x0) break;
                      puVar17 = *(undefined8 **)(p_Var24 + 0x20);
                      p_Var16 = p_Var24;
                    }
                    if (puVar17 > puVar38) goto LAB_00e2eee0;
LAB_00e2ef00:
                    if ((puVar38 <= puVar17) || (p_Var16 == (_Rb_tree_node_base *)0x0)) {
                      operator_delete(p_Var23);
                      goto LAB_00e2dc50;
                    }
                  }
                  if (p_Var2 == p_Var16) {
                    bVar6 = true;
                  }
                  else {
                    bVar6 = puVar38 < *(undefined8 **)(p_Var16 + 0x20);
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var23,p_Var16,p_Var2);
                  param_2[0x12] = param_2[0x12] + 1;
                  uVar15 = param_2[0x14];
                  uVar9 = 0;
                  if (uVar15 != 0) {
                    uVar9 = (ulong)puVar38 / uVar15;
                  }
                  lVar29 = (long)puVar38 - uVar9 * uVar15;
                  plVar14 = *(long **)(*plVar33 + lVar29 * 8);
                  if (plVar14 != (long *)0x0) {
                    plVar14 = (long *)*plVar14;
                    puVar17 = (undefined8 *)plVar14[1];
                    do {
                      if (puVar38 == puVar17) goto LAB_00e2dc50;
                      plVar14 = (long *)*plVar14;
                      if (plVar14 == (long *)0x0) break;
                      puVar17 = (undefined8 *)plVar14[1];
                      uVar9 = 0;
                      if (uVar15 != 0) {
                        uVar9 = (ulong)puVar17 / uVar15;
                      }
                    } while (lVar29 == (long)puVar17 - uVar9 * uVar15);
                  }
LAB_00e2df08:
                  puVar17 = operator_new(0x10);
                  *puVar17 = 0;
                  puVar17[1] = puVar38;
                  FUN_007917d4(plVar33,lVar29,puVar38,puVar17);
                }
                else {
                  do {
                    while (p_Var24 = p_Var16, *(undefined8 **)(p_Var24 + 0x20) < puVar38) {
                      p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var24 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_00e2dbd8;
                    }
                    p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
                    p_Var23 = p_Var24;
                  } while (*(_Rb_tree_node_base **)(p_Var24 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2dbd8:
                  if ((p_Var2 == p_Var23) || (puVar38 < *(undefined8 **)(p_Var23 + 0x20)))
                  goto LAB_00e2ee8c;
                  if (puVar12 == *(undefined8 **)(p_Var23 + 0x28)) goto LAB_00e2dc50;
                  plVar13 = (long *)param_2[4];
                  plVar14 = (long *)*plVar13;
                  if (plVar14 == (long *)plVar13[1]) {
                    uVar3 = *(uint *)((long)plVar13 + 0x14);
                    plVar18 = plVar14 + uVar3;
                    uVar25 = uVar26;
                    if (plVar14 == plVar18) {
LAB_00e2e8e4:
                      if (*(uint *)(plVar13 + 2) <= uVar3) goto LAB_00e2dc0c;
                      *(uint *)((long)plVar13 + 0x14) = uVar3 + 1;
                      *plVar18 = (long)puVar38;
                      lVar29 = *plVar13;
                      plVar35 = (long *)(lVar29 + (ulong)(*(int *)((long)plVar13 + 0x14) - 1) * 8);
                      goto LAB_00e2dc20;
                    }
                    plVar35 = (long *)0x0;
                    puVar17 = (undefined8 *)*plVar14;
                    while (puVar38 != puVar17) {
                      if (puVar17 == (undefined8 *)0xfffffffffffffffe) {
                        plVar35 = plVar14;
                      }
                      plVar14 = plVar14 + 1;
                      if (plVar18 == plVar14) {
                        if (plVar35 == (long *)0x0) goto LAB_00e2e8e4;
                        *plVar35 = (long)puVar38;
                        lVar29 = *plVar13;
                        *(int *)(plVar13 + 3) = (int)plVar13[3] + -1;
                        goto LAB_00e2dc20;
                      }
                      puVar17 = (undefined8 *)*plVar14;
                    }
                    uVar25 = 0;
                  }
                  else {
LAB_00e2dc0c:
                    auVar40 = FUN_00ffdf30(plVar13,puVar38);
                    plVar35 = auVar40._0_8_;
                    lVar29 = *plVar13;
                    uVar25 = auVar40._8_4_ & 0xff;
LAB_00e2dc20:
                    plVar14 = plVar35;
                    if (plVar13[1] == lVar29) {
                      plVar18 = (long *)(lVar29 + (ulong)*(uint *)((long)plVar13 + 0x14) * 8);
                    }
                    else {
                      plVar18 = (long *)(plVar13[1] + (ulong)*(uint *)(plVar13 + 2) * 8);
                    }
                  }
                  if ((plVar18 == plVar14) || (1 < *plVar14 + 2U)) {
LAB_00e2dc4c:
                    if (uVar25 == 0) goto LAB_00e2dc50;
LAB_00e2de9c:
                    local_40 = puVar38;
                    local_38 = puVar38;
                    FUN_00e2cdc4(param_2 + 0xd,&local_38,&local_40);
                    if ((extraout_w1 & 0xff) == 0) goto LAB_00e2dc50;
                    uVar15 = param_2[0x14];
                    uVar9 = 0;
                    if (uVar15 != 0) {
                      uVar9 = (ulong)puVar38 / uVar15;
                    }
                    lVar29 = (long)puVar38 - uVar9 * uVar15;
                    plVar14 = *(long **)(*plVar33 + lVar29 * 8);
                    if (plVar14 != (long *)0x0) {
                      plVar14 = (long *)*plVar14;
                      puVar17 = (undefined8 *)plVar14[1];
                      do {
                        if (puVar38 == puVar17) goto LAB_00e2dc50;
                        plVar14 = (long *)*plVar14;
                        if (plVar14 == (long *)0x0) break;
                        puVar17 = (undefined8 *)plVar14[1];
                        uVar9 = 0;
                        if (uVar15 != 0) {
                          uVar9 = (ulong)puVar17 / uVar15;
                        }
                      } while (lVar29 == (long)puVar17 - uVar9 * uVar15);
                    }
                    goto LAB_00e2df08;
                  }
                  do {
                    plVar14 = plVar14 + 1;
                    if (plVar14 == plVar18) goto LAB_00e2dc4c;
                  } while (*plVar14 + 2U < 2);
                  if (uVar25 != 0) goto LAB_00e2de9c;
                }
LAB_00e2dc50:
                puVar20 = puVar20 + 1;
              } while (puVar19 != puVar20);
            }
            if (local_30 == local_20) goto LAB_00e2d9f4;
            free(local_30);
            puVar10 = puVar10 + -1;
            if (puVar27 == puVar10) break;
          } while( true );
        }
        uVar9 = 0;
        if (bVar7) {
          puVar10 = (ulong *)param_5[7];
          uVar9 = *(ulong *)param_5[4];
          if (puVar10 == (ulong *)param_5[8]) {
            puVar21 = puVar10 + *(uint *)((long)param_5 + 0x4c);
            puVar27 = puVar10;
            if (puVar10 == puVar21) {
              puVar21 = puVar10;
            }
            else {
              uVar15 = *puVar10;
              while (local_80 != uVar15) {
                puVar27 = puVar27 + 1;
                if (puVar21 == puVar27) {
                  puVar27 = puVar21;
                  goto LAB_00e2eafc;
                }
                uVar15 = *puVar27;
              }
            }
LAB_00e2eafc:
            puVar34 = puVar10;
            if (puVar21 != puVar27) {
              do {
                if (1 < *puVar27 + 2) {
                  if (puVar34 == puVar10) goto LAB_00e2eb6c;
                  goto LAB_00e2eb1c;
                }
LAB_00e2eb58:
                puVar27 = puVar27 + 1;
              } while (puVar27 != puVar21);
              if (puVar34 == puVar10) {
LAB_00e2eb6c:
                puVar21 = puVar34 + *(uint *)((long)param_5 + 0x4c);
                goto LAB_00e2dce0;
              }
LAB_00e2eb1c:
              puVar21 = puVar10 + *(uint *)(param_5 + 9);
            }
          }
          else {
            puVar27 = (ulong *)FUN_00ffdd34(param_5 + 7,local_80);
            if (local_80 == *puVar27) {
              puVar34 = (ulong *)param_5[7];
              puVar10 = (ulong *)param_5[8];
              if (puVar34 == puVar10) {
                puVar21 = puVar34 + *(uint *)((long)param_5 + 0x4c);
                puVar10 = puVar34;
                goto LAB_00e2eafc;
              }
              puVar21 = puVar10 + *(uint *)(param_5 + 9);
              if (puVar27 == puVar21) {
                puVar21 = puVar27;
                goto LAB_00e2dce0;
              }
              if (local_80 + 2 < 2) goto LAB_00e2eb58;
              goto LAB_00e2eb1c;
            }
            puVar10 = (ulong *)param_5[7];
            if (puVar10 == (ulong *)param_5[8]) {
              puVar27 = puVar10 + *(uint *)((long)param_5 + 0x4c);
              puVar21 = puVar10 + *(uint *)((long)param_5 + 0x4c);
              goto LAB_00e2eafc;
            }
            puVar27 = (ulong *)param_5[8] + *(uint *)(param_5 + 9);
            puVar21 = puVar27;
          }
LAB_00e2dce0:
          if (puVar21 != puVar27) {
            p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
            p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
            p_Var23 = p_Var16;
            p_Var24 = p_Var2;
            if (p_Var16 == (_Rb_tree_node_base *)0x0) {
LAB_00e2dd28:
              p_Var16 = operator_new(0x30);
              *(ulong *)(p_Var16 + 0x20) = uVar9;
              *(undefined8 *)(p_Var16 + 0x28) = 0;
              auVar39 = FUN_00e2d4a8(param_2 + 0xd,p_Var24,p_Var16 + 0x20);
              p_Var23 = auVar39._8_8_;
              p_Var24 = auVar39._0_8_;
              if (p_Var23 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var16);
              }
              else {
                if ((p_Var24 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var23)) {
                  bVar7 = *(ulong *)(p_Var16 + 0x20) < *(ulong *)(p_Var23 + 0x20);
                }
                else {
                  bVar7 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var16,p_Var23,p_Var2);
                param_2[0x12] = param_2[0x12] + 1;
                p_Var24 = p_Var16;
              }
              p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
              if (p_Var16 != (_Rb_tree_node_base *)0x0) goto LAB_00e2e624;
              p_Var23 = p_Var2;
LAB_00e2e660:
              p_Var16 = operator_new(0x30);
              *(ulong *)(p_Var16 + 0x20) = local_80;
              *(undefined8 *)(p_Var16 + 0x28) = 0;
              auVar39 = FUN_00e2d4a8(param_2 + 0xd,p_Var23,p_Var16 + 0x20);
              p_Var28 = auVar39._8_8_;
              p_Var23 = auVar39._0_8_;
              if (p_Var28 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var16);
              }
              else {
                if ((p_Var23 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var28)) {
                  bVar7 = *(ulong *)(p_Var16 + 0x20) < *(ulong *)(p_Var28 + 0x20);
                }
                else {
                  bVar7 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var16,p_Var28,p_Var2);
                param_2[0x12] = param_2[0x12] + 1;
                p_Var23 = p_Var16;
              }
            }
            else {
              do {
                while (p_Var28 = p_Var23, *(ulong *)(p_Var28 + 0x20) < uVar9) {
                  p_Var23 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e2dd14;
                }
                p_Var23 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                p_Var24 = p_Var28;
              } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2dd14:
              if ((p_Var2 == p_Var24) || (uVar9 < *(ulong *)(p_Var24 + 0x20))) goto LAB_00e2dd28;
LAB_00e2e624:
              p_Var23 = p_Var2;
              do {
                while (p_Var28 = p_Var16, *(ulong *)(p_Var28 + 0x20) < local_80) {
                  p_Var16 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e2e644;
                }
                p_Var16 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                p_Var23 = p_Var28;
              } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2e644:
              if ((p_Var2 == p_Var23) || (local_80 < *(ulong *)(p_Var23 + 0x20))) goto LAB_00e2e660;
            }
            *(undefined8 *)(p_Var24 + 0x28) = *(undefined8 *)(p_Var23 + 0x28);
          }
        }
        if (*(int *)((long)param_2 + 0x3c) == *(int *)(param_2 + 8)) {
          plVar33 = (long *)param_2[4];
          goto LAB_00e2e89c;
        }
        p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
        p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
        p_Var23 = p_Var2;
        if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e2e720:
          p_Var16 = operator_new(0x30);
          *(ulong *)(p_Var16 + 0x20) = uVar9;
          *(undefined8 *)(p_Var16 + 0x28) = 0;
          auVar39 = FUN_00e2d4a8(param_2 + 0xd,p_Var23,p_Var16 + 0x20);
          p_Var24 = auVar39._8_8_;
          p_Var23 = auVar39._0_8_;
          if (p_Var24 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var16);
          }
          else {
            if ((p_Var23 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var24)) {
              bVar7 = *(ulong *)(p_Var16 + 0x20) < *(ulong *)(p_Var24 + 0x20);
            }
            else {
              bVar7 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar7,p_Var16,p_Var24,p_Var2);
            param_2[0x12] = param_2[0x12] + 1;
            p_Var23 = p_Var16;
          }
        }
        else {
          do {
            while (p_Var24 = p_Var16, *(ulong *)(p_Var24 + 0x20) < uVar9) {
              p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var24 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00e2e70c;
            }
            p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
            p_Var23 = p_Var24;
          } while (*(_Rb_tree_node_base **)(p_Var24 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2e70c:
          if ((p_Var2 == p_Var23) || (uVar9 < *(ulong *)(p_Var23 + 0x20))) goto LAB_00e2e720;
        }
        puVar10 = (ulong *)param_2[6];
        lVar29 = *(long *)(p_Var23 + 0x28);
        if (puVar10 == (ulong *)param_2[5]) {
          puVar27 = puVar10 + *(uint *)((long)param_2 + 0x3c);
          puVar21 = puVar27;
          if (puVar10 == puVar27) goto LAB_00e2eb78;
          puVar21 = puVar10;
          if (*puVar10 + 2 < 2) goto LAB_00e2ec10;
LAB_00e2ec38:
          puVar10 = puVar10 + *(uint *)((long)param_2 + 0x3c);
        }
        else {
          puVar27 = puVar10 + *(uint *)(param_2 + 7);
          puVar21 = puVar27;
          if (puVar10 == puVar27) {
LAB_00e2eb78:
            puVar27 = puVar21;
            puVar10 = puVar21;
          }
          else {
            puVar21 = puVar10;
            if (*puVar10 + 2 < 2) {
LAB_00e2ec10:
              do {
                puVar21 = puVar21 + 1;
                if (puVar21 == puVar27) break;
              } while (*puVar21 + 2 < 2);
              if (puVar10 == (ulong *)param_2[5]) goto LAB_00e2ec38;
            }
            else {
            }
            puVar10 = puVar10 + *(uint *)(param_2 + 7);
          }
        }
        plVar33 = (long *)param_2[4];
        do {
          puVar34 = puVar21;
          if (puVar10 == puVar34) {
LAB_00e2e89c:
            param_2[4] = 0;
            *param_1 = (long)plVar33;
            return;
          }
          uVar9 = *puVar34;
          p_Var23 = (_Rb_tree_node_base *)param_2[0xf];
          p_Var16 = p_Var2;
          if ((_Rb_tree_node_base *)param_2[0xf] != (_Rb_tree_node_base *)0x0) {
            do {
              while (p_Var24 = p_Var23, *(ulong *)(p_Var24 + 0x20) < uVar9) {
                p_Var23 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var24 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00e2e804;
              }
              p_Var23 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
              p_Var16 = p_Var24;
            } while (*(_Rb_tree_node_base **)(p_Var24 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2e804:
            if ((p_Var2 != p_Var16) && (uVar9 < *(ulong *)(p_Var16 + 0x20))) {
              p_Var16 = p_Var2;
            }
          }
          if (lVar29 != *(long *)(p_Var16 + 0x28)) {
            puVar21 = (ulong *)*plVar33;
            if (puVar21 == (ulong *)plVar33[1]) {
              uVar26 = *(uint *)((long)plVar33 + 0x14);
              puVar32 = puVar21 + uVar26;
              if (puVar21 == puVar32) {
LAB_00e2ebbc:
                if (*(uint *)(plVar33 + 2) <= uVar26) goto LAB_00e2e834;
                *(uint *)((long)plVar33 + 0x14) = uVar26 + 1;
                *puVar32 = uVar9;
                lVar31 = *plVar33;
                puVar22 = (ulong *)(lVar31 + (ulong)(*(int *)((long)plVar33 + 0x14) - 1) * 8);
                goto LAB_00e2e840;
              }
              puVar22 = (ulong *)0x0;
              uVar15 = *puVar21;
              while (uVar9 != uVar15) {
                if (uVar15 == 0xfffffffffffffffe) {
                  puVar22 = puVar21;
                }
                puVar21 = puVar21 + 1;
                if (puVar32 == puVar21) {
                  if (puVar22 == (ulong *)0x0) goto LAB_00e2ebbc;
                  *puVar22 = uVar9;
                  lVar31 = *plVar33;
                  *(int *)(plVar33 + 3) = (int)plVar33[3] + -1;
                  goto LAB_00e2e840;
                }
                uVar15 = *puVar21;
              }
            }
            else {
LAB_00e2e834:
              puVar22 = (ulong *)FUN_00ffdf30(plVar33);
              lVar31 = *plVar33;
LAB_00e2e840:
              plVar14 = plVar33 + 1;
              puVar21 = puVar22;
              if (*plVar14 == lVar31) {
                puVar1 = (uint *)((long)plVar33 + 0x14);
                plVar33 = (long *)param_2[4];
                puVar32 = (ulong *)(lVar31 + (ulong)*puVar1 * 8);
              }
              else {
                puVar1 = (uint *)(plVar33 + 2);
                plVar33 = (long *)param_2[4];
                puVar32 = (ulong *)(*plVar14 + (ulong)*puVar1 * 8);
              }
            }
            for (; (puVar32 != puVar21 && (*puVar21 + 2 < 2)); puVar21 = puVar21 + 1) {
            }
          }
          do {
            puVar34 = puVar34 + 1;
            puVar21 = puVar27;
            if (puVar34 == puVar27) break;
            puVar21 = puVar34;
          } while (*puVar34 + 2 < 2);
        } while( true );
      }
    }
    else if (*(ulong *)(lVar29 + lVar31) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar3 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar3 & uVar26 - 1);
        lVar31 = uVar9 * 0x10;
        if (param_3 == *(ulong *)(lVar29 + lVar31)) goto LAB_00e2d7a4;
      } while (*(ulong *)(lVar29 + lVar31) != 0xfffffffffffffff8);
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xe2e624);
  (*pcVar5)();
LAB_00e2e1a4:
  do {
    puVar19 = (undefined8 *)FUN_00ecf01c(lVar29,iVar37);
    if (bVar7) {
      plVar14 = (long *)param_5[7];
      if (plVar14 == (long *)param_5[8]) {
        plVar18 = plVar14 + *(uint *)((long)param_5 + 0x4c);
        plVar13 = plVar14;
        if (plVar14 == plVar18) {
          plVar18 = plVar14;
        }
        else {
          puVar20 = (undefined8 *)*plVar14;
          while (puVar19 != puVar20) {
            plVar13 = plVar13 + 1;
            if (plVar18 == plVar13) {
              plVar13 = plVar18;
              goto LAB_00e2e3b4;
            }
            puVar20 = (undefined8 *)*plVar13;
          }
        }
LAB_00e2e3b4:
        if (plVar13 == plVar18) goto LAB_00e2e204;
        plVar36 = plVar14;
        plVar35 = plVar13;
        if (*plVar13 + 2U < 2) goto LAB_00e2e4a0;
LAB_00e2e3cc:
        plVar35 = plVar13;
        if (plVar14 == plVar36) goto LAB_00e2e4c8;
LAB_00e2e3d4:
        if (plVar36 + *(uint *)(param_5 + 9) != plVar35) goto LAB_00e2e20c;
      }
      else {
        plVar35 = (long *)FUN_00ffdd34(param_5 + 7,puVar19);
        if (puVar19 == (undefined8 *)*plVar35) {
          plVar14 = (long *)param_5[7];
          plVar36 = (long *)param_5[8];
          if (plVar14 == plVar36) {
            plVar13 = plVar35;
            plVar18 = plVar14 + *(uint *)((long)param_5 + 0x4c);
            goto LAB_00e2e3b4;
          }
          plVar13 = plVar36 + *(uint *)(param_5 + 9);
          plVar18 = plVar13;
          if (plVar35 == plVar13) goto LAB_00e2e204;
          if (1 < (long)puVar19 + 2U) goto LAB_00e2e3d4;
LAB_00e2e4a0:
          do {
            plVar13 = plVar35 + 1;
            if (plVar13 == plVar18) goto LAB_00e2e3cc;
            plVar35 = plVar13;
          } while (*plVar13 + 2U < 2);
          if (plVar14 != plVar36) goto LAB_00e2e3d4;
LAB_00e2e4c8:
          plVar18 = plVar14 + *(uint *)((long)param_5 + 0x4c);
        }
        else {
          plVar14 = (long *)param_5[7];
          if (plVar14 == (long *)param_5[8]) {
            plVar13 = plVar14 + *(uint *)((long)param_5 + 0x4c);
            plVar18 = plVar14 + *(uint *)((long)param_5 + 0x4c);
            goto LAB_00e2e3b4;
          }
          plVar13 = (long *)param_5[8] + *(uint *)(param_5 + 9);
          plVar18 = plVar13;
        }
LAB_00e2e204:
        if (plVar18 != plVar13) goto LAB_00e2e20c;
      }
      local_38 = puVar19;
      local_30 = puVar12;
      FUN_00e2cdc4(param_2 + 0xd,&local_38,&local_30);
      plVar14 = (long *)param_2[5];
      if (plVar14 == (long *)param_2[6]) {
        uVar26 = *(uint *)((long)param_2 + 0x3c);
        plVar13 = plVar14 + uVar26;
        if (plVar14 == plVar13) {
LAB_00e2ea28:
          if (*(uint *)(param_2 + 7) <= uVar26) goto LAB_00e2e410;
          *(uint *)((long)param_2 + 0x3c) = uVar26 + 1;
          *plVar13 = (long)puVar19;
          lVar31 = param_2[5];
          plVar18 = (long *)(lVar31 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
          goto LAB_00e2e420;
        }
        plVar18 = (long *)0x0;
        puVar20 = (undefined8 *)*plVar14;
        while (puVar19 != puVar20) {
          if (puVar20 == (undefined8 *)0xfffffffffffffffe) {
            plVar18 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar13 == plVar14) {
            if (plVar18 == (long *)0x0) goto LAB_00e2ea28;
            *plVar18 = (long)puVar19;
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
            lVar31 = param_2[5];
            goto LAB_00e2e420;
          }
          puVar20 = (undefined8 *)*plVar14;
        }
      }
      else {
LAB_00e2e410:
        plVar18 = (long *)FUN_00ffdf30(param_2 + 5,puVar19);
        lVar31 = param_2[5];
LAB_00e2e420:
        plVar14 = plVar18;
        if (param_2[6] == lVar31) {
          plVar13 = (long *)(lVar31 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
        }
        else {
          plVar13 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
        }
      }
      if (plVar13 != plVar14) {
        lVar31 = *plVar14;
        while ((lVar31 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar13))) {
          lVar31 = *plVar14;
        }
      }
    }
    else {
LAB_00e2e20c:
      if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e2ed6c:
        p_Var23 = operator_new(0x30);
        *(undefined8 **)(p_Var23 + 0x20) = puVar19;
        *(undefined8 **)(p_Var23 + 0x28) = puVar12;
        p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
        if (p_Var16 == (_Rb_tree_node_base *)0x0) {
          p_Var16 = p_Var2;
LAB_00e2edc0:
          if ((_Rb_tree_node_base *)param_2[0x10] != p_Var16) {
            lVar31 = std::_Rb_tree_decrement(p_Var16);
            puVar20 = *(undefined8 **)(lVar31 + 0x20);
            goto LAB_00e2ede0;
          }
        }
        else {
          puVar20 = *(undefined8 **)(p_Var16 + 0x20);
          while( true ) {
            if (puVar20 <= puVar19) {
              p_Var24 = *(_Rb_tree_node_base **)(p_Var16 + 0x18);
            }
            else {
              p_Var24 = *(_Rb_tree_node_base **)(p_Var16 + 0x10);
            }
            if (p_Var24 == (_Rb_tree_node_base *)0x0) break;
            puVar20 = *(undefined8 **)(p_Var24 + 0x20);
            p_Var16 = p_Var24;
          }
          if (puVar20 > puVar19) goto LAB_00e2edc0;
LAB_00e2ede0:
          if ((puVar19 <= puVar20) || (p_Var16 == (_Rb_tree_node_base *)0x0)) {
            operator_delete(p_Var23);
            goto LAB_00e2e2a8;
          }
        }
        if (p_Var2 == p_Var16) {
          bVar6 = true;
        }
        else {
          bVar6 = puVar19 < *(undefined8 **)(p_Var16 + 0x20);
        }
        std::_Rb_tree_insert_and_rebalance(bVar6,p_Var23,p_Var16,p_Var2);
        uVar15 = param_2[0x14];
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = (ulong)puVar19 / uVar15;
        }
        param_2[0x12] = param_2[0x12] + 1;
        lVar31 = (long)puVar19 - uVar9 * uVar15;
        plVar14 = *(long **)(*plVar33 + lVar31 * 8);
        if (plVar14 != (long *)0x0) {
          plVar14 = (long *)*plVar14;
          puVar20 = (undefined8 *)plVar14[1];
          do {
            if (puVar19 == puVar20) goto LAB_00e2e2a8;
            plVar14 = (long *)*plVar14;
            if (plVar14 == (long *)0x0) break;
            puVar20 = (undefined8 *)plVar14[1];
            uVar9 = 0;
            if (uVar15 != 0) {
              uVar9 = (ulong)puVar20 / uVar15;
            }
          } while (lVar31 == (long)puVar20 - uVar9 * uVar15);
        }
      }
      else {
        p_Var16 = (_Rb_tree_node_base *)param_2[0xf];
        p_Var23 = p_Var2;
        do {
          while (p_Var24 = p_Var16, *(undefined8 **)(p_Var24 + 0x20) < puVar19) {
            p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var24 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00e2e230;
          }
          p_Var16 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
          p_Var23 = p_Var24;
        } while (*(_Rb_tree_node_base **)(p_Var24 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2e230:
        if ((p_Var2 == p_Var23) || (puVar19 < *(undefined8 **)(p_Var23 + 0x20))) goto LAB_00e2ed6c;
        if (puVar12 == *(undefined8 **)(p_Var23 + 0x28)) goto LAB_00e2e2a8;
        plVar13 = (long *)param_2[4];
        plVar14 = (long *)*plVar13;
        if (plVar14 == (long *)plVar13[1]) {
          uVar26 = *(uint *)((long)plVar13 + 0x14);
          plVar18 = plVar14 + uVar26;
          if (plVar14 == plVar18) {
LAB_00e2e918:
            if (*(uint *)(plVar13 + 2) <= uVar26) goto LAB_00e2e264;
            *(uint *)((long)plVar13 + 0x14) = uVar26 + 1;
            *plVar18 = (long)puVar19;
            uVar26 = 1;
            lVar31 = *plVar13;
            plVar35 = (long *)(lVar31 + (ulong)(*(int *)((long)plVar13 + 0x14) - 1) * 8);
            goto LAB_00e2e278;
          }
          plVar35 = (long *)0x0;
          puVar20 = (undefined8 *)*plVar14;
          while (puVar19 != puVar20) {
            if (puVar20 == (undefined8 *)0xfffffffffffffffe) {
              plVar35 = plVar14;
            }
            plVar14 = plVar14 + 1;
            if (plVar18 == plVar14) {
              if (plVar35 == (long *)0x0) goto LAB_00e2e918;
              *plVar35 = (long)puVar19;
              uVar26 = 1;
              lVar31 = *plVar13;
              *(int *)(plVar13 + 3) = (int)plVar13[3] + -1;
              goto LAB_00e2e278;
            }
            puVar20 = (undefined8 *)*plVar14;
          }
          uVar26 = 0;
        }
        else {
LAB_00e2e264:
          auVar40 = FUN_00ffdf30(plVar13,puVar19);
          plVar35 = auVar40._0_8_;
          uVar26 = auVar40._8_4_ & 0xff;
          lVar31 = *plVar13;
LAB_00e2e278:
          plVar14 = plVar35;
          if (lVar31 == plVar13[1]) {
            plVar18 = (long *)(lVar31 + (ulong)*(uint *)((long)plVar13 + 0x14) * 8);
          }
          else {
            plVar18 = (long *)(plVar13[1] + (ulong)*(uint *)(plVar13 + 2) * 8);
          }
        }
        if (plVar18 != plVar14) {
          do {
            if (1 < *plVar14 + 2U) goto LAB_00e2e2a4;
            plVar14 = plVar14 + 1;
          } while (plVar14 != plVar18);
          if (uVar26 != 0) goto LAB_00e2e2cc;
          goto LAB_00e2e2a8;
        }
LAB_00e2e2a4:
        if (uVar26 == 0) goto LAB_00e2e2a8;
LAB_00e2e2cc:
        local_38 = puVar19;
        local_30 = puVar19;
        FUN_00e2cdc4(param_2 + 0xd,&local_30,&local_38);
        if ((extraout_w1_00 & 0xff) == 0) goto LAB_00e2e2a8;
        uVar15 = param_2[0x14];
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = (ulong)puVar19 / uVar15;
        }
        lVar31 = (long)puVar19 - uVar9 * uVar15;
        plVar14 = *(long **)(*plVar33 + lVar31 * 8);
        if (plVar14 != (long *)0x0) {
          plVar14 = (long *)*plVar14;
          puVar20 = (undefined8 *)plVar14[1];
          do {
            if (puVar19 == puVar20) goto LAB_00e2e2a8;
            plVar14 = (long *)*plVar14;
            if (plVar14 == (long *)0x0) break;
            puVar20 = (undefined8 *)plVar14[1];
            uVar9 = 0;
            if (uVar15 != 0) {
              uVar9 = (ulong)puVar20 / uVar15;
            }
          } while (lVar31 == (long)puVar20 - uVar9 * uVar15);
        }
      }
      puVar20 = operator_new(0x10);
      *puVar20 = 0;
      puVar20[1] = puVar19;
      FUN_007917d4(plVar33,lVar31,puVar19,puVar20);
    }
LAB_00e2e2a8:
    iVar37 = iVar37 + 1;
  } while (iVar37 != iVar8);
  goto LAB_00e2d9f4;
}

