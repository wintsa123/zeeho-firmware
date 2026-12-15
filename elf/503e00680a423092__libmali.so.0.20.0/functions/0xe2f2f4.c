// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00e2f2f4
// address: 0xe2f2f4
// body: available
// range: 0xe2f2f4-0xe30b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e2f2f4(long *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long *param_5)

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
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  _Rb_tree_node_base *p_Var15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  _Rb_tree_node_base *p_Var21;
  _Rb_tree_node_base *p_Var22;
  uint uVar23;
  uint extraout_w1;
  uint uVar24;
  uint extraout_w1_00;
  ulong *puVar25;
  _Rb_tree_node_base *p_Var26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  ulong *puVar30;
  long *plVar31;
  ulong *puVar32;
  long *plVar33;
  long *plVar34;
  int iVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  ulong local_80;
  undefined8 *local_78;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar24 = *(uint *)(param_2[2] + 0x40);
  lVar27 = *(long *)(param_2[2] + 0x30);
  if (uVar24 != 0) {
    uVar9 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar24 - 1);
    lVar29 = uVar9 * 0x10;
    if (param_3 == *(ulong *)(lVar27 + lVar29)) {
LAB_00e2f350:
      if (lVar27 + lVar29 != lVar27 + (ulong)uVar24 * 0x10) {
        puVar10 = *(ulong **)(*(long *)(lVar27 + lVar29 + 8) + 8);
        if (puVar10 == (ulong *)0x0) {
          local_80 = 0;
        }
        else {
          local_80 = *puVar10;
        }
        puVar37 = (undefined8 *)*param_4;
        puVar18 = puVar37 + *(uint *)(param_4 + 1);
        if (puVar37 != puVar18) {
          do {
            while( true ) {
              local_38 = (undefined8 *)*puVar37;
              FUN_00e2d1c0(param_2 + 0xd,&local_38,&local_38);
              puVar11 = local_38;
              if (param_5 != (long *)0x0) break;
LAB_00e2f3e8:
              local_30 = param_2 + 0x13;
              FUN_00e2d2f4(param_2 + 0x13,&local_38,&local_30);
LAB_00e2f3fc:
              puVar37 = puVar37 + 1;
              if (puVar18 == puVar37) goto LAB_00e2f528;
            }
            plVar31 = (long *)param_5[7];
            if (plVar31 == (long *)param_5[8]) {
              plVar33 = plVar31 + *(uint *)((long)param_5 + 0x4c);
              plVar17 = plVar31;
              if (plVar31 == plVar33) {
                plVar33 = plVar31;
              }
              else {
                puVar11 = (undefined8 *)*plVar31;
                while (local_38 != puVar11) {
                  plVar17 = plVar17 + 1;
                  if (plVar33 == plVar17) {
                    plVar17 = plVar33;
                    goto LAB_00e2f480;
                  }
                  puVar11 = (undefined8 *)*plVar17;
                }
              }
LAB_00e2f480:
              if (plVar33 == plVar17) goto LAB_00e2f3e0;
              plVar12 = plVar31;
              plVar13 = plVar17;
              if (*plVar17 + 2U < 2) goto LAB_00e2f9e0;
LAB_00e2f498:
              plVar13 = plVar17;
              if (plVar31 == plVar12) goto LAB_00e2fa08;
LAB_00e2f4a0:
              if (plVar12 + *(uint *)(param_5 + 9) != plVar13) goto LAB_00e2f3e8;
            }
            else {
              plVar13 = (long *)FUN_00ffdd34(param_5 + 7,local_38);
              if (puVar11 == (undefined8 *)*plVar13) {
                plVar31 = (long *)param_5[7];
                plVar12 = (long *)param_5[8];
                if (plVar31 == plVar12) {
                  plVar33 = plVar31 + *(uint *)((long)param_5 + 0x4c);
                  plVar17 = plVar13;
                  goto LAB_00e2f480;
                }
                plVar17 = plVar12 + *(uint *)(param_5 + 9);
                plVar33 = plVar17;
                if (plVar13 == plVar17) goto LAB_00e2f3e0;
                if (1 < (long)puVar11 + 2U) goto LAB_00e2f4a0;
LAB_00e2f9e0:
                do {
                  plVar17 = plVar13 + 1;
                  if (plVar17 == plVar33) goto LAB_00e2f498;
                  plVar13 = plVar17;
                } while (*plVar17 + 2U < 2);
                if (plVar31 != plVar12) goto LAB_00e2f4a0;
LAB_00e2fa08:
                plVar33 = plVar31 + *(uint *)((long)param_5 + 0x4c);
              }
              else {
                plVar31 = (long *)param_5[7];
                if (plVar31 == (long *)param_5[8]) {
                  plVar33 = plVar31 + *(uint *)((long)param_5 + 0x4c);
                  plVar17 = plVar33;
                  goto LAB_00e2f480;
                }
                plVar17 = (long *)param_5[8] + *(uint *)(param_5 + 9);
                plVar33 = plVar17;
              }
LAB_00e2f3e0:
              if (plVar33 != plVar17) goto LAB_00e2f3e8;
            }
            plVar31 = (long *)param_2[5];
            if (plVar31 == (long *)param_2[6]) {
              uVar24 = *(uint *)((long)param_2 + 0x3c);
              plVar13 = plVar31 + uVar24;
              if (plVar31 == plVar13) {
LAB_00e30740:
                if (*(uint *)(param_2 + 7) <= uVar24) goto LAB_00e2f4c4;
                *(uint *)((long)param_2 + 0x3c) = uVar24 + 1;
                *plVar13 = (long)local_38;
                lVar27 = param_2[5];
                plVar12 = (long *)(lVar27 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
                goto LAB_00e2f4d0;
              }
              plVar12 = (long *)0x0;
              puVar11 = (undefined8 *)*plVar31;
              while (local_38 != puVar11) {
                if (puVar11 == (undefined8 *)0xfffffffffffffffe) {
                  plVar12 = plVar31;
                }
                plVar31 = plVar31 + 1;
                if (plVar13 == plVar31) {
                  if (plVar12 == (long *)0x0) goto LAB_00e30740;
                  *plVar12 = (long)local_38;
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
                  lVar27 = param_2[5];
                  goto LAB_00e2f4d0;
                }
                puVar11 = (undefined8 *)*plVar31;
              }
            }
            else {
LAB_00e2f4c4:
              plVar12 = (long *)FUN_00ffdf30(param_2 + 5);
              lVar27 = param_2[5];
LAB_00e2f4d0:
              plVar31 = plVar12;
              if (param_2[6] == lVar27) {
                plVar13 = (long *)(lVar27 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
              }
              else {
                plVar13 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
              }
            }
            if ((plVar13 == plVar31) || (1 < *plVar31 + 2U)) goto LAB_00e2f3fc;
            do {
              plVar31 = plVar31 + 1;
              if (plVar31 == plVar13) goto LAB_00e2f3fc;
            } while (*plVar31 + 2U < 2);
            puVar37 = puVar37 + 1;
          } while (puVar18 != puVar37);
        }
LAB_00e2f528:
        puVar10 = (ulong *)((undefined8 *)*param_2)[1];
        puVar25 = puVar10 + -1;
        uVar9 = *puVar25;
        while (param_3 != uVar9) {
          uVar9 = puVar25[-1];
          puVar10 = puVar25;
          puVar25 = puVar25 + -1;
        }
        puVar25 = *(ulong **)*param_2;
        bVar7 = param_5 != (long *)0x0;
        plVar31 = param_2 + 0x13;
        p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
LAB_00e2f590:
        puVar10 = puVar10 + -1;
        if (puVar25 != puVar10) {
          do {
            uVar9 = puVar10[-1];
            if (local_80 == uVar9) break;
            uVar28 = param_2[0x14];
            uVar14 = 0;
            if (uVar28 != 0) {
              uVar14 = uVar9 / uVar28;
            }
            lVar27 = uVar9 - uVar14 * uVar28;
            plVar13 = *(long **)(*plVar31 + lVar27 * 8);
            if (plVar13 == (long *)0x0) goto LAB_00e2f590;
            plVar13 = (long *)*plVar13;
            uVar14 = plVar13[1];
            while (uVar9 != uVar14) {
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)0x0) goto LAB_00e2f590;
              uVar14 = plVar13[1];
              uVar4 = 0;
              if (uVar28 != 0) {
                uVar4 = uVar14 / uVar28;
              }
              if (lVar27 != uVar14 - uVar4 * uVar28) goto LAB_00e2f590;
            }
            FUN_00e2d3b4(plVar31);
            p_Var21 = (_Rb_tree_node_base *)param_2[0xf];
            p_Var15 = p_Var2;
            if ((_Rb_tree_node_base *)param_2[0xf] != (_Rb_tree_node_base *)0x0) {
              do {
                while (p_Var22 = p_Var21, *(ulong *)(p_Var22 + 0x20) < uVar9) {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var22 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var22 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e2f630;
                }
                p_Var21 = *(_Rb_tree_node_base **)(p_Var22 + 0x10);
                p_Var15 = p_Var22;
              } while (*(_Rb_tree_node_base **)(p_Var22 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2f630:
              if ((p_Var2 != p_Var15) && (uVar9 < *(ulong *)(p_Var15 + 0x20))) {
                p_Var15 = p_Var2;
              }
            }
            plVar13 = (long *)0x0;
            puVar37 = *(undefined8 **)(p_Var15 + 0x28);
            iVar8 = (int)((long *)param_2[3])[2];
            lVar27 = *(long *)param_2[3];
            if (iVar8 != 0) {
              uVar24 = iVar8 - 1;
              uVar14 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar24);
              lVar29 = uVar14 * 0x10;
              if (uVar9 == *(ulong *)(lVar27 + lVar29)) {
LAB_00e2f680:
                plVar13 = *(long **)(lVar27 + lVar29 + 8);
              }
              else if (*(ulong *)(lVar27 + lVar29) != 0xfffffffffffffff8) {
                iVar8 = 1;
                do {
                  uVar3 = (int)uVar14 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar14 = (ulong)(uVar3 & uVar24);
                  lVar29 = uVar14 * 0x10;
                  if (uVar9 == *(ulong *)(lVar27 + lVar29)) goto LAB_00e2f680;
                } while (*(ulong *)(lVar27 + lVar29) != 0xfffffffffffffff8);
                plVar13 = (long *)0x0;
              }
            }
            uVar24 = (uint)(bVar7 && param_5 != plVar13);
            if (uVar24 == 0) {
LAB_00e2fd2c:
              lVar27 = FUN_00e7d0bc(uVar9);
              if ((lVar27 != 0) && (iVar8 = FUN_00ecef9c(), iVar8 != 0)) {
                iVar35 = 0;
                goto LAB_00e2fd4c;
              }
              goto LAB_00e2f590;
            }
            if (param_5 != plVar13) {
              if (plVar13 == (long *)0x0) goto LAB_00e2fd2c;
              plVar12 = plVar13;
              while (plVar12 = (long *)*plVar12, param_5 != plVar12) {
                if (plVar12 == (long *)0x0) goto LAB_00e2fd2c;
              }
            }
            local_28 = 0;
            local_24 = 4;
            local_30 = local_20;
            FUN_00db173c(plVar13,&local_30);
            puVar18 = local_30 + local_28;
            if (local_30 != puVar18) {
              puVar11 = local_30;
              do {
                plVar13 = (long *)param_5[7];
                puVar36 = (undefined8 *)*puVar11;
                if (plVar13 != (long *)param_5[8]) {
                  plVar12 = (long *)FUN_00ffdd34(param_5 + 7,puVar36);
                  if (puVar36 == (undefined8 *)*plVar12) {
                    plVar17 = (long *)param_5[7];
                    plVar13 = (long *)param_5[8];
                    if (plVar17 == plVar13) {
                      plVar33 = plVar12;
                      plVar34 = plVar17 + *(uint *)((long)param_5 + 0x4c);
                      plVar13 = plVar17;
                      goto LAB_00e2fb38;
                    }
                    plVar33 = plVar13 + *(uint *)(param_5 + 9);
                    plVar34 = plVar33;
                    if (plVar12 == plVar33) goto LAB_00e2f748;
                    if (1 < (long)puVar36 + 2U) goto LAB_00e2fb58;
LAB_00e2fc24:
                    do {
                      plVar33 = plVar12 + 1;
                      if (plVar33 == plVar34) goto LAB_00e2fb50;
                      plVar12 = plVar33;
                    } while (*plVar33 + 2U < 2);
                    if (plVar17 != plVar13) goto LAB_00e2fb58;
LAB_00e2fc4c:
                    plVar34 = plVar17 + *(uint *)((long)param_5 + 0x4c);
                  }
                  else {
                    plVar13 = (long *)param_5[7];
                    if (plVar13 == (long *)param_5[8]) {
                      plVar33 = plVar13 + *(uint *)((long)param_5 + 0x4c);
                      plVar34 = plVar13 + *(uint *)((long)param_5 + 0x4c);
                      goto LAB_00e2fb38;
                    }
                    plVar33 = (long *)param_5[8] + *(uint *)(param_5 + 9);
                    plVar34 = plVar33;
                  }
LAB_00e2f748:
                  if (plVar33 != plVar34) goto LAB_00e2f750;
LAB_00e2fb68:
                  local_40 = puVar36;
                  local_38 = puVar37;
                  FUN_00e2cdc4(param_2 + 0xd,&local_40,&local_38);
                  plVar13 = (long *)param_2[5];
                  if (plVar13 == (long *)param_2[6]) {
                    uVar3 = *(uint *)((long)param_2 + 0x3c);
                    plVar12 = plVar13 + uVar3;
                    if (plVar13 == plVar12) {
LAB_00e30614:
                      if (*(uint *)(param_2 + 7) <= uVar3) goto LAB_00e2fb94;
                      *(uint *)((long)param_2 + 0x3c) = uVar3 + 1;
                      *plVar12 = (long)puVar36;
                      lVar27 = param_2[5];
                      plVar17 = (long *)(lVar27 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
                      goto LAB_00e2fba4;
                    }
                    plVar17 = (long *)0x0;
                    puVar16 = (undefined8 *)*plVar13;
                    while (puVar36 != puVar16) {
                      if (puVar16 == (undefined8 *)0xfffffffffffffffe) {
                        plVar17 = plVar13;
                      }
                      plVar13 = plVar13 + 1;
                      if (plVar12 == plVar13) {
                        if (plVar17 == (long *)0x0) goto LAB_00e30614;
                        *plVar17 = (long)puVar36;
                        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
                        lVar27 = param_2[5];
                        goto LAB_00e2fba4;
                      }
                      puVar16 = (undefined8 *)*plVar13;
                    }
                  }
                  else {
LAB_00e2fb94:
                    plVar17 = (long *)FUN_00ffdf30(param_2 + 5,puVar36);
                    lVar27 = param_2[5];
LAB_00e2fba4:
                    plVar13 = plVar17;
                    if (lVar27 == param_2[6]) {
                      plVar12 = (long *)(lVar27 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
                    }
                    else {
                      plVar12 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
                    }
                  }
                  if (plVar13 != plVar12) {
                    lVar27 = *plVar13;
                    while ((lVar27 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar12))) {
                      lVar27 = *plVar13;
                    }
                  }
                  goto LAB_00e2f7ec;
                }
                plVar34 = plVar13 + *(uint *)((long)param_5 + 0x4c);
                plVar33 = plVar13;
                if (plVar13 == plVar34) {
                  plVar34 = plVar13;
                }
                else {
                  puVar16 = (undefined8 *)*plVar13;
                  while (puVar36 != puVar16) {
                    plVar33 = plVar33 + 1;
                    if (plVar34 == plVar33) {
                      plVar33 = plVar34;
                      goto LAB_00e2fb38;
                    }
                    puVar16 = (undefined8 *)*plVar33;
                  }
                }
LAB_00e2fb38:
                if (plVar34 == plVar33) goto LAB_00e2f748;
                plVar17 = plVar13;
                plVar12 = plVar33;
                if (*plVar33 + 2U < 2) goto LAB_00e2fc24;
LAB_00e2fb50:
                plVar12 = plVar33;
                if (plVar17 == plVar13) goto LAB_00e2fc4c;
LAB_00e2fb58:
                if (plVar12 == plVar13 + *(uint *)(param_5 + 9)) goto LAB_00e2fb68;
LAB_00e2f750:
                p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
                p_Var21 = p_Var2;
                if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e30a4c:
                  p_Var21 = operator_new(0x30);
                  *(undefined8 **)(p_Var21 + 0x20) = puVar36;
                  *(undefined8 **)(p_Var21 + 0x28) = puVar37;
                  p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
                  if (p_Var15 == (_Rb_tree_node_base *)0x0) {
                    p_Var15 = p_Var2;
LAB_00e30aa0:
                    if ((_Rb_tree_node_base *)param_2[0x10] != p_Var15) {
                      lVar27 = std::_Rb_tree_decrement(p_Var15);
                      puVar16 = *(undefined8 **)(lVar27 + 0x20);
                      goto LAB_00e30ac0;
                    }
                  }
                  else {
                    puVar16 = *(undefined8 **)(p_Var15 + 0x20);
                    while( true ) {
                      if (puVar16 <= puVar36) {
                        p_Var22 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
                      }
                      else {
                        p_Var22 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
                      }
                      if (p_Var22 == (_Rb_tree_node_base *)0x0) break;
                      puVar16 = *(undefined8 **)(p_Var22 + 0x20);
                      p_Var15 = p_Var22;
                    }
                    if (puVar16 > puVar36) goto LAB_00e30aa0;
LAB_00e30ac0:
                    if ((puVar36 <= puVar16) || (p_Var15 == (_Rb_tree_node_base *)0x0)) {
                      operator_delete(p_Var21);
                      goto LAB_00e2f7ec;
                    }
                  }
                  if (p_Var2 == p_Var15) {
                    bVar6 = true;
                  }
                  else {
                    bVar6 = puVar36 < *(undefined8 **)(p_Var15 + 0x20);
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var21,p_Var15,p_Var2);
                  param_2[0x12] = param_2[0x12] + 1;
                  uVar14 = param_2[0x14];
                  uVar9 = 0;
                  if (uVar14 != 0) {
                    uVar9 = (ulong)puVar36 / uVar14;
                  }
                  lVar27 = (long)puVar36 - uVar9 * uVar14;
                  plVar13 = *(long **)(*plVar31 + lVar27 * 8);
                  if (plVar13 != (long *)0x0) {
                    plVar13 = (long *)*plVar13;
                    puVar16 = (undefined8 *)plVar13[1];
                    do {
                      if (puVar36 == puVar16) goto LAB_00e2f7ec;
                      plVar13 = (long *)*plVar13;
                      if (plVar13 == (long *)0x0) break;
                      puVar16 = (undefined8 *)plVar13[1];
                      uVar9 = 0;
                      if (uVar14 != 0) {
                        uVar9 = (ulong)puVar16 / uVar14;
                      }
                    } while (lVar27 == (long)puVar16 - uVar9 * uVar14);
                  }
LAB_00e2fab0:
                  puVar16 = operator_new(0x10);
                  *puVar16 = 0;
                  puVar16[1] = puVar36;
                  FUN_007917d4(plVar31,lVar27,puVar36,puVar16);
                }
                else {
                  do {
                    while (p_Var22 = p_Var15, *(undefined8 **)(p_Var22 + 0x20) < puVar36) {
                      p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var22 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_00e2f774;
                    }
                    p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x10);
                    p_Var21 = p_Var22;
                  } while (*(_Rb_tree_node_base **)(p_Var22 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2f774:
                  if ((p_Var2 == p_Var21) || (puVar36 < *(undefined8 **)(p_Var21 + 0x20)))
                  goto LAB_00e30a4c;
                  if (puVar37 == *(undefined8 **)(p_Var21 + 0x28)) goto LAB_00e2f7ec;
                  plVar12 = (long *)param_2[4];
                  plVar13 = (long *)*plVar12;
                  if (plVar13 == (long *)plVar12[1]) {
                    uVar3 = *(uint *)((long)plVar12 + 0x14);
                    plVar17 = plVar13 + uVar3;
                    uVar23 = uVar24;
                    if (plVar13 == plVar17) {
LAB_00e304a0:
                      if (*(uint *)(plVar12 + 2) <= uVar3) goto LAB_00e2f7a8;
                      *(uint *)((long)plVar12 + 0x14) = uVar3 + 1;
                      *plVar17 = (long)puVar36;
                      lVar27 = *plVar12;
                      plVar33 = (long *)(lVar27 + (ulong)(*(int *)((long)plVar12 + 0x14) - 1) * 8);
                      goto LAB_00e2f7bc;
                    }
                    plVar33 = (long *)0x0;
                    puVar16 = (undefined8 *)*plVar13;
                    while (puVar36 != puVar16) {
                      if (puVar16 == (undefined8 *)0xfffffffffffffffe) {
                        plVar33 = plVar13;
                      }
                      plVar13 = plVar13 + 1;
                      if (plVar17 == plVar13) {
                        if (plVar33 == (long *)0x0) goto LAB_00e304a0;
                        *plVar33 = (long)puVar36;
                        lVar27 = *plVar12;
                        *(int *)(plVar12 + 3) = (int)plVar12[3] + -1;
                        goto LAB_00e2f7bc;
                      }
                      puVar16 = (undefined8 *)*plVar13;
                    }
                    uVar23 = 0;
                  }
                  else {
LAB_00e2f7a8:
                    auVar39 = FUN_00ffdf30(plVar12,puVar36);
                    plVar33 = auVar39._0_8_;
                    lVar27 = *plVar12;
                    uVar23 = auVar39._8_4_ & 0xff;
LAB_00e2f7bc:
                    plVar13 = plVar33;
                    if (plVar12[1] == lVar27) {
                      plVar17 = (long *)(lVar27 + (ulong)*(uint *)((long)plVar12 + 0x14) * 8);
                    }
                    else {
                      plVar17 = (long *)(plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 8);
                    }
                  }
                  if ((plVar17 == plVar13) || (1 < *plVar13 + 2U)) {
LAB_00e2f7e8:
                    if (uVar23 == 0) goto LAB_00e2f7ec;
LAB_00e2fa44:
                    local_40 = puVar36;
                    local_38 = puVar36;
                    FUN_00e2cdc4(param_2 + 0xd,&local_38,&local_40);
                    if ((extraout_w1 & 0xff) == 0) goto LAB_00e2f7ec;
                    uVar14 = param_2[0x14];
                    uVar9 = 0;
                    if (uVar14 != 0) {
                      uVar9 = (ulong)puVar36 / uVar14;
                    }
                    lVar27 = (long)puVar36 - uVar9 * uVar14;
                    plVar13 = *(long **)(*plVar31 + lVar27 * 8);
                    if (plVar13 != (long *)0x0) {
                      plVar13 = (long *)*plVar13;
                      puVar16 = (undefined8 *)plVar13[1];
                      do {
                        if (puVar36 == puVar16) goto LAB_00e2f7ec;
                        plVar13 = (long *)*plVar13;
                        if (plVar13 == (long *)0x0) break;
                        puVar16 = (undefined8 *)plVar13[1];
                        uVar9 = 0;
                        if (uVar14 != 0) {
                          uVar9 = (ulong)puVar16 / uVar14;
                        }
                      } while (lVar27 == (long)puVar16 - uVar9 * uVar14);
                    }
                    goto LAB_00e2fab0;
                  }
                  do {
                    plVar13 = plVar13 + 1;
                    if (plVar13 == plVar17) goto LAB_00e2f7e8;
                  } while (*plVar13 + 2U < 2);
                  if (uVar23 != 0) goto LAB_00e2fa44;
                }
LAB_00e2f7ec:
                puVar11 = puVar11 + 1;
              } while (puVar18 != puVar11);
            }
            if (local_30 == local_20) goto LAB_00e2f590;
            free(local_30);
            puVar10 = puVar10 + -1;
            if (puVar25 == puVar10) break;
          } while( true );
        }
        uVar9 = 0;
        if (bVar7) {
          puVar10 = (ulong *)param_5[7];
          uVar9 = *(ulong *)param_5[4];
          if (puVar10 == (ulong *)param_5[8]) {
            puVar19 = puVar10 + *(uint *)((long)param_5 + 0x4c);
            puVar25 = puVar10;
            if (puVar10 == puVar19) {
              puVar19 = puVar10;
            }
            else {
              uVar14 = *puVar10;
              while (local_80 != uVar14) {
                puVar25 = puVar25 + 1;
                if (puVar19 == puVar25) {
                  puVar25 = puVar19;
                  goto LAB_00e306b8;
                }
                uVar14 = *puVar25;
              }
            }
LAB_00e306b8:
            puVar32 = puVar10;
            if (puVar19 != puVar25) {
              do {
                if (1 < *puVar25 + 2) {
                  if (puVar32 == puVar10) goto LAB_00e30728;
                  goto LAB_00e306d8;
                }
LAB_00e30714:
                puVar25 = puVar25 + 1;
              } while (puVar25 != puVar19);
              if (puVar32 == puVar10) {
LAB_00e30728:
                puVar19 = puVar32 + *(uint *)((long)param_5 + 0x4c);
                goto LAB_00e2f87c;
              }
LAB_00e306d8:
              puVar19 = puVar10 + *(uint *)(param_5 + 9);
            }
          }
          else {
            puVar25 = (ulong *)FUN_00ffdd34(param_5 + 7,local_80);
            if (local_80 == *puVar25) {
              puVar32 = (ulong *)param_5[7];
              puVar10 = (ulong *)param_5[8];
              if (puVar32 == puVar10) {
                puVar19 = puVar32 + *(uint *)((long)param_5 + 0x4c);
                puVar10 = puVar32;
                goto LAB_00e306b8;
              }
              puVar19 = puVar10 + *(uint *)(param_5 + 9);
              if (puVar25 == puVar19) {
                puVar19 = puVar25;
                goto LAB_00e2f87c;
              }
              if (local_80 + 2 < 2) goto LAB_00e30714;
              goto LAB_00e306d8;
            }
            puVar10 = (ulong *)param_5[7];
            if (puVar10 == (ulong *)param_5[8]) {
              puVar25 = puVar10 + *(uint *)((long)param_5 + 0x4c);
              puVar19 = puVar10 + *(uint *)((long)param_5 + 0x4c);
              goto LAB_00e306b8;
            }
            puVar25 = (ulong *)param_5[8] + *(uint *)(param_5 + 9);
            puVar19 = puVar25;
          }
LAB_00e2f87c:
          if (puVar19 != puVar25) {
            p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
            p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
            p_Var21 = p_Var15;
            p_Var22 = p_Var2;
            if (p_Var15 == (_Rb_tree_node_base *)0x0) {
LAB_00e2f8c4:
              p_Var15 = operator_new(0x30);
              *(ulong *)(p_Var15 + 0x20) = uVar9;
              *(undefined8 *)(p_Var15 + 0x28) = 0;
              auVar38 = FUN_00e2d4a8(param_2 + 0xd,p_Var22,p_Var15 + 0x20);
              p_Var21 = auVar38._8_8_;
              p_Var22 = auVar38._0_8_;
              if (p_Var21 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var15);
              }
              else {
                if ((p_Var22 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var21)) {
                  bVar7 = *(ulong *)(p_Var15 + 0x20) < *(ulong *)(p_Var21 + 0x20);
                }
                else {
                  bVar7 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var15,p_Var21,p_Var2);
                param_2[0x12] = param_2[0x12] + 1;
                p_Var22 = p_Var15;
              }
              p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
              if (p_Var15 != (_Rb_tree_node_base *)0x0) goto LAB_00e301cc;
              p_Var21 = p_Var2;
LAB_00e3020c:
              local_78 = param_2 + 0xd;
              p_Var15 = operator_new(0x30);
              *(ulong *)(p_Var15 + 0x20) = local_80;
              *(undefined8 *)(p_Var15 + 0x28) = 0;
              auVar38 = FUN_00e2d4a8(local_78,p_Var21,p_Var15 + 0x20);
              p_Var26 = auVar38._8_8_;
              p_Var21 = auVar38._0_8_;
              if (p_Var26 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var15);
              }
              else {
                if ((p_Var21 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var26)) {
                  bVar7 = *(ulong *)(p_Var15 + 0x20) < *(ulong *)(p_Var26 + 0x20);
                }
                else {
                  bVar7 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var15,p_Var26,p_Var2);
                param_2[0x12] = param_2[0x12] + 1;
                p_Var21 = p_Var15;
              }
            }
            else {
              do {
                while (p_Var26 = p_Var21, *(ulong *)(p_Var26 + 0x20) < uVar9) {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var26 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var26 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e2f8b0;
                }
                p_Var21 = *(_Rb_tree_node_base **)(p_Var26 + 0x10);
                p_Var22 = p_Var26;
              } while (*(_Rb_tree_node_base **)(p_Var26 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2f8b0:
              if ((p_Var2 == p_Var22) || (uVar9 < *(ulong *)(p_Var22 + 0x20))) goto LAB_00e2f8c4;
LAB_00e301cc:
              p_Var21 = p_Var2;
              do {
                while (p_Var26 = p_Var15, *(ulong *)(p_Var26 + 0x20) < local_80) {
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var26 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var26 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00e301ec;
                }
                p_Var15 = *(_Rb_tree_node_base **)(p_Var26 + 0x10);
                p_Var21 = p_Var26;
              } while (*(_Rb_tree_node_base **)(p_Var26 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e301ec:
              if ((p_Var2 == p_Var21) || (local_80 < *(ulong *)(p_Var21 + 0x20))) goto LAB_00e3020c;
            }
            *(undefined8 *)(p_Var22 + 0x28) = *(undefined8 *)(p_Var21 + 0x28);
          }
        }
        if (*(int *)((long)param_2 + 0x3c) == *(int *)(param_2 + 8)) {
          plVar31 = (long *)param_2[4];
          goto LAB_00e30458;
        }
        p_Var2 = (_Rb_tree_node_base *)(param_2 + 0xe);
        p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
        p_Var21 = p_Var2;
        if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e302d0:
          p_Var15 = operator_new(0x30);
          *(ulong *)(p_Var15 + 0x20) = uVar9;
          *(undefined8 *)(p_Var15 + 0x28) = 0;
          auVar38 = FUN_00e2d4a8(param_2 + 0xd,p_Var21,p_Var15 + 0x20);
          p_Var22 = auVar38._8_8_;
          p_Var21 = auVar38._0_8_;
          if (p_Var22 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var15);
          }
          else {
            if ((p_Var21 == (_Rb_tree_node_base *)0x0) && (p_Var2 != p_Var22)) {
              bVar7 = *(ulong *)(p_Var15 + 0x20) < *(ulong *)(p_Var22 + 0x20);
            }
            else {
              bVar7 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar7,p_Var15,p_Var22,p_Var2);
            param_2[0x12] = param_2[0x12] + 1;
            p_Var21 = p_Var15;
          }
        }
        else {
          do {
            while (p_Var22 = p_Var15, *(ulong *)(p_Var22 + 0x20) < uVar9) {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var22 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00e302bc;
            }
            p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x10);
            p_Var21 = p_Var22;
          } while (*(_Rb_tree_node_base **)(p_Var22 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e302bc:
          if ((p_Var2 == p_Var21) || (uVar9 < *(ulong *)(p_Var21 + 0x20))) goto LAB_00e302d0;
        }
        puVar10 = (ulong *)param_2[6];
        lVar27 = *(long *)(p_Var21 + 0x28);
        if (puVar10 == (ulong *)param_2[5]) {
          puVar25 = puVar10 + *(uint *)((long)param_2 + 0x3c);
          puVar19 = puVar25;
          if (puVar10 == puVar25) goto LAB_00e30734;
          puVar19 = puVar10;
          if (*puVar10 + 2 < 2) goto LAB_00e307cc;
LAB_00e307f4:
          puVar10 = puVar10 + *(uint *)((long)param_2 + 0x3c);
        }
        else {
          puVar25 = puVar10 + *(uint *)(param_2 + 7);
          puVar19 = puVar25;
          if (puVar10 == puVar25) {
LAB_00e30734:
            puVar25 = puVar19;
            puVar10 = puVar19;
          }
          else {
            puVar19 = puVar10;
            if (*puVar10 + 2 < 2) {
LAB_00e307cc:
              do {
                puVar19 = puVar19 + 1;
                if (puVar19 == puVar25) break;
              } while (*puVar19 + 2 < 2);
              if (puVar10 == (ulong *)param_2[5]) goto LAB_00e307f4;
            }
            else {
            }
            puVar10 = puVar10 + *(uint *)(param_2 + 7);
          }
        }
        plVar31 = (long *)param_2[4];
        do {
          puVar32 = puVar19;
          if (puVar10 == puVar32) {
LAB_00e30458:
            param_2[4] = 0;
            *param_1 = (long)plVar31;
            return;
          }
          uVar9 = *puVar32;
          p_Var21 = (_Rb_tree_node_base *)param_2[0xf];
          p_Var15 = p_Var2;
          if ((_Rb_tree_node_base *)param_2[0xf] != (_Rb_tree_node_base *)0x0) {
            do {
              while (p_Var22 = p_Var21, *(ulong *)(p_Var22 + 0x20) < uVar9) {
                p_Var21 = *(_Rb_tree_node_base **)(p_Var22 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var22 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00e303c0;
              }
              p_Var21 = *(_Rb_tree_node_base **)(p_Var22 + 0x10);
              p_Var15 = p_Var22;
            } while (*(_Rb_tree_node_base **)(p_Var22 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e303c0:
            if ((p_Var2 != p_Var15) && (uVar9 < *(ulong *)(p_Var15 + 0x20))) {
              p_Var15 = p_Var2;
            }
          }
          if (lVar27 != *(long *)(p_Var15 + 0x28)) {
            puVar19 = (ulong *)*plVar31;
            if (puVar19 == (ulong *)plVar31[1]) {
              uVar24 = *(uint *)((long)plVar31 + 0x14);
              puVar30 = puVar19 + uVar24;
              if (puVar19 == puVar30) {
LAB_00e30778:
                if (*(uint *)(plVar31 + 2) <= uVar24) goto LAB_00e303f0;
                *(uint *)((long)plVar31 + 0x14) = uVar24 + 1;
                *puVar30 = uVar9;
                lVar29 = *plVar31;
                puVar20 = (ulong *)(lVar29 + (ulong)(*(int *)((long)plVar31 + 0x14) - 1) * 8);
                goto LAB_00e303fc;
              }
              puVar20 = (ulong *)0x0;
              uVar14 = *puVar19;
              while (uVar9 != uVar14) {
                if (uVar14 == 0xfffffffffffffffe) {
                  puVar20 = puVar19;
                }
                puVar19 = puVar19 + 1;
                if (puVar30 == puVar19) {
                  if (puVar20 == (ulong *)0x0) goto LAB_00e30778;
                  *puVar20 = uVar9;
                  lVar29 = *plVar31;
                  *(int *)(plVar31 + 3) = (int)plVar31[3] + -1;
                  goto LAB_00e303fc;
                }
                uVar14 = *puVar19;
              }
            }
            else {
LAB_00e303f0:
              puVar20 = (ulong *)FUN_00ffdf30(plVar31);
              lVar29 = *plVar31;
LAB_00e303fc:
              plVar13 = plVar31 + 1;
              puVar19 = puVar20;
              if (*plVar13 == lVar29) {
                puVar1 = (uint *)((long)plVar31 + 0x14);
                plVar31 = (long *)param_2[4];
                puVar30 = (ulong *)(lVar29 + (ulong)*puVar1 * 8);
              }
              else {
                puVar1 = (uint *)(plVar31 + 2);
                plVar31 = (long *)param_2[4];
                puVar30 = (ulong *)(*plVar13 + (ulong)*puVar1 * 8);
              }
            }
            for (; (puVar30 != puVar19 && (*puVar19 + 2 < 2)); puVar19 = puVar19 + 1) {
            }
          }
          do {
            puVar32 = puVar32 + 1;
            puVar19 = puVar25;
            if (puVar32 == puVar25) break;
            puVar19 = puVar32;
          } while (*puVar32 + 2 < 2);
        } while( true );
      }
    }
    else if (*(ulong *)(lVar27 + lVar29) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar3 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar3 & uVar24 - 1);
        lVar29 = uVar9 * 0x10;
        if (param_3 == *(ulong *)(lVar27 + lVar29)) goto LAB_00e2f350;
      } while (*(ulong *)(lVar27 + lVar29) != 0xfffffffffffffff8);
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xe301cc);
  (*pcVar5)();
LAB_00e2fd4c:
  do {
    puVar18 = (undefined8 *)FUN_00ecf01c(lVar27,iVar35);
    if (bVar7) {
      plVar13 = (long *)param_5[7];
      if (plVar13 == (long *)param_5[8]) {
        plVar17 = plVar13 + *(uint *)((long)param_5 + 0x4c);
        plVar12 = plVar13;
        if (plVar13 == plVar17) {
          plVar17 = plVar13;
        }
        else {
          puVar11 = (undefined8 *)*plVar13;
          while (puVar18 != puVar11) {
            plVar12 = plVar12 + 1;
            if (plVar17 == plVar12) {
              plVar12 = plVar17;
              goto LAB_00e2ff5c;
            }
            puVar11 = (undefined8 *)*plVar12;
          }
        }
LAB_00e2ff5c:
        if (plVar12 == plVar17) goto LAB_00e2fdac;
        plVar34 = plVar13;
        plVar33 = plVar12;
        if (*plVar12 + 2U < 2) goto LAB_00e30048;
LAB_00e2ff74:
        plVar33 = plVar12;
        if (plVar13 == plVar34) goto LAB_00e30070;
LAB_00e2ff7c:
        if (plVar34 + *(uint *)(param_5 + 9) != plVar33) goto LAB_00e2fdb4;
      }
      else {
        plVar33 = (long *)FUN_00ffdd34(param_5 + 7,puVar18);
        if (puVar18 == (undefined8 *)*plVar33) {
          plVar13 = (long *)param_5[7];
          plVar34 = (long *)param_5[8];
          if (plVar13 == plVar34) {
            plVar12 = plVar33;
            plVar17 = plVar13 + *(uint *)((long)param_5 + 0x4c);
            goto LAB_00e2ff5c;
          }
          plVar12 = plVar34 + *(uint *)(param_5 + 9);
          plVar17 = plVar12;
          if (plVar12 == plVar33) goto LAB_00e2fdac;
          if (1 < (long)puVar18 + 2U) goto LAB_00e2ff7c;
LAB_00e30048:
          do {
            plVar12 = plVar33 + 1;
            if (plVar12 == plVar17) goto LAB_00e2ff74;
            plVar33 = plVar12;
          } while (*plVar12 + 2U < 2);
          if (plVar13 != plVar34) goto LAB_00e2ff7c;
LAB_00e30070:
          plVar17 = plVar13 + *(uint *)((long)param_5 + 0x4c);
        }
        else {
          plVar13 = (long *)param_5[7];
          if (plVar13 == (long *)param_5[8]) {
            plVar12 = plVar13 + *(uint *)((long)param_5 + 0x4c);
            plVar17 = plVar13 + *(uint *)((long)param_5 + 0x4c);
            goto LAB_00e2ff5c;
          }
          plVar12 = (long *)param_5[8] + *(uint *)(param_5 + 9);
          plVar17 = plVar12;
        }
LAB_00e2fdac:
        if (plVar17 != plVar12) goto LAB_00e2fdb4;
      }
      local_38 = puVar18;
      local_30 = puVar37;
      FUN_00e2cdc4(param_2 + 0xd,&local_38,&local_30);
      plVar13 = (long *)param_2[5];
      if (plVar13 == (long *)param_2[6]) {
        uVar24 = *(uint *)((long)param_2 + 0x3c);
        plVar12 = plVar13 + uVar24;
        if (plVar13 == plVar12) {
LAB_00e305e4:
          if (*(uint *)(param_2 + 7) <= uVar24) goto LAB_00e2ffb8;
          *(uint *)((long)param_2 + 0x3c) = uVar24 + 1;
          *plVar12 = (long)puVar18;
          lVar29 = param_2[5];
          plVar17 = (long *)(lVar29 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
          goto LAB_00e2ffc8;
        }
        plVar17 = (long *)0x0;
        puVar11 = (undefined8 *)*plVar13;
        while (puVar18 != puVar11) {
          if (puVar11 == (undefined8 *)0xfffffffffffffffe) {
            plVar17 = plVar13;
          }
          plVar13 = plVar13 + 1;
          if (plVar12 == plVar13) {
            if (plVar17 == (long *)0x0) goto LAB_00e305e4;
            *plVar17 = (long)puVar18;
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
            lVar29 = param_2[5];
            goto LAB_00e2ffc8;
          }
          puVar11 = (undefined8 *)*plVar13;
        }
      }
      else {
LAB_00e2ffb8:
        plVar17 = (long *)FUN_00ffdf30(param_2 + 5,puVar18);
        lVar29 = param_2[5];
LAB_00e2ffc8:
        plVar13 = plVar17;
        if (lVar29 == param_2[6]) {
          plVar12 = (long *)(lVar29 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
        }
        else {
          plVar12 = (long *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
        }
      }
      if (plVar12 != plVar13) {
        lVar29 = *plVar13;
        while ((lVar29 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar12))) {
          lVar29 = *plVar13;
        }
      }
    }
    else {
LAB_00e2fdb4:
      if ((_Rb_tree_node_base *)param_2[0xf] == (_Rb_tree_node_base *)0x0) {
LAB_00e30928:
        p_Var21 = operator_new(0x30);
        *(undefined8 **)(p_Var21 + 0x20) = puVar18;
        *(undefined8 **)(p_Var21 + 0x28) = puVar37;
        p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
        if (p_Var15 == (_Rb_tree_node_base *)0x0) {
          p_Var15 = p_Var2;
LAB_00e3097c:
          if ((_Rb_tree_node_base *)param_2[0x10] != p_Var15) {
            lVar29 = std::_Rb_tree_decrement(p_Var15);
            puVar11 = *(undefined8 **)(lVar29 + 0x20);
            goto LAB_00e30994;
          }
        }
        else {
          puVar11 = *(undefined8 **)(p_Var15 + 0x20);
          while( true ) {
            if (puVar11 <= puVar18) {
              p_Var22 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
            }
            else {
              p_Var22 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
            }
            if (p_Var22 == (_Rb_tree_node_base *)0x0) break;
            puVar11 = *(undefined8 **)(p_Var22 + 0x20);
            p_Var15 = p_Var22;
          }
          if (puVar11 > puVar18) goto LAB_00e3097c;
LAB_00e30994:
          if ((puVar18 <= puVar11) || (p_Var15 == (_Rb_tree_node_base *)0x0)) {
            operator_delete(p_Var21);
            goto LAB_00e2fe50;
          }
        }
        if (p_Var2 == p_Var15) {
          bVar6 = true;
        }
        else {
          bVar6 = puVar18 < *(undefined8 **)(p_Var15 + 0x20);
        }
        std::_Rb_tree_insert_and_rebalance(bVar6,p_Var21,p_Var15,p_Var2);
        param_2[0x12] = param_2[0x12] + 1;
        uVar14 = param_2[0x14];
        uVar9 = 0;
        if (uVar14 != 0) {
          uVar9 = (ulong)puVar18 / uVar14;
        }
        lVar29 = (long)puVar18 - uVar9 * uVar14;
        plVar13 = *(long **)(*plVar31 + lVar29 * 8);
        if (plVar13 != (long *)0x0) {
          plVar13 = (long *)*plVar13;
          puVar11 = (undefined8 *)plVar13[1];
          do {
            if (puVar18 == puVar11) goto LAB_00e2fe50;
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) break;
            puVar11 = (undefined8 *)plVar13[1];
            uVar9 = 0;
            if (uVar14 != 0) {
              uVar9 = (ulong)puVar11 / uVar14;
            }
          } while (lVar29 == (long)puVar11 - uVar9 * uVar14);
        }
      }
      else {
        p_Var15 = (_Rb_tree_node_base *)param_2[0xf];
        p_Var21 = p_Var2;
        do {
          while (p_Var22 = p_Var15, *(undefined8 **)(p_Var22 + 0x20) < puVar18) {
            p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var22 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00e2fdd8;
          }
          p_Var15 = *(_Rb_tree_node_base **)(p_Var22 + 0x10);
          p_Var21 = p_Var22;
        } while (*(_Rb_tree_node_base **)(p_Var22 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00e2fdd8:
        if ((p_Var2 == p_Var21) || (puVar18 < *(undefined8 **)(p_Var21 + 0x20))) goto LAB_00e30928;
        if (puVar37 == *(undefined8 **)(p_Var21 + 0x28)) goto LAB_00e2fe50;
        plVar12 = (long *)param_2[4];
        plVar13 = (long *)*plVar12;
        if (plVar13 == (long *)plVar12[1]) {
          uVar24 = *(uint *)((long)plVar12 + 0x14);
          plVar17 = plVar13 + uVar24;
          if (plVar13 == plVar17) {
LAB_00e304d4:
            if (*(uint *)(plVar12 + 2) <= uVar24) goto LAB_00e2fe0c;
            *(uint *)((long)plVar12 + 0x14) = uVar24 + 1;
            *plVar17 = (long)puVar18;
            uVar24 = 1;
            lVar29 = *plVar12;
            plVar33 = (long *)(lVar29 + (ulong)(*(int *)((long)plVar12 + 0x14) - 1) * 8);
            goto LAB_00e2fe20;
          }
          plVar33 = (long *)0x0;
          puVar11 = (undefined8 *)*plVar13;
          while (puVar18 != puVar11) {
            if (puVar11 == (undefined8 *)0xfffffffffffffffe) {
              plVar33 = plVar13;
            }
            plVar13 = plVar13 + 1;
            if (plVar17 == plVar13) {
              if (plVar33 == (long *)0x0) goto LAB_00e304d4;
              *plVar33 = (long)puVar18;
              uVar24 = 1;
              lVar29 = *plVar12;
              *(int *)(plVar12 + 3) = (int)plVar12[3] + -1;
              goto LAB_00e2fe20;
            }
            puVar11 = (undefined8 *)*plVar13;
          }
          uVar24 = 0;
        }
        else {
LAB_00e2fe0c:
          auVar39 = FUN_00ffdf30(plVar12,puVar18);
          plVar33 = auVar39._0_8_;
          uVar24 = auVar39._8_4_ & 0xff;
          lVar29 = *plVar12;
LAB_00e2fe20:
          plVar13 = plVar33;
          if (lVar29 == plVar12[1]) {
            plVar17 = (long *)(lVar29 + (ulong)*(uint *)((long)plVar12 + 0x14) * 8);
          }
          else {
            plVar17 = (long *)(plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 8);
          }
        }
        if (plVar17 != plVar13) {
          do {
            if (1 < *plVar13 + 2U) goto LAB_00e2fe4c;
            plVar13 = plVar13 + 1;
          } while (plVar13 != plVar17);
          if (uVar24 != 0) goto LAB_00e2fe74;
          goto LAB_00e2fe50;
        }
LAB_00e2fe4c:
        if (uVar24 == 0) goto LAB_00e2fe50;
LAB_00e2fe74:
        local_38 = puVar18;
        local_30 = puVar18;
        FUN_00e2cdc4(param_2 + 0xd,&local_30,&local_38);
        if ((extraout_w1_00 & 0xff) == 0) goto LAB_00e2fe50;
        uVar14 = param_2[0x14];
        uVar9 = 0;
        if (uVar14 != 0) {
          uVar9 = (ulong)puVar18 / uVar14;
        }
        lVar29 = (long)puVar18 - uVar9 * uVar14;
        plVar13 = *(long **)(*plVar31 + lVar29 * 8);
        if (plVar13 != (long *)0x0) {
          plVar13 = (long *)*plVar13;
          puVar11 = (undefined8 *)plVar13[1];
          do {
            if (puVar18 == puVar11) goto LAB_00e2fe50;
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) break;
            puVar11 = (undefined8 *)plVar13[1];
            uVar9 = 0;
            if (uVar14 != 0) {
              uVar9 = (ulong)puVar11 / uVar14;
            }
          } while (lVar29 == (long)puVar11 - uVar9 * uVar14);
        }
      }
      puVar11 = operator_new(0x10);
      *puVar11 = 0;
      puVar11[1] = puVar18;
      FUN_007917d4(plVar31,lVar29,puVar18,puVar11);
    }
LAB_00e2fe50:
    iVar35 = iVar35 + 1;
  } while (iVar35 != iVar8);
  goto LAB_00e2f590;
}

