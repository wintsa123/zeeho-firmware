// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_007247b8
// address: 0x7247b8
// body: available
// range: 0x7247b8-0x725303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007247b8(long param_1,undefined8 param_2)

{
  _Rb_tree_node_base *p_Var1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ushort *puVar8;
  undefined3 uVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  _Rb_tree_node_base *p_Var17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  uint uVar23;
  uint uVar24;
  long *plVar25;
  uint uVar26;
  _Rb_tree_node_base *p_Var27;
  long lVar28;
  int iVar29;
  _Rb_tree_node_base *p_Var30;
  ushort *puVar31;
  undefined1 auVar32 [16];
  long local_118;
  undefined8 *local_e0;
  long **local_d0;
  int local_c8;
  int local_b0;
  undefined1 local_96;
  byte local_95;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined4 uStack_84;
  short local_80;
  short local_7e;
  undefined1 local_7c;
  undefined5 local_78;
  undefined3 uStack_73;
  ushort local_70;
  ushort uStack_6e;
  byte local_6c;
  undefined8 local_60;
  short local_58;
  short local_56;
  undefined1 local_54;
  ushort *local_50;
  long *local_40;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  long *local_30;
  undefined8 local_20;
  int local_18;
  int local_8;
  
  FUN_00722274(&local_20,param_2);
  puVar31 = local_60;
  if (local_18 != local_8) {
    local_b0 = local_18;
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
    do {
      local_60 = puVar31;
      uVar9 = local_60._5_3_;
      puVar31 = local_60;
      local_60._5_3_ = uVar9;
      uVar15 = FUN_00ef12dc(local_20,local_b0);
      puVar31 = local_60;
      uVar9 = local_60._5_3_;
      local_60 = puVar31;
      puVar31 = local_60;
      local_60._5_3_ = uVar9;
      FUN_007101e8();
      puVar31 = local_60;
      uVar9 = local_60._5_3_;
      local_60 = puVar31;
      puVar31 = local_60;
      local_60._5_3_ = uVar9;
      lVar16 = FUN_007101d4(uVar15);
      puVar31 = local_60;
      local_118 = *(long *)(lVar16 + 0x80);
      lVar16 = local_118 + (ulong)*(uint *)(lVar16 + 0x78) * 8;
      if (local_118 != lVar16) {
        do {
          local_60 = puVar31;
          uVar9 = local_60._5_3_;
          uVar2 = *(ushort *)(local_118 + 2);
          sVar3 = *(short *)(local_118 + 4);
          uVar4 = uVar2 >> 3;
          uVar24 = (uint)uVar4;
          uVar26 = (uint)uVar2 + (uint)*(ushort *)(local_118 + 6);
          puVar31 = local_60;
          if ((uint)uVar4 <= uVar26 >> 3) {
            uVar23 = (uint)uVar4 << 3;
            local_60._5_3_ = uVar9;
            do {
              local_60 = puVar31;
              uVar9 = local_60._5_3_;
              uVar13 = uVar23 + 8;
              uVar14 = (uint)uVar2;
              if (uVar2 < uVar23) {
                uVar14 = uVar23;
              }
              uVar23 = uVar13;
              if (uVar26 < uVar13) {
                uVar23 = uVar26;
              }
              local_94 = uVar14;
              puVar31 = local_60;
              if (uVar14 < uVar23) {
                uStack_6e = (short)uVar23 - (short)uVar14;
                local_70 = (sVar3 - uVar2) + (short)uVar14;
                local_78 = (undefined5)uVar15;
                uStack_73 = (undefined3)((ulong)uVar15 >> 0x28);
                local_6c = 0;
                p_Var30 = *(_Rb_tree_node_base **)(param_1 + 0x10);
                p_Var27 = p_Var1;
                if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00724970:
                  local_60._5_3_ = uVar9;
                  p_Var17 = operator_new(0x38);
                  puVar31 = local_60;
                  p_Var30 = p_Var17 + 0x28;
                  *(uint *)(p_Var17 + 0x20) = uVar14;
                  *(undefined8 *)(p_Var17 + 0x28) = 0;
                  *(undefined2 *)(p_Var17 + 0x30) = 0;
                  *(undefined2 *)(p_Var17 + 0x32) = 0;
                  p_Var17[0x34] = (_Rb_tree_node_base)0x0;
                  uVar9 = local_60._5_3_;
                  local_60 = puVar31;
                  puVar31 = local_60;
                  local_60._5_3_ = uVar9;
                  auVar32 = FUN_007231ac(param_1,p_Var27,p_Var17 + 0x20);
                  puVar31 = local_60;
                  p_Var27 = auVar32._8_8_;
                  local_60 = puVar31;
                  if (p_Var27 == (_Rb_tree_node_base *)0x0) {
                    p_Var30 = (_Rb_tree_node_base *)(auVar32._0_8_ + 0x28);
                    uVar9 = local_60._5_3_;
                    puVar31 = local_60;
                    local_60._5_3_ = uVar9;
                    operator_delete(p_Var17);
                    puVar31 = local_60;
                    uVar9 = local_60._5_3_;
                  }
                  else {
                    if ((auVar32._0_8_ == 0) && (p_Var1 != p_Var27)) {
                      bVar10 = *(uint *)(p_Var17 + 0x20) < *(uint *)(p_Var27 + 0x20);
                    }
                    else {
                      bVar10 = true;
                    }
                    uVar9 = local_60._5_3_;
                    puVar31 = local_60;
                    local_60._5_3_ = uVar9;
                    std::_Rb_tree_insert_and_rebalance(bVar10,p_Var17,p_Var27,p_Var1);
                    puVar31 = local_60;
                    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
                    uVar9 = local_60._5_3_;
                  }
                }
                else {
                  do {
                    while (p_Var17 = p_Var30, *(uint *)(p_Var17 + 0x20) < uVar14) {
                      p_Var30 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_00724954;
                    }
                    p_Var30 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
                    p_Var27 = p_Var17;
                  } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00724954:
                  if ((p_Var1 == p_Var27) ||
                     (p_Var30 = p_Var27 + 0x28, uVar14 < *(uint *)(p_Var27 + 0x20)))
                  goto LAB_00724970;
                }
                local_60._5_3_ = uVar9;
                local_60 = puVar31;
                uVar9 = local_60._5_3_;
                *(ulong *)p_Var30 = CONCAT35(uStack_73,local_78);
                *(ulong *)(p_Var30 + 5) =
                     CONCAT17(local_6c,CONCAT25(uStack_6e,CONCAT23(local_70,uStack_73)));
                lVar28 = *(long *)(param_1 + 0x30);
                uVar23 = 0;
                puVar31 = local_60;
                local_60._5_3_ = uVar9;
                if (*(int *)(param_1 + 0x40) == 0) {
LAB_00724a0c:
                  local_60 = puVar31;
                  uVar9 = local_60._5_3_;
                  uVar23 = uVar23 * 2;
                  puVar31 = local_60;
                  local_60._5_3_ = uVar9;
LAB_00724a10:
                  local_60 = puVar31;
                  uVar9 = local_60._5_3_;
                  puVar31 = local_60;
                  local_60._5_3_ = uVar9;
                  FUN_00723488(param_1 + 0x30,uVar23);
                  puVar31 = local_60;
                  uVar9 = local_60._5_3_;
                  local_60 = puVar31;
                  puVar31 = local_60;
                  local_60._5_3_ = uVar9;
                  FUN_00722a60(param_1 + 0x30,&local_78,&local_40);
                  puVar31 = local_60;
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                  cVar11 = *(char *)((long)local_40 + 0xc);
                  plVar21 = local_40;
joined_r0x00724a3c:
                  if (((cVar11 != '\0') ||
                      (local_60._5_3_ = (undefined3)((ulong)puVar31 >> 0x28), *plVar21 != 0)) ||
                     ((int)plVar21[1] != 0)) {
                    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
                  }
                  *plVar21 = CONCAT35(uStack_73,local_78);
                  uVar20 = 0;
                  *(ulong *)((long)plVar21 + 5) =
                       CONCAT17(local_6c,CONCAT25(uStack_6e,CONCAT23(local_70,uStack_73)));
                  plVar21[2] = (long)(plVar21 + 4);
                  *(undefined4 *)(plVar21 + 3) = 0;
                  ((short *)((long)plVar21 + 0x1c))[0] = 2;
                  ((short *)((long)plVar21 + 0x1c))[1] = 0;
                  uVar9 = local_60._5_3_;
                }
                else {
                  local_60 = (ushort *)0x0;
                  local_60._5_3_ = 0;
                  local_95 = local_6c ^ 1;
                  local_58 = 0;
                  local_56 = 0;
                  local_54 = 0;
                  local_40 = (long *)0x0;
                  local_38 = 0;
                  local_36 = 0xffff;
                  local_34 = 0;
                  if (local_6c == 0) {
                    if (CONCAT35(uStack_73,local_78) == 0) {
                      local_96 = 1;
                    }
                    else {
                      local_96 = 0;
                    }
                  }
                  else {
                    local_96 = 0;
                  }
                  uVar23 = *(int *)(param_1 + 0x40) - 1;
                  local_8c = (uint)local_70;
                  local_88 = (uint)local_78;
                  uStack_84 = (undefined4)(CONCAT35(uStack_73,local_78) >> 0x20);
                  local_90 = (uint)uStack_6e;
                  uVar14 = FUN_0072254c(&local_95,&local_96,&local_88,&local_8c,&local_90);
                  puVar31 = local_60;
                  uVar20 = (ulong)(uVar23 & uVar14);
                  iVar12 = CONCAT22(uStack_6e,local_70);
                  lVar7 = CONCAT35(uStack_73,local_78);
                  if (lVar7 == 0) {
                    if (local_6c == 0) {
                      iVar29 = 1;
                      plVar25 = (long *)0x0;
LAB_00724eac:
                      local_60 = puVar31;
                      uVar9 = local_60._5_3_;
                      plVar21 = (long *)(lVar28 + uVar20 * 0x28);
                      if (((*(char *)((long)plVar21 + 0xc) == '\0') &&
                          (*(long *)(lVar28 + uVar20 * 0x28) == 0)) && (iVar12 == (int)plVar21[1]))
                      {
LAB_00725214:
                        local_60._5_3_ = uVar9;
                        uVar9 = local_60._5_3_;
                        uVar20 = (ulong)*(uint *)(plVar21 + 3);
                        puVar31 = local_60;
                        if (*(uint *)((long)plVar21 + 0x1c) <= *(uint *)(plVar21 + 3)) {
                          local_60._5_3_ = uVar9;
                          FUN_00ffe354(plVar21 + 2,plVar21 + 4,0,4);
                          puVar31 = local_60;
                          uVar20 = (ulong)*(uint *)(plVar21 + 3);
                          uVar9 = local_60._5_3_;
                        }
                        goto LAB_00724a74;
                      }
                      puVar31 = local_60;
                      local_60._5_3_ = uVar9;
                      cVar11 = FUN_0072230c(plVar21,&local_60);
                      uVar9 = local_60._5_3_;
                      if (cVar11 == '\0') goto LAB_007252d4;
                    }
                    else {
                      local_c8 = 1;
                      plVar25 = (long *)0x0;
                      while( true ) {
                        local_60 = puVar31;
                        uVar9 = local_60._5_3_;
                        plVar21 = (long *)(lVar28 + uVar20 * 0x28);
                        if (((*(char *)((long)plVar21 + 0xc) != '\0') &&
                            (*(long *)(lVar28 + uVar20 * 0x28) == 0)) && (iVar12 == (int)plVar21[1])
                           ) {
                          goto LAB_00725214;
                        }
                        puVar31 = local_60;
                        local_60._5_3_ = uVar9;
                        cVar11 = FUN_0072230c(plVar21,&local_60);
                        uVar9 = local_60._5_3_;
                        if (cVar11 != '\0') break;
                        puVar31 = local_60;
                        local_60._5_3_ = uVar9;
                        cVar11 = FUN_0072230c(plVar21,&local_40);
                        puVar31 = local_60;
                        uVar14 = local_c8 + (int)uVar20;
                        local_c8 = local_c8 + 1;
                        if ((cVar11 == '\0') || (plVar25 != (long *)0x0)) {
                          plVar21 = plVar25;
                        }
                        uVar20 = (ulong)(uVar14 & uVar23);
                        plVar25 = plVar21;
                      }
                    }
                    local_60._5_3_ = uVar9;
                    uVar9 = local_60._5_3_;
                    uVar23 = *(uint *)(param_1 + 0x40);
                    puVar31 = local_60;
                    local_60._5_3_ = uVar9;
joined_r0x00724eec:
                    if (plVar25 == (long *)0x0) {
                      local_60._5_3_ = (undefined3)((ulong)puVar31 >> 0x28);
                      plVar25 = plVar21;
                    }
                    iVar12 = *(int *)(param_1 + 0x38) + 1;
                    if (uVar23 * 3 <= (uint)(iVar12 * 4)) goto LAB_00724a0c;
                    if ((uVar23 - *(int *)(param_1 + 0x3c)) - iVar12 <= uVar23 >> 3)
                    goto LAB_00724a10;
                    *(int *)(param_1 + 0x38) = iVar12;
                    cVar11 = *(char *)((long)plVar25 + 0xc);
                    plVar21 = plVar25;
                    goto joined_r0x00724a3c;
                  }
                  if (local_6c == 0) {
                    local_c8 = 1;
                    plVar25 = (long *)0x0;
                    while( true ) {
                      local_60 = puVar31;
                      uVar9 = local_60._5_3_;
                      plVar21 = (long *)(lVar28 + uVar20 * 0x28);
                      local_60._5_3_ = uVar9;
                      if (((*(char *)((long)plVar21 + 0xc) == '\0') &&
                          (lVar19 = *(long *)(lVar28 + uVar20 * 0x28), lVar19 != 0)) &&
                         (lVar19 == lVar7)) {
                        if (iVar12 == (int)plVar21[1]) goto LAB_007250e8;
                        puVar31 = local_60;
                        cVar11 = FUN_0072230c(plVar21,&local_60);
                        uVar9 = local_60._5_3_;
                        puVar31 = local_60;
                        local_60._5_3_ = uVar9;
                      }
                      else {
                        puVar31 = local_60;
                        cVar11 = FUN_0072230c(plVar21,&local_60);
                        uVar9 = local_60._5_3_;
                        puVar31 = local_60;
                        local_60._5_3_ = uVar9;
                      }
                      if (cVar11 != '\0') break;
                      local_60._5_3_ = (undefined3)((ulong)puVar31 >> 0x28);
                      uVar9 = local_60._5_3_;
                      local_60 = puVar31;
                      puVar31 = local_60;
                      local_60._5_3_ = uVar9;
                      cVar11 = FUN_0072230c(plVar21,&local_40);
                      puVar31 = local_60;
                      uVar14 = (int)uVar20 + local_c8;
                      local_c8 = local_c8 + 1;
                      if ((cVar11 == '\0') || (plVar25 != (long *)0x0)) {
                        plVar21 = plVar25;
                      }
                      uVar20 = (ulong)(uVar14 & uVar23);
                      plVar25 = plVar21;
                    }
LAB_00724fac:
                    local_60 = puVar31;
                    uVar9 = local_60._5_3_;
                    uVar23 = *(uint *)(param_1 + 0x40);
                    puVar31 = local_60;
                    local_60._5_3_ = uVar9;
                    goto joined_r0x00724eec;
                  }
                  local_c8 = 1;
                  lVar19 = uVar20 * 0x28;
                  plVar21 = (long *)(lVar28 + lVar19);
                  plVar25 = (long *)0x0;
                  uVar9 = local_60._5_3_;
                  if (*(char *)((long)plVar21 + 0xc) != '\0') goto LAB_007250c8;
                  do {
                    do {
                      local_60._5_3_ = uVar9;
                      local_60 = puVar31;
                      uVar9 = local_60._5_3_;
                      puVar31 = local_60;
                      local_60._5_3_ = uVar9;
                      cVar11 = FUN_0072230c(plVar21,&local_60);
                      puVar31 = local_60;
                      if (cVar11 != '\0') goto LAB_00724fac;
                      uVar9 = local_60._5_3_;
                      local_60 = puVar31;
                      puVar31 = local_60;
                      local_60._5_3_ = uVar9;
                      cVar11 = FUN_0072230c(plVar21,&local_40);
                      puVar31 = local_60;
                      uVar14 = (int)uVar20 + local_c8;
                      local_c8 = local_c8 + 1;
                      if ((cVar11 == '\0') || (plVar22 = plVar21, plVar25 != (long *)0x0)) {
                        plVar22 = plVar25;
                      }
                      uVar20 = (ulong)(uVar14 & uVar23);
                      lVar19 = uVar20 * 0x28;
                      plVar21 = (long *)(lVar28 + lVar19);
                      plVar25 = plVar22;
                      uVar9 = local_60._5_3_;
                    } while (*(char *)((long)plVar21 + 0xc) == '\0');
LAB_007250c8:
                    local_60 = puVar31;
                    uVar9 = local_60._5_3_;
                    puVar31 = local_60;
                  } while ((lVar7 != *(long *)(lVar28 + lVar19)) || (iVar12 != (int)plVar21[1]));
LAB_007250e8:
                  local_60._5_3_ = uVar9;
                  uVar9 = local_60._5_3_;
                  uVar20 = (ulong)*(uint *)(plVar21 + 3);
                  puVar31 = local_60;
                  if (*(uint *)((long)plVar21 + 0x1c) <= *(uint *)(plVar21 + 3)) {
                    local_60._5_3_ = uVar9;
                    FUN_00ffe354(plVar21 + 2,plVar21 + 4,0,4);
                    puVar31 = local_60;
                    uVar20 = (ulong)*(uint *)(plVar21 + 3);
                    uVar9 = local_60._5_3_;
                  }
                }
LAB_00724a74:
                local_60._5_3_ = uVar9;
                local_60 = puVar31;
                uVar9 = local_60._5_3_;
                *(uint *)(plVar21[2] + uVar20 * 4) = local_94;
                *(int *)(plVar21 + 3) = (int)plVar21[3] + 1;
                *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar24 >> 6) * 8) =
                     *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar24 >> 6) * 8) &
                     (1L << (uVar24 & 0x3f) ^ 0xffffffffffffffffU);
                puVar31 = local_60;
              }
              local_60._5_3_ = uVar9;
              uVar24 = uVar24 + 1;
              uVar23 = uVar13;
            } while (uVar24 <= uVar26 >> 3);
            local_60._5_3_ = (undefined3)((ulong)puVar31 >> 0x28);
            uVar9 = local_60._5_3_;
          }
          local_60._5_3_ = uVar9;
          local_60 = puVar31;
          uVar9 = local_60._5_3_;
          local_118 = local_118 + 8;
          puVar31 = local_60;
          local_60._5_3_ = uVar9;
        } while (lVar16 != local_118);
      }
      local_60 = puVar31;
      uVar9 = local_60._5_3_;
      local_b0 = local_b0 + 1;
      puVar31 = local_60;
      local_60._5_3_ = uVar9;
    } while (local_8 != local_b0);
  }
  local_60 = puVar31;
  uVar9 = local_60._5_3_;
  local_d0 = &local_40;
  local_e0 = &local_60;
  puVar31 = local_60;
  local_60._5_3_ = uVar9;
  FUN_00722170(&local_78,param_2);
  puVar31 = local_60;
  uVar9 = local_60._5_3_;
  local_60 = puVar31;
  puVar31 = local_60;
  local_60._5_3_ = uVar9;
  FUN_007221ec(local_d0,&local_78);
  puVar31 = local_60;
  if (local_40 != local_30) {
    plVar25 = local_40;
    do {
      local_60 = puVar31;
      uVar9 = local_60._5_3_;
      uVar2 = *(ushort *)((long)plVar25 + 2);
      if ((short)*plVar25 == -2) {
        uVar26 = (uint)*(ushort *)((long)plVar25 + 4);
        iVar12 = 2;
      }
      else {
        iVar12 = 4;
        uVar26 = *(uint *)((long)plVar25 + 4);
      }
      uVar13 = iVar12 + (uint)uVar2;
      uVar24 = (uint)(uVar2 >> 3) << 3;
      for (uVar23 = (uint)(uVar2 >> 3); uVar14 = uVar24, uVar23 <= uVar13 >> 3; uVar23 = uVar23 + 1)
      {
        while( true ) {
          local_60._5_3_ = uVar9;
          uVar9 = local_60._5_3_;
          uVar24 = uVar14 + 8;
          local_88 = (uint)uVar2;
          if (uVar2 < uVar14) {
            local_88 = uVar14;
          }
          uVar14 = uVar24;
          if (uVar13 < uVar24) {
            uVar14 = uVar13;
          }
          if (uVar14 <= local_88) break;
          local_58 = (short)local_88 - uVar2;
          local_56 = (short)uVar14 - (short)local_88;
          local_60._5_3_ = 0;
          local_54 = 1;
          uVar9 = local_60._5_3_;
          local_60 = (ushort *)(ulong)uVar26;
          puVar31 = local_60;
          local_60._5_3_ = uVar9;
          puVar18 = (undefined8 *)FUN_00723358(param_1,&local_88);
          puVar31 = local_60;
          *puVar18 = CONCAT38(local_60._5_3_,puVar31);
          *(ulong *)((long)puVar18 + 5) =
               CONCAT17(local_54,CONCAT25(local_56,CONCAT23(local_58,local_60._5_3_)));
          uVar9 = local_60._5_3_;
          local_60 = puVar31;
          puVar31 = local_60;
          local_60._5_3_ = uVar9;
          lVar16 = FUN_007238a0(param_1 + 0x30,local_e0);
          puVar31 = local_60;
          uVar14 = *(uint *)(lVar16 + 0x18);
          if (*(uint *)(lVar16 + 0x1c) <= uVar14) {
            uVar9 = local_60._5_3_;
            local_60 = puVar31;
            puVar31 = local_60;
            local_60._5_3_ = uVar9;
            FUN_00ffe354(lVar16 + 0x10,lVar16 + 0x20,0,4);
            puVar31 = local_60;
            uVar14 = *(uint *)(lVar16 + 0x18);
          }
          local_60 = puVar31;
          uVar9 = local_60._5_3_;
          uVar6 = uVar23 & 0x3f;
          uVar5 = uVar23 >> 6;
          uVar23 = uVar23 + 1;
          *(uint *)(*(long *)(lVar16 + 0x10) + (ulong)uVar14 * 4) = local_88;
          *(int *)(lVar16 + 0x18) = *(int *)(lVar16 + 0x18) + 1;
          *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar5 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar5 * 8) &
               (1L << uVar6 ^ 0xffffffffffffffffU);
          uVar14 = uVar24;
          if (uVar13 >> 3 < uVar23) goto LAB_00724c70;
        }
      }
LAB_00724c70:
      local_60._5_3_ = uVar9;
      uVar9 = local_60._5_3_;
      plVar25 = plVar25 + 1;
      puVar31 = local_60;
      local_60._5_3_ = uVar9;
    } while (local_30 != plVar25);
  }
  local_60 = puVar31;
  uVar9 = local_60._5_3_;
  puVar31 = local_60;
  local_60._5_3_ = uVar9;
  FUN_0072222c(local_e0,&local_78);
  puVar31 = local_60;
  if (puVar31 != local_50) {
    puVar8 = puVar31;
    do {
      local_60 = puVar8;
      uVar9 = local_60._5_3_;
      uVar2 = *puVar31;
      uVar4 = puVar31[2];
      uVar23 = (uint)uVar2 + (uint)puVar31[1];
      uVar24 = (uint)(uVar2 >> 3);
      uVar26 = uVar24 << 3;
      for (; uVar13 = uVar26, uVar24 <= uVar23 >> 3; uVar24 = uVar24 + 1) {
        while( true ) {
          local_60._5_3_ = uVar9;
          uVar9 = local_60._5_3_;
          uVar26 = uVar13 + 8;
          local_8c = (uint)uVar2;
          if (uVar2 < uVar13) {
            local_8c = uVar13;
          }
          uVar13 = uVar26;
          if (uVar23 < uVar26) {
            uVar13 = uVar23;
          }
          if (uVar13 <= local_8c) break;
          local_88 = 0;
          uStack_84 = 0;
          local_80 = (uVar4 - uVar2) + (short)local_8c;
          local_7e = (short)uVar13 - (short)local_8c;
          local_7c = 0;
          puVar8 = local_60;
          local_60._5_3_ = uVar9;
          puVar18 = (undefined8 *)FUN_00723358(param_1,&local_8c);
          puVar8 = local_60;
          *puVar18 = CONCAT44(uStack_84,local_88);
          *(ulong *)((long)puVar18 + 5) =
               CONCAT17(local_7c,CONCAT25(local_7e,CONCAT23(local_80,uStack_84._1_3_)));
          uVar9 = local_60._5_3_;
          local_60 = puVar8;
          puVar8 = local_60;
          local_60._5_3_ = uVar9;
          lVar16 = FUN_007238a0(param_1 + 0x30,&local_88);
          puVar8 = local_60;
          uVar13 = *(uint *)(lVar16 + 0x18);
          if (*(uint *)(lVar16 + 0x1c) <= uVar13) {
            uVar9 = local_60._5_3_;
            local_60 = puVar8;
            puVar8 = local_60;
            local_60._5_3_ = uVar9;
            FUN_00ffe354(lVar16 + 0x10,lVar16 + 0x20,0,4);
            puVar8 = local_60;
            uVar13 = *(uint *)(lVar16 + 0x18);
          }
          local_60 = puVar8;
          uVar9 = local_60._5_3_;
          uVar14 = uVar24 & 0x3f;
          uVar6 = uVar24 >> 6;
          uVar24 = uVar24 + 1;
          *(uint *)(*(long *)(lVar16 + 0x10) + (ulong)uVar13 * 4) = local_8c;
          *(int *)(lVar16 + 0x18) = *(int *)(lVar16 + 0x18) + 1;
          *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar6 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar6 * 8) &
               (1L << uVar14 ^ 0xffffffffffffffffU);
          uVar13 = uVar26;
          if (uVar23 >> 3 < uVar24) goto LAB_00724dcc;
        }
      }
LAB_00724dcc:
      local_60._5_3_ = uVar9;
      uVar9 = local_60._5_3_;
      puVar31 = puVar31 + 3;
      puVar8 = local_60;
      local_60._5_3_ = uVar9;
    } while (local_50 != puVar31);
  }
  return;
LAB_007252d4:
  uVar14 = (int)uVar20 + iVar29;
  iVar29 = iVar29 + 1;
  puVar31 = local_60;
  local_60._5_3_ = uVar9;
  cVar11 = FUN_0072230c(plVar21,&local_40);
  puVar31 = local_60;
  if ((cVar11 == '\0') || (plVar25 != (long *)0x0)) {
    plVar21 = plVar25;
  }
  uVar20 = (ulong)(uVar14 & uVar23);
  plVar25 = plVar21;
  goto LAB_00724eac;
}

