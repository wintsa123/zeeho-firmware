// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00739c1c
// address: 0x739c1c
// body: available
// range: 0x739c1c-0x73a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00739c1c(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  long lVar11;
  _Rb_tree_node_base *p_Var12;
  uint uVar13;
  uint *puVar14;
  long lVar15;
  int iVar16;
  uint *puVar17;
  _Rb_tree_node_base *p_Var18;
  long lVar19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  _Rb_tree_node_base *p_Var22;
  undefined8 uVar23;
  long lVar24;
  undefined1 auVar25 [16];
  uint *local_48;
  uint *local_40;
  uint *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_20 [8];
  
  p_Var21 = *(_Rb_tree_node_base **)(param_2 + 0x28);
  if (p_Var21 != (_Rb_tree_node_base *)(param_2 + 0x18)) {
    do {
      local_40 = *(uint **)(p_Var21 + 0x20);
      auVar25 = FUN_007365b4(param_2 + 0x70,&local_40);
      p_Var20 = auVar25._8_8_;
      if (p_Var20 != (_Rb_tree_node_base *)0x0) {
        bVar6 = true;
        if ((auVar25._0_8_ == 0) && (p_Var20 != (_Rb_tree_node_base *)(param_2 + 0x78))) {
          puVar8 = *(uint **)(p_Var20 + 0x20);
          bVar5 = puVar8[5] <= local_40[5];
          if ((local_40[5] == puVar8[5]) &&
             (bVar5 = local_40[4] < puVar8[4], local_40[4] == puVar8[4])) {
            bVar5 = *local_40 < *puVar8;
          }
          bVar6 = false;
          if (!bVar5) goto LAB_00739c5c;
          bVar6 = true;
          p_Var9 = operator_new(0x28);
        }
        else {
LAB_00739c5c:
          p_Var9 = operator_new(0x28);
        }
        *(uint **)(p_Var9 + 0x20) = local_40;
        std::_Rb_tree_insert_and_rebalance
                  (bVar6,p_Var9,p_Var20,(_Rb_tree_node_base *)(param_2 + 0x78));
        *(long *)(param_2 + 0x98) = *(long *)(param_2 + 0x98) + 1;
      }
      p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
    } while ((_Rb_tree_node_base *)(param_2 + 0x18) != p_Var21);
  }
  p_Var20 = (_Rb_tree_node_base *)(param_2 + 0x78);
  p_Var21 = *(_Rb_tree_node_base **)(param_2 + 0x88);
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  if (p_Var21 == p_Var20) {
    uVar23 = 0;
LAB_00739f9c:
    puVar8 = local_40 + (ulong)local_2c * 2;
    if (local_40 == puVar8) {
LAB_0073a040:
      puVar17 = puVar8;
      puVar14 = puVar8;
      goto LAB_00739e40;
    }
    if (1 < *(long *)local_38 + 2U) {
      puVar14 = local_40 + (ulong)local_2c * 2;
      puVar17 = local_38;
      goto LAB_00739e40;
    }
LAB_00739e88:
    puVar17 = local_38;
    do {
      puVar17 = puVar17 + 2;
      if (puVar17 == puVar8) break;
    } while (*(long *)puVar17 + 2U < 2);
    if (local_40 == local_38) {
      puVar14 = local_40 + (ulong)local_2c * 2;
      goto LAB_00739e40;
    }
  }
  else {
    lVar2 = param_2 + 0xa8;
    uVar23 = 0;
    lVar3 = param_2 + 0x70;
    do {
      local_48 = *(uint **)(p_Var21 + 0x20);
      pvVar10 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var21,p_Var20);
      operator_delete(pvVar10);
      puVar8 = local_48;
      *(long *)(param_2 + 0x98) = *(long *)(param_2 + 0x98) + -1;
      lVar24 = *(long *)(param_2 + 0xb0);
      if (lVar24 == 0) {
LAB_00739eb8:
        uVar7 = local_48[4];
        for (p_Var21 = *(_Rb_tree_node_base **)(param_2 + 0xe8);
            p_Var21 != (_Rb_tree_node_base *)(param_2 + 0xd8);
            p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21)) {
          uVar13 = *(uint *)(p_Var21 + 0x20);
          if (uVar7 <= *(int *)(p_Var21 + 0x24) - uVar13) {
            uVar7 = puVar8[6];
            if ((uVar7 >> 3 & 1) == 0) goto LAB_00739f24;
            if (3 < uVar13) goto LAB_00739f54;
            goto LAB_00739efc;
          }
        }
        uVar7 = puVar8[6];
        uVar13 = 0xffffffff;
        if ((uVar7 >> 3 & 1) == 0) {
LAB_00739f24:
          if ((uVar7 >> 2 & 1) == 0) {
            if (((uVar7 >> 1 & 1) != 0) && (3 < uVar13)) {
              uVar13 = puVar8[5];
              uVar7 = uVar7 & 0xd;
              goto LAB_00739f5c;
            }
LAB_00739efc:
            uVar23 = 1;
            FUN_00739014(param_1,puVar8,param_2,&local_40);
          }
          else {
            puVar14 = *(uint **)(puVar8 + 8);
            if (lVar24 != 0) {
              lVar19 = lVar2;
              do {
                while (**(uint **)(lVar24 + 0x20) < *puVar14) {
                  lVar24 = *(long *)(lVar24 + 0x18);
                  if (lVar24 == 0) goto LAB_00739ff4;
                }
                plVar1 = (long *)(lVar24 + 0x10);
                lVar19 = lVar24;
                lVar24 = *plVar1;
              } while (*plVar1 != 0);
LAB_00739ff4:
              if ((lVar2 != lVar19) && (**(uint **)(lVar19 + 0x20) <= *puVar14)) {
                puVar8[6] = uVar7 & 0xb;
                puVar8[5] = puVar8[5] - 2;
                FUN_007366e0(lVar3,&local_48);
                goto LAB_00739dcc;
              }
            }
            if (uVar13 < 3) {
              FUN_00739014(param_1,puVar8,param_2,&local_40);
              lVar24 = *(long *)(local_48 + 8);
              uVar7 = *(uint *)(lVar24 + 0x10);
              for (p_Var21 = *(_Rb_tree_node_base **)(param_2 + 0xe8);
                  (_Rb_tree_node_base *)(param_2 + 0xd8) != p_Var21;
                  p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21)) {
                iVar16 = *(int *)(p_Var21 + 0x20);
                if (uVar7 <= (uint)(*(int *)(p_Var21 + 0x24) - iVar16)) goto LAB_0073a0a4;
              }
              iVar16 = -1;
LAB_0073a0a4:
              uVar23 = 1;
              FUN_00739014(param_1,lVar24,param_2,&local_40,iVar16);
            }
            else {
              p_Var21 = p_Var20;
              if (*(_Rb_tree_node_base **)(param_2 + 0x80) == (_Rb_tree_node_base *)0x0) {
                bVar6 = true;
              }
              else {
                uVar7 = *puVar14;
                uVar13 = puVar14[4];
                uVar4 = puVar14[5];
                p_Var9 = *(_Rb_tree_node_base **)(param_2 + 0x80);
                do {
                  puVar17 = *(uint **)(p_Var9 + 0x20);
                  bVar5 = puVar17[5] <= uVar4;
                  bVar6 = false;
                  if (uVar4 == puVar17[5]) {
                    bVar5 = uVar13 <= puVar17[4];
                    bVar6 = false;
                    if (puVar17[4] == uVar13) {
                      bVar5 = uVar7 <= *puVar17;
                      bVar6 = *puVar17 == uVar7;
                    }
                  }
                  if (bVar5) {
                    if (!bVar6) {
                      p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                      p_Var21 = p_Var9;
                      goto LAB_0073a110;
                    }
                    p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                    p_Var22 = p_Var9;
                    while( true ) {
                      p_Var18 = p_Var12;
                      p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                      if (p_Var18 == (_Rb_tree_node_base *)0x0) break;
                      puVar17 = *(uint **)(p_Var18 + 0x20);
                      bVar6 = uVar4 < puVar17[5];
                      if ((uVar4 == puVar17[5]) &&
                         (bVar6 = puVar17[4] < uVar13, puVar17[4] == uVar13)) {
                        bVar6 = *puVar17 < uVar7;
                      }
                      if (bVar6) {
                        p_Var12 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
                      }
                      else {
                        p_Var12 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
                        p_Var22 = p_Var18;
                      }
                    }
                    while (p_Var9 = p_Var12, p_Var9 != (_Rb_tree_node_base *)0x0) {
                      puVar17 = *(uint **)(p_Var9 + 0x20);
                      bVar6 = puVar17[5] < uVar4;
                      if ((uVar4 == puVar17[5]) &&
                         (bVar6 = uVar13 < puVar17[4], puVar17[4] == uVar13)) {
                        bVar6 = uVar7 < *puVar17;
                      }
                      if (bVar6) {
                        p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                        p_Var21 = p_Var9;
                      }
                      else {
                        p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                      }
                    }
                    if ((p_Var21 == p_Var20) &&
                       (p_Var22 == *(_Rb_tree_node_base **)(param_2 + 0x88))) goto LAB_0073a2b4;
                    if (p_Var21 == p_Var22) goto LAB_0073a12c;
                    do {
                      p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
                      pvVar10 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var22,p_Var20);
                      operator_delete(pvVar10);
                      *(long *)(param_2 + 0x98) = *(long *)(param_2 + 0x98) + -1;
                      p_Var22 = p_Var9;
                    } while (p_Var21 != p_Var9);
                    puVar14 = *(uint **)(local_48 + 8);
                    puVar8 = local_48;
                    goto LAB_0073a130;
                  }
                  p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
LAB_0073a110:
                  p_Var9 = p_Var12;
                } while (p_Var12 != (_Rb_tree_node_base *)0x0);
                bVar6 = p_Var20 == p_Var21;
              }
              if ((p_Var21 != *(_Rb_tree_node_base **)(param_2 + 0x88)) || (!bVar6)) {
LAB_0073a12c:
              }
              else {
LAB_0073a2b4:
                FUN_00736f2c(lVar3);
                *(_Rb_tree_node_base **)(param_2 + 0x88) = p_Var20;
                *(undefined8 *)(param_2 + 0x80) = 0;
                *(_Rb_tree_node_base **)(param_2 + 0x90) = p_Var20;
                *(undefined8 *)(param_2 + 0x98) = 0;
                puVar14 = *(uint **)(local_48 + 8);
                puVar8 = local_48;
              }
LAB_0073a130:
              puVar14[5] = puVar14[5] - 2;
              puVar14[6] = puVar14[6] & 0xb;
              puVar8[5] = puVar8[5] - 2;
              puVar8[6] = puVar8[6] & 0xb;
              FUN_007366e0(lVar3,&local_48);
              FUN_007366e0(lVar3,local_48 + 8);
            }
          }
        }
        else {
LAB_00739f54:
          uVar13 = puVar8[5];
          uVar7 = uVar7 & 7;
LAB_00739f5c:
          puVar8[6] = uVar7;
          puVar8[5] = uVar13 - 3;
          FUN_007366e0(lVar3,&local_48);
        }
      }
      else {
        lVar19 = lVar24;
        lVar15 = lVar2;
        do {
          while (lVar11 = lVar19, **(uint **)(lVar11 + 0x20) < *local_48) {
            lVar19 = *(long *)(lVar11 + 0x18);
            if (*(long *)(lVar11 + 0x18) == 0) goto LAB_00739db4;
          }
          lVar19 = *(long *)(lVar11 + 0x10);
          lVar15 = lVar11;
        } while (*(long *)(lVar11 + 0x10) != 0);
LAB_00739db4:
        if ((lVar2 == lVar15) || (*local_48 < **(uint **)(lVar15 + 0x20))) goto LAB_00739eb8;
      }
LAB_00739dcc:
      p_Var21 = *(_Rb_tree_node_base **)(param_2 + 0x88);
    } while (p_Var21 != p_Var20);
    if (local_40 == local_38) goto LAB_00739f9c;
    puVar8 = local_38 + (ulong)local_30 * 2;
    if (local_38 == puVar8) goto LAB_0073a040;
    if (*(long *)local_38 + 2U < 2) goto LAB_00739e88;
    puVar17 = local_38;
  }
  puVar14 = local_38 + (ulong)local_30 * 2;
LAB_00739e40:
  do {
    if (puVar14 == puVar17) {
      if (local_40 != local_38) {
        free(local_38);
      }
      return uVar23;
    }
    FUN_00ecdbac(*(undefined8 *)puVar17);
    do {
      puVar17 = puVar17 + 2;
      if (puVar8 == puVar17) break;
    } while (*(long *)puVar17 + 2U < 2);
  } while( true );
}

