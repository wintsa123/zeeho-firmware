// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00725480
// address: 0x725480
// body: available
// range: 0x725480-0x725e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00725480(long param_1,undefined8 param_2)

{
  _Rb_tree_node_base *p_Var1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  _Rb_tree_node_base *p_Var11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  _Rb_tree_node_base *p_Var18;
  long lVar19;
  _Rb_tree_node_base *p_Var20;
  int iVar21;
  long *plVar22;
  long *plVar23;
  undefined1 auVar24 [16];
  undefined8 *local_130;
  long *local_128;
  undefined2 **local_108;
  long local_100;
  long **local_f8;
  int local_ec;
  int local_c0;
  undefined1 local_a2;
  byte local_a1;
  uint local_a0;
  uint local_9c;
  undefined5 local_98;
  undefined3 uStack_93;
  ushort local_90;
  ushort uStack_8e;
  byte local_8c;
  uint local_88;
  undefined4 uStack_84;
  undefined2 local_80;
  undefined2 local_7e;
  undefined1 local_7c;
  undefined8 local_78 [3];
  undefined2 *local_60;
  undefined2 local_58;
  undefined2 local_56;
  undefined1 local_54;
  undefined2 *local_50;
  long *local_40;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  long *local_30;
  undefined8 local_20;
  int local_18;
  int local_8;
  
  FUN_00722274(&local_20,param_2);
  if (local_18 != local_8) {
    local_c0 = local_18;
    do {
      uVar9 = FUN_00ef12dc(local_20,local_c0);
      FUN_007101e8();
      lVar10 = FUN_007101d4(uVar9);
      local_100 = *(long *)(lVar10 + 0x80);
      lVar10 = local_100 + (ulong)*(uint *)(lVar10 + 0x78) * 8;
      if (local_100 != lVar10) {
        do {
          sVar2 = *(short *)(local_100 + 4);
          uVar3 = *(ushort *)(local_100 + 6);
          uVar4 = *(ushort *)(local_100 + 2);
          if (uVar3 != 0) {
            uVar17 = 0;
            p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_00725594:
            uVar13 = uVar4 + uVar17;
            local_90 = sVar2 + (short)uVar17;
            local_98 = (undefined5)uVar9;
            uStack_93 = (undefined3)((ulong)uVar9 >> 0x28);
            uStack_8e = 1;
            local_8c = 0;
            p_Var20 = *(_Rb_tree_node_base **)(param_1 + 0x10);
            p_Var18 = p_Var1;
            local_a0 = uVar13;
            if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_007255fc:
              p_Var11 = operator_new(0x38);
              p_Var20 = p_Var11 + 0x28;
              *(uint *)(p_Var11 + 0x20) = uVar13;
              *(undefined8 *)(p_Var11 + 0x28) = 0;
              *(undefined2 *)(p_Var11 + 0x30) = 0;
              *(undefined2 *)(p_Var11 + 0x32) = 0;
              p_Var11[0x34] = (_Rb_tree_node_base)0x0;
              auVar24 = FUN_007231ac(param_1,p_Var18,p_Var11 + 0x20);
              p_Var18 = auVar24._8_8_;
              if (p_Var18 == (_Rb_tree_node_base *)0x0) {
                p_Var20 = (_Rb_tree_node_base *)(auVar24._0_8_ + 0x28);
                operator_delete(p_Var11);
              }
              else {
                if ((auVar24._0_8_ == 0) && (p_Var1 != p_Var18)) {
                  bVar6 = *(uint *)(p_Var11 + 0x20) < *(uint *)(p_Var18 + 0x20);
                }
                else {
                  bVar6 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar6,p_Var11,p_Var18,p_Var1);
                *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
              }
            }
            else {
              do {
                while (p_Var11 = p_Var20, *(uint *)(p_Var11 + 0x20) < uVar13) {
                  p_Var20 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var11 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_007255e4;
                }
                p_Var20 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
                p_Var18 = p_Var11;
              } while (*(_Rb_tree_node_base **)(p_Var11 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_007255e4:
              if ((p_Var1 == p_Var18) ||
                 (p_Var20 = p_Var18 + 0x28, uVar13 < *(uint *)(p_Var18 + 0x20))) goto LAB_007255fc;
            }
            *(ulong *)p_Var20 = CONCAT35(uStack_93,local_98);
            *(ulong *)(p_Var20 + 5) =
                 CONCAT17(local_8c,CONCAT25(uStack_8e,CONCAT23(local_90,uStack_93)));
            lVar19 = *(long *)(param_1 + 0x30);
            uVar13 = 0;
            if (*(int *)(param_1 + 0x40) == 0) goto LAB_00725690;
            local_60 = (undefined2 *)0x0;
            local_a1 = local_8c ^ 1;
            local_58 = 0;
            local_56 = 0;
            local_54 = 0;
            local_40 = (long *)0x0;
            local_38 = 0;
            local_36 = 0xffff;
            local_34 = 0;
            if (local_8c == 0) {
              if (CONCAT35(uStack_93,local_98) == 0) {
                local_a2 = 1;
              }
              else {
                local_a2 = 0;
              }
            }
            else {
              local_a2 = 0;
            }
            local_78[0] = CONCAT35(uStack_93,local_98);
            uVar13 = *(int *)(param_1 + 0x40) - 1;
            local_88 = (uint)local_90;
            local_9c = (uint)uStack_8e;
            uVar8 = FUN_0072254c(&local_a1,&local_a2,local_78,&local_88,&local_9c);
            uVar14 = (ulong)(uVar13 & uVar8);
            iVar21 = CONCAT22(uStack_8e,local_90);
            lVar15 = CONCAT35(uStack_93,local_98);
            if (lVar15 == 0) {
              if (local_8c != 0) {
                local_ec = 1;
                plVar23 = (long *)0x0;
                lVar15 = uVar14 * 0x28;
                plVar22 = (long *)(lVar19 + lVar15);
                if (*(char *)((long)plVar22 + 0xc) != '\0') goto LAB_00725cb8;
                do {
                  do {
                    cVar7 = FUN_0072230c(plVar22,&local_60);
                    if (cVar7 != '\0') goto LAB_00725b6c;
                    cVar7 = FUN_0072230c(plVar22,&local_40);
                    uVar8 = local_ec + (int)uVar14;
                    local_ec = local_ec + 1;
                    if ((cVar7 == '\0') || (plVar23 != (long *)0x0)) {
                      plVar22 = plVar23;
                    }
                    plVar23 = plVar22;
                    uVar14 = (ulong)(uVar8 & uVar13);
                    lVar15 = uVar14 * 0x28;
                    plVar22 = (long *)(lVar19 + lVar15);
                  } while (*(char *)((long)plVar22 + 0xc) == '\0');
LAB_00725cb8:
                } while ((*(long *)(lVar19 + lVar15) != 0) || (iVar21 != (int)plVar22[1]));
                goto LAB_00725bf4;
              }
              plVar23 = (long *)0x0;
              iVar16 = 1;
              while( true ) {
                plVar22 = (long *)(lVar19 + uVar14 * 0x28);
                if (((*(char *)((long)plVar22 + 0xc) == '\0') &&
                    (*(long *)(lVar19 + uVar14 * 0x28) == 0)) && (iVar21 == (int)plVar22[1]))
                goto LAB_00725bf4;
                cVar7 = FUN_0072230c(plVar22,&local_60);
                if (cVar7 != '\0') break;
                cVar7 = FUN_0072230c(plVar22,&local_40);
                uVar8 = (int)uVar14 + iVar16;
                iVar16 = iVar16 + 1;
                if ((cVar7 == '\0') || (plVar23 != (long *)0x0)) {
                  plVar22 = plVar23;
                }
                plVar23 = plVar22;
                uVar14 = (ulong)(uVar8 & uVar13);
              }
              uVar13 = *(uint *)(param_1 + 0x40);
              goto joined_r0x00725b74;
            }
            if (local_8c == 0) {
              local_ec = 1;
              plVar23 = (long *)0x0;
              lVar12 = uVar14 * 0x28;
              plVar22 = (long *)(lVar19 + lVar12);
              if (*(char *)((long)plVar22 + 0xc) == '\0') goto LAB_00725bcc;
              do {
                do {
                  cVar7 = FUN_0072230c(plVar22,&local_60);
                  if (cVar7 != '\0') goto LAB_00725b6c;
                  cVar7 = FUN_0072230c(plVar22,&local_40);
                  uVar8 = (int)uVar14 + local_ec;
                  local_ec = local_ec + 1;
                  if ((cVar7 == '\0') || (plVar23 != (long *)0x0)) {
                    plVar22 = plVar23;
                  }
                  plVar23 = plVar22;
                  uVar14 = (ulong)(uVar8 & uVar13);
                  lVar12 = uVar14 * 0x28;
                  plVar22 = (long *)(lVar19 + lVar12);
                } while (*(char *)((long)plVar22 + 0xc) != '\0');
LAB_00725bcc:
              } while (((*(long *)(lVar19 + lVar12) == 0) || (*(long *)(lVar19 + lVar12) != lVar15))
                      || (iVar21 != (int)plVar22[1]));
            }
            else {
              local_ec = 1;
              plVar23 = (long *)0x0;
              lVar12 = uVar14 * 0x28;
              plVar22 = (long *)(lVar19 + lVar12);
              if (*(char *)((long)plVar22 + 0xc) != '\0') goto LAB_00725d74;
              do {
                do {
                  cVar7 = FUN_0072230c(plVar22,&local_60);
                  if (cVar7 != '\0') goto LAB_00725b6c;
                  cVar7 = FUN_0072230c(plVar22,&local_40);
                  uVar8 = local_ec + (int)uVar14;
                  local_ec = local_ec + 1;
                  if ((cVar7 == '\0') || (plVar23 != (long *)0x0)) {
                    plVar22 = plVar23;
                  }
                  plVar23 = plVar22;
                  uVar14 = (ulong)(uVar8 & uVar13);
                  lVar12 = uVar14 * 0x28;
                  plVar22 = (long *)(lVar19 + lVar12);
                } while (*(char *)((long)plVar22 + 0xc) == '\0');
LAB_00725d74:
              } while ((lVar15 != *(long *)(lVar19 + lVar12)) || (iVar21 != (int)plVar22[1]));
            }
LAB_00725bf4:
            uVar14 = (ulong)*(uint *)(plVar22 + 3);
            if (*(uint *)((long)plVar22 + 0x1c) <= *(uint *)(plVar22 + 3)) {
              FUN_00ffe354(plVar22 + 2,plVar22 + 4,0,4);
              uVar14 = (ulong)*(uint *)(plVar22 + 3);
            }
            goto LAB_007256fc;
          }
LAB_0072574c:
          local_100 = local_100 + 8;
        } while (lVar10 != local_100);
      }
      local_c0 = local_c0 + 1;
    } while (local_8 != local_c0);
  }
  local_f8 = &local_40;
  local_108 = &local_60;
  local_130 = local_78;
  FUN_00722170(local_130,param_2);
  FUN_007221ec(local_f8,local_130);
  if (local_40 != local_30) {
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
    local_128 = local_40;
    do {
      uVar3 = *(ushort *)((long)local_128 + 2);
      if ((short)*local_128 == -2) {
        iVar21 = 2;
        uVar17 = (uint)*(ushort *)((long)local_128 + 4);
      }
      else {
        iVar21 = 4;
        uVar17 = *(uint *)((long)local_128 + 4);
      }
      iVar16 = 0;
      do {
        uVar13 = (uint)uVar3 + iVar16;
        uStack_84 = 0;
        local_60 = (undefined2 *)CONCAT44(local_60._4_4_,uVar13);
        local_80 = (undefined2)iVar16;
        local_7e = 1;
        local_7c = 1;
        p_Var20 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        p_Var18 = p_Var1;
        local_88 = uVar17;
        if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00725870:
          p_Var11 = operator_new(0x38);
          p_Var20 = p_Var11 + 0x28;
          *(uint *)(p_Var11 + 0x20) = uVar13;
          *(undefined8 *)(p_Var11 + 0x28) = 0;
          *(undefined2 *)(p_Var11 + 0x30) = 0;
          *(undefined2 *)(p_Var11 + 0x32) = 0;
          p_Var11[0x34] = (_Rb_tree_node_base)0x0;
          auVar24 = FUN_007231ac(param_1,p_Var18,p_Var11 + 0x20);
          p_Var18 = auVar24._8_8_;
          if (p_Var18 == (_Rb_tree_node_base *)0x0) {
            p_Var20 = (_Rb_tree_node_base *)(auVar24._0_8_ + 0x28);
            operator_delete(p_Var11);
          }
          else {
            if ((auVar24._0_8_ == 0) && (p_Var1 != p_Var18)) {
              bVar6 = *(uint *)(p_Var11 + 0x20) < *(uint *)(p_Var18 + 0x20);
            }
            else {
              bVar6 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar6,p_Var11,p_Var18,p_Var1);
            *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
          }
        }
        else {
          do {
            while (p_Var11 = p_Var20, *(uint *)(p_Var11 + 0x20) < uVar13) {
              p_Var20 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var11 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00725858;
            }
            p_Var20 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
            p_Var18 = p_Var11;
          } while (*(_Rb_tree_node_base **)(p_Var11 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00725858:
          if ((p_Var1 == p_Var18) || (p_Var20 = p_Var18 + 0x28, uVar13 < *(uint *)(p_Var18 + 0x20)))
          goto LAB_00725870;
        }
        *(ulong *)p_Var20 = CONCAT44(uStack_84,local_88);
        *(ulong *)(p_Var20 + 5) =
             CONCAT17(local_7c,CONCAT25(local_7e,CONCAT23(local_80,uStack_84._1_3_)));
        lVar10 = FUN_007238a0(param_1 + 0x30,&local_88);
        uVar8 = *(uint *)(lVar10 + 0x18);
        if (*(uint *)(lVar10 + 0x1c) <= uVar8) {
          FUN_00ffe354(lVar10 + 0x10,lVar10 + 0x20,0,4);
          uVar8 = *(uint *)(lVar10 + 0x18);
        }
        iVar16 = iVar16 + 1;
        *(undefined4 *)(*(long *)(lVar10 + 0x10) + (ulong)uVar8 * 4) = local_60._0_4_;
        *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
        *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar13 >> 9) * 8) =
             *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar13 >> 9) * 8) &
             (1L << ((ulong)(uVar13 >> 3) & 0x3f) ^ 0xffffffffffffffffU);
      } while (iVar16 != iVar21);
      local_128 = local_128 + 1;
    } while (local_30 != local_128);
  }
  FUN_0072222c(local_108,local_130);
  for (puVar5 = local_60; puVar5 != local_50; puVar5 = puVar5 + 3) {
    FUN_00723f68(param_1,puVar5[2],puVar5[1],*puVar5,1);
  }
  return;
LAB_00725b6c:
  uVar13 = *(uint *)(param_1 + 0x40);
joined_r0x00725b74:
  if (plVar23 == (long *)0x0) {
    plVar23 = plVar22;
  }
  iVar21 = *(int *)(param_1 + 0x38) + 1;
  if ((uint)(iVar21 * 4) < uVar13 * 3) {
    if (uVar13 >> 3 < (uVar13 - *(int *)(param_1 + 0x3c)) - iVar21) {
      *(int *)(param_1 + 0x38) = iVar21;
      cVar7 = *(char *)((long)plVar23 + 0xc);
      plVar22 = plVar23;
      goto joined_r0x007256c4;
    }
  }
  else {
LAB_00725690:
    uVar13 = uVar13 * 2;
  }
  FUN_00723488(param_1 + 0x30,uVar13);
  FUN_00722a60(param_1 + 0x30,&local_98,&local_40);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  cVar7 = *(char *)((long)local_40 + 0xc);
  plVar22 = local_40;
joined_r0x007256c4:
  if (((cVar7 != '\0') || (*plVar22 != 0)) || ((int)plVar22[1] != 0)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *plVar22 = CONCAT35(uStack_93,local_98);
  ((short *)((long)plVar22 + 0x1c))[0] = 2;
  ((short *)((long)plVar22 + 0x1c))[1] = 0;
  uVar14 = 0;
  *(undefined4 *)(plVar22 + 3) = 0;
  *(ulong *)((long)plVar22 + 5) =
       CONCAT17(local_8c,CONCAT25(uStack_8e,CONCAT23(local_90,uStack_93)));
  plVar22[2] = (long)(plVar22 + 4);
LAB_007256fc:
  uVar17 = uVar17 + 1;
  *(uint *)(plVar22[2] + uVar14 * 4) = local_a0;
  *(int *)(plVar22 + 3) = (int)plVar22[3] + 1;
  *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(local_a0 >> 9) * 8) =
       *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(local_a0 >> 9) * 8) &
       (1L << ((ulong)(local_a0 >> 3) & 0x3f) ^ 0xffffffffffffffffU);
  if (uVar3 == uVar17) goto LAB_0072574c;
  goto LAB_00725594;
}

