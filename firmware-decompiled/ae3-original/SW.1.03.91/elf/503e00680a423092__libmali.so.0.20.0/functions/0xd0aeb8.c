// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00d0aeb8
// address: 0xd0aeb8
// body: available
// range: 0xd0aeb8-0xd0b997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00d0aeb8(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  byte bVar6;
  undefined1 *puVar7;
  undefined8 *******pppppppuVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  long lVar22;
  long lVar23;
  long lVar24;
  _Rb_tree_node_base *p_Var25;
  long lVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  long *plVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  long local_118;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined8 *******local_f0;
  char *local_e8;
  char local_e0;
  char local_df;
  undefined8 local_d8;
  int local_d0;
  int local_c0;
  undefined8 local_b8;
  int local_b0;
  int local_a0;
  undefined8 *******local_98;
  undefined8 *******local_90;
  char local_88;
  char local_87;
  int local_80;
  undefined1 auStack_78 [8];
  undefined4 local_70 [2];
  _Rb_tree_node_base *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  long local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar22 = *(long *)(param_1 + -0x18);
  lVar13 = *(long *)(param_1 + -0x30);
  lVar26 = *(long *)(lVar22 + 0x30) + -0x18;
  lVar29 = *(long *)(lVar13 + 0x30) + -0x18;
  lVar28 = *(long *)(*(long *)(lVar22 + 0x30) + 8);
  lVar30 = *(long *)(*(long *)(lVar13 + 0x30) + 8);
  cVar10 = FUN_009b74d8(lVar26);
  if ((((cVar10 == '\0') || (cVar10 = FUN_009b74d8(lVar29), cVar10 == '\0')) || (lVar29 == 0)) ||
     ((lVar26 == 0 || (cVar10 = FUN_00ed0734(lVar26,lVar29), cVar10 == '\0')))) {
    while (cVar10 = FUN_009b74d8(lVar26), cVar10 != '\0') {
      lVar26 = lVar28 + -0x18;
      lVar28 = *(long *)(lVar28 + 8);
    }
    cVar10 = FUN_009b74d8(lVar29);
    if (cVar10 == '\0') goto LAB_00d0af3c;
    do {
      lVar29 = lVar30 + -0x18;
      lVar30 = *(long *)(lVar30 + 8);
      cVar10 = FUN_009b74d8(lVar29);
    } while (cVar10 != '\0');
    cVar10 = *(char *)(lVar26 + 0x10);
  }
  else {
LAB_00d0af3c:
    cVar10 = *(char *)(lVar26 + 0x10);
  }
  if ((cVar10 == 'N') || (cVar10 = FUN_00ed0734(lVar26,lVar29), cVar10 == '\0')) {
LAB_00d0b02c:
    cVar10 = '\0';
  }
  else {
    bVar6 = *(byte *)(lVar26 + 0x10);
    if (bVar6 == 0x1d) {
      cVar12 = FUN_00d03ca0(lVar22,lVar13,lVar26,lVar29);
      if (cVar12 == '\0') goto LAB_00d0b02c;
      bVar6 = *(byte *)(lVar26 + 0x10);
    }
    cVar12 = '\0';
    plVar17 = (long *)(param_1 + 0x18);
    lVar24 = *(long *)(param_1 + 0x28);
    lVar3 = lVar22 + 0x28;
    lVar4 = lVar24 + 0x28;
    while (uVar27 = (uint)bVar6, 9 < uVar27 - 0x19) {
      if (((uVar27 == 0x4f) && (*(char *)(lVar29 + 0x10) == 'O')) &&
         (((*(ushort *)(lVar26 + 0x12) & 3) == 2) != ((*(ushort *)(lVar29 + 0x12) & 3) == 2))) {
        return cVar12;
      }
      cVar11 = FUN_00e3b1c4(param_2,lVar26);
      if (cVar11 == '\0') {
        return cVar12;
      }
      cVar11 = FUN_00e3b1c4(param_2,lVar29);
      if (cVar11 == '\0') {
        return cVar12;
      }
      cVar12 = FUN_009b74d8(lVar26);
      if ((cVar12 == '\0') && (cVar12 = FUN_009b74d8(lVar29), cVar12 == '\0')) {
        plVar32 = *(long **)(lVar26 + 0x20);
        plVar5 = (long *)(lVar26 + 0x18);
        if ((plVar17 != plVar32) && (plVar17 != plVar5)) {
          if (lVar4 != lVar3) {
            FUN_00e7cf9c(lVar4,lVar3,plVar5,plVar32);
          }
          if ((plVar5 != plVar32) && (plVar17 != plVar32)) {
            lVar14 = *plVar32;
            *(long **)(*(long *)(lVar26 + 0x18) + 8) = plVar32;
            *plVar32 = *(long *)(lVar26 + 0x18);
            lVar23 = *(long *)(param_1 + 0x18);
            *(long **)(lVar14 + 8) = plVar17;
            *(long *)(lVar26 + 0x18) = lVar23;
            *(long **)(lVar23 + 8) = plVar5;
            *(long *)(param_1 + 0x18) = lVar14;
          }
        }
        if (*(long *)(lVar29 + 8) != 0) {
          FUN_00f11284(lVar29,lVar26);
        }
        FUN_00ece300(lVar26,lVar29);
        local_28 = 0xa0000000d;
        local_20 = 0x19;
        local_48 = &DAT_400000001;
        uStack_40 = 0x600000003;
        local_38 = 0x100000000b;
        uStack_30 = 0xc00000011;
        FUN_00cd1ed8(lVar26,lVar29,&local_48,0xb,1);
        uVar15 = FUN_00eb16b4(lVar26 + 0x30);
        uVar16 = FUN_00eb16b4(lVar29 + 0x30);
        FUN_00ea47c8(lVar26,uVar15,uVar16);
        FUN_00ecdbac(lVar29);
      }
      else {
        plVar32 = *(long **)(lVar26 + 0x20);
        plVar5 = (long *)(lVar26 + 0x18);
        if ((plVar17 != plVar32) && (plVar17 != plVar5)) {
          if (lVar4 != lVar3) {
            FUN_00e7cf9c(lVar4,lVar3,plVar5,plVar32);
          }
          if ((plVar5 != plVar32) && (plVar17 != plVar32)) {
            lVar14 = *plVar32;
            *(long **)(*(long *)(lVar26 + 0x18) + 8) = plVar32;
            *plVar32 = *(long *)(lVar26 + 0x18);
            lVar23 = *(long *)(param_1 + 0x18);
            *(long **)(lVar14 + 8) = plVar17;
            *(long *)(lVar26 + 0x18) = lVar23;
            *(long **)(lVar23 + 8) = plVar5;
            *(long *)(param_1 + 0x18) = lVar14;
          }
        }
        plVar32 = *(long **)(lVar29 + 0x20);
        plVar5 = (long *)(lVar29 + 0x18);
        if ((plVar17 != plVar32) && (plVar17 != plVar5)) {
          if (lVar4 != lVar13 + 0x28) {
            FUN_00e7cf9c(lVar4,lVar13 + 0x28,plVar5,plVar32);
          }
          if ((plVar5 != plVar32) && (plVar17 != plVar32)) {
            lVar26 = *plVar32;
            *(long **)(*(long *)(lVar29 + 0x18) + 8) = plVar32;
            *plVar32 = *(long *)(lVar29 + 0x18);
            lVar14 = *(long *)(param_1 + 0x18);
            *(long **)(lVar26 + 8) = plVar17;
            *(long *)(lVar29 + 0x18) = lVar14;
            *(long **)(lVar14 + 8) = plVar5;
            *(long *)(param_1 + 0x18) = lVar26;
          }
        }
      }
      lVar26 = lVar28 + -0x18;
      lVar14 = *(long *)(lVar30 + 8);
      lVar28 = *(long *)(lVar28 + 8);
      lVar29 = lVar30 + -0x18;
      cVar12 = FUN_009b74d8(lVar26);
      if ((((cVar12 == '\0') || (cVar12 = FUN_009b74d8(lVar29), cVar12 == '\0')) || (lVar29 == 0))
         || ((lVar26 == 0 || (cVar12 = FUN_00ed0734(lVar26,lVar29), cVar12 == '\0')))) {
        while (cVar12 = FUN_009b74d8(lVar26), cVar12 != '\0') {
          lVar26 = lVar28 + -0x18;
          lVar28 = *(long *)(lVar28 + 8);
        }
        while (cVar12 = FUN_009b74d8(lVar29), cVar12 != '\0') {
          lVar29 = lVar14 + -0x18;
          lVar14 = *(long *)(lVar14 + 8);
        }
      }
      cVar12 = FUN_00ed0734(lVar26,lVar29);
      if (cVar12 == '\0') {
        return cVar11;
      }
      cVar12 = '\x01';
      lVar30 = lVar14;
      bVar6 = *(byte *)(lVar26 + 0x10);
    }
    if ((uVar27 == 0x1d) && (cVar11 = FUN_00d03ca0(lVar22,lVar13,lVar26,lVar29), cVar11 == '\0')) {
      return cVar12;
    }
    FUN_00bacc00(&local_d8,lVar22);
    if (local_c0 != local_d0) {
      iVar1 = local_d0;
      do {
        FUN_00ecf01c(local_d8,iVar1);
        auVar33 = FUN_00e7d928();
        puVar7 = auVar33._0_8_;
        while (local_48 = puVar7, auVar33._8_8_ != puVar7) {
          lVar30 = FUN_009b72dc(puVar7,lVar22);
          lVar28 = FUN_009b72dc(puVar7,lVar13);
          if (lVar30 != lVar28) {
            cVar11 = FUN_00d0151c(lVar30,puVar7);
            if (cVar11 != '\0') {
              return cVar12;
            }
            cVar11 = FUN_00d0151c(lVar28,puVar7);
            if (cVar11 != '\0') {
              return cVar12;
            }
            if ((*(char *)(lVar30 + 0x10) == '\x05') &&
               (cVar11 = FUN_00e450a0(lVar30,0,0), cVar11 == '\0')) {
              return cVar12;
            }
            if ((*(char *)(lVar28 + 0x10) == '\x05') &&
               (cVar11 = FUN_00e450a0(lVar28,0,0), cVar11 == '\0')) {
              return cVar12;
            }
          }
          FUN_009b8328(&local_48);
          puVar7 = local_48;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != local_c0);
    }
    plVar17 = (long *)FUN_00ecfc3c(lVar26);
    FUN_00c129b8(lVar4,param_1 + 0x18,plVar17);
    if (*(char *)(*plVar17 + 8) != '\0') {
      FUN_00f11284(lVar26,plVar17);
      FUN_00f11284(lVar29,plVar17);
      FUN_00f11628(plVar17,lVar26);
    }
    uVar15 = FUN_00eb16b4(lVar26 + 0x30);
    uVar16 = FUN_00eb16b4(lVar29 + 0x30);
    FUN_00ea47c8(plVar17,uVar15,uVar16);
    FUN_00d051ac(&local_48,plVar17,0,0,0);
    local_70[0] = 0;
    local_60 = local_70;
    local_68 = (_Rb_tree_node_base *)0x0;
    local_50 = 0;
    local_58 = local_60;
    FUN_00bacc00(&local_b8,lVar22);
    if (local_a0 != local_b0) {
      iVar1 = local_b0;
      do {
        FUN_00ecf01c(local_b8,iVar1);
        auVar33 = FUN_00e7d928();
        lVar29 = auVar33._0_8_;
        while (local_118 = lVar29, auVar33._8_8_ != lVar29) {
          uVar18 = FUN_009b72dc(lVar29,lVar22);
          uVar19 = FUN_009b72dc(lVar29,lVar13);
          if (uVar18 != uVar19) {
            if (local_68 == (_Rb_tree_node_base *)0x0) {
              p_Var25 = (_Rb_tree_node_base *)local_70;
LAB_00d0b658:
              p_Var21 = operator_new(0x38);
              *(ulong *)(p_Var21 + 0x20) = uVar18;
              *(ulong *)(p_Var21 + 0x28) = uVar19;
              *(undefined8 *)(p_Var21 + 0x30) = 0;
              auVar34 = FUN_00d0ad44(auStack_78,p_Var25,p_Var21 + 0x20);
              p_Var20 = auVar34._8_8_;
              p_Var25 = auVar34._0_8_;
              if (p_Var20 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var21);
              }
              else {
                if ((p_Var25 == (_Rb_tree_node_base *)0x0) &&
                   ((_Rb_tree_node_base *)local_70 != p_Var20)) {
                  bVar9 = true;
                  if ((*(ulong *)(p_Var20 + 0x20) <= *(ulong *)(p_Var21 + 0x20)) &&
                     (bVar9 = false, *(ulong *)(p_Var21 + 0x20) <= *(ulong *)(p_Var20 + 0x20))) {
                    bVar9 = *(ulong *)(p_Var21 + 0x28) < *(ulong *)(p_Var20 + 0x28);
                  }
                }
                else {
                  bVar9 = true;
                }
                std::_Rb_tree_insert_and_rebalance
                          (bVar9,p_Var21,p_Var20,(_Rb_tree_node_base *)local_70);
                local_50 = local_50 + 1;
                p_Var25 = p_Var21;
              }
            }
            else {
              p_Var25 = (_Rb_tree_node_base *)local_70;
              p_Var21 = local_68;
              do {
                if ((*(ulong *)(p_Var21 + 0x20) < uVar18) ||
                   ((*(ulong *)(p_Var21 + 0x20) <= uVar18 && (*(ulong *)(p_Var21 + 0x28) < uVar19)))
                   ) {
                  p_Var20 = *(_Rb_tree_node_base **)(p_Var21 + 0x18);
                }
                else {
                  p_Var20 = *(_Rb_tree_node_base **)(p_Var21 + 0x10);
                  p_Var25 = p_Var21;
                }
                p_Var21 = p_Var20;
              } while (p_Var20 != (_Rb_tree_node_base *)0x0);
              if (((p_Var25 == (_Rb_tree_node_base *)local_70) ||
                  (uVar18 < *(ulong *)(p_Var25 + 0x20))) ||
                 ((uVar18 <= *(ulong *)(p_Var25 + 0x20) && (uVar19 < *(ulong *)(p_Var25 + 0x28)))))
              goto LAB_00d0b658;
            }
            if (*(long *)(p_Var25 + 0x30) == 0) {
              uVar15 = *(undefined8 *)(param_1 + -0x48);
              auVar34 = FUN_00f0c9c8(uVar18);
              local_e0 = '\x05';
              local_df = '\x03';
              local_e8 = ".";
              local_f0 = (undefined8 *******)local_110;
              local_110 = auVar34;
              auVar34 = FUN_00f0c9c8(uVar19);
              if (local_e0 == '\0') {
                local_88 = '\0';
                local_87 = '\x01';
              }
              else if (local_e0 == '\x01') {
                local_88 = '\x05';
                local_87 = local_e0;
                local_98 = (undefined8 *******)local_100;
              }
              else {
                if (local_df == '\x01') {
                  local_98 = local_f0;
                  local_88 = local_e0;
                }
                else {
                  local_88 = '\x02';
                  local_98 = &local_f0;
                }
                local_87 = '\x05';
                local_90 = (undefined8 *******)local_100;
              }
              local_100 = auVar34;
              uVar15 = FUN_00d0526c(&local_48,uVar15,uVar18,uVar19,&local_98,param_1);
              *(undefined8 *)(p_Var25 + 0x30) = uVar15;
            }
            uVar27 = *(uint *)(lVar29 + 0x14) & 0xfffffff;
            if (uVar27 != 0) {
              lVar30 = 0;
              uVar31 = 0;
              do {
                while( true ) {
                  if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
                    lVar26 = *(long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) *
                                                -0x18 + lVar30 +
                                      (ulong)*(uint *)(lVar29 + 0x38) * 0x18 + 8);
                  }
                  else {
                    lVar26 = *(long *)(*(long *)(lVar29 + -8) + lVar30 +
                                      (ulong)*(uint *)(lVar29 + 0x38) * 0x18 + 8);
                  }
                  if ((lVar22 != lVar26) && (lVar13 != lVar26)) break;
                  uVar2 = uVar31 + 1;
                  lVar30 = lVar30 + 8;
                  FUN_00be0c88(lVar29,uVar31,*(undefined8 *)(p_Var25 + 0x30));
                  uVar31 = uVar2;
                  if (uVar27 == uVar2) goto LAB_00d0b7a4;
                }
                uVar31 = uVar31 + 1;
                lVar30 = lVar30 + 8;
              } while (uVar27 != uVar31);
            }
          }
LAB_00d0b7a4:
          FUN_009b8328(&local_118);
          lVar29 = local_118;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != local_a0);
    }
    FUN_00bacc00(&local_98,lVar22);
    pppppppuVar8 = local_98;
    for (iVar1 = (int)local_90; local_80 != iVar1; iVar1 = iVar1 + 1) {
      uVar15 = FUN_00ecf01c(pppppppuVar8,iVar1);
      FUN_00d03484(uVar15,lVar24,lVar22);
    }
    FUN_00d03660(param_1);
    FUN_00d08794(auStack_78,local_68);
    if (local_48 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return cVar10;
}

