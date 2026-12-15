// 功能：功能未能确认；可见对 LZCOUNT、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00b57c24
// address: 0xb57c24
// body: available
// range: 0xb57c24-0xb592b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b57c24(long *param_1,long *param_2,ulong *param_3,ulong *param_4)

{
  _Rb_tree_node_base _Var1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base _Var4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  ulong *puVar13;
  _Rb_tree_node_base *p_Var14;
  long *plVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  short sVar22;
  uint extraout_w1;
  uint extraout_w1_00;
  code *pcVar23;
  long lVar24;
  ulong uVar25;
  long *plVar26;
  uint *puVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  ulong *puVar31;
  ulong uVar32;
  ulong *puVar33;
  long lVar34;
  ulong uVar35;
  long *plVar36;
  _Rb_tree_node_base *p_Var37;
  short *psVar38;
  byte bVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  long *plVar43;
  ulong *puVar44;
  uint uVar45;
  long *plVar46;
  long *plVar47;
  long *plVar48;
  ulong *puVar49;
  int iVar50;
  long lVar51;
  long *plVar52;
  ulong uVar53;
  long lVar54;
  float fVar55;
  float fVar56;
  undefined4 uVar57;
  float fVar58;
  undefined1 auVar59 [12];
  long *local_120;
  ulong *local_118;
  long local_108;
  uint local_c4;
  undefined1 auStack_c0 [8];
  undefined4 local_b8 [2];
  _Rb_tree_node_base *local_b0;
  _Rb_tree_node_base *local_a8;
  _Rb_tree_node_base *local_a0;
  long local_98;
  uint *local_90;
  undefined4 local_88 [2];
  _Rb_tree_node *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined8 local_68;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  ulong local_40 [8];
  
  local_108 = 0;
  plVar52 = *(long **)(*param_1 + 0x28);
  pcVar23 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  if (pcVar23 != (code *)&LAB_005bb30c) {
    local_108 = (*pcVar23)();
  }
  uVar41 = *(uint *)(param_2 + 0xe);
  local_50 = 8;
  local_4c = 0;
  lVar24 = (ulong)(uVar41 & 0x7fffffff) * 0x28;
  local_48 = 0;
  lVar54 = plVar52[0x17] + lVar24;
  local_60 = local_40;
  uVar12 = 0;
  if (*(int *)(lVar54 + 0x10) != 0) {
    uVar12 = **(uint **)(lVar54 + 8);
  }
  iVar3 = *(int *)(plVar52[0x17] + lVar24);
  bVar8 = *(float *)((long)param_2 + 0x74) != INFINITY;
  bVar9 = param_3 != (ulong *)0x0;
  bVar10 = param_4 != (ulong *)0x0;
  local_58 = local_60;
  if (bVar9 && bVar10) {
    uVar53 = *param_4 & 0xfffffffffffffff8;
    if ((uVar53 == 0) || (*(long *)(uVar53 + 0x10) == 0)) {
      uVar41 = *(uint *)(*(long *)(param_1[1] + 0x98) + 0x1a0);
      uVar45 = (uint)(*param_4 >> 1) & 3;
      puVar49 = *(ulong **)(*(long *)(param_1[1] + 0x98) + 0x198);
      puVar13 = puVar49 + (ulong)uVar41 * 2;
      for (lVar54 = (long)((ulong)uVar41 * 0x10) >> 4; 0 < lVar54; lVar54 = (lVar54 - lVar24) + -1)
      {
        while (lVar24 = lVar54 >> 1,
              (uVar45 | *(uint *)(uVar53 + 0x18)) <=
              (*(uint *)((puVar49[lVar24 * 2] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar49[lVar24 * 2] >> 1) & 3)) {
          lVar54 = lVar24;
          if (lVar24 == 0) goto LAB_00b58ecc;
        }
        puVar49 = puVar49 + lVar24 * 2 + 2;
      }
LAB_00b58ecc:
      if (puVar13 == puVar49) {
        if (uVar41 != 0) goto LAB_00b58f08;
      }
      else {
        puVar13 = puVar49;
        if ((*(uint *)(uVar53 + 0x18) | uVar45) <
            (*(uint *)((*puVar49 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar49 >> 1) & 3)) {
LAB_00b58f08:
          uVar53 = puVar49[-1];
          goto LAB_00b5893c;
        }
      }
      uVar53 = puVar13[1];
    }
    else {
      uVar53 = *(ulong *)(*(long *)(uVar53 + 0x10) + 0x20);
    }
LAB_00b5893c:
    iVar50 = 2;
    fVar55 = (float)FUN_00a03ed8(1,0,param_1[4],uVar53);
    fVar58 = (float)FUN_00a03ed8(0,1,param_1[4],uVar53);
    uVar41 = *(uint *)(param_2 + 0xe);
    fVar58 = fVar55 + 0.0 + fVar58;
  }
  else {
    fVar58 = 0.0;
    iVar50 = 0;
  }
  local_b8[0] = 0;
  local_a8 = (_Rb_tree_node_base *)local_b8;
  local_b0 = (_Rb_tree_node_base *)0x0;
  local_98 = 0;
  if ((int)uVar41 < 0) {
    lVar54 = *(long *)(plVar52[3] + ((ulong)uVar41 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar54 = *(long *)(plVar52[0x1f] + (ulong)uVar41 * 8);
  }
  bVar7 = false;
  uVar53 = 0;
  local_a0 = local_a8;
  if (lVar54 != 0) {
LAB_00b57d84:
    puVar49 = *(ulong **)(lVar54 + 8);
    do {
      lVar54 = *(long *)(lVar54 + 0x18);
      if (lVar54 == 0) break;
    } while (puVar49 == *(ulong **)(lVar54 + 8));
    uVar5 = *(ushort *)((long)puVar49 + 0x36);
    puVar13 = puVar49;
    uVar6 = uVar5;
    while (puVar44 = puVar49, (uVar6 >> 2 & 1) != 0) {
      puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
      uVar6 = *(ushort *)((long)puVar13 + 0x36);
    }
    while ((uVar5 >> 3 & 1) != 0) {
      uVar5 = *(ushort *)((long)puVar44[1] + 0x36);
      puVar44 = (ulong *)puVar44[1];
    }
    while (((ulong *)puVar44[1] != puVar13 && ((ushort)(*(short *)puVar13[3] - 0xcU) < 2))) {
      puVar13 = (ulong *)puVar13[1];
    }
    uVar41 = *(uint *)(*(long *)(param_1[1] + 0x98) + 0x100);
    lVar24 = *(long *)(*(long *)(param_1[1] + 0x98) + 0xf0);
    if (uVar41 == 0) {
LAB_00b58108:
      lVar34 = lVar24 + (ulong)uVar41 * 0x10;
    }
    else {
      uVar25 = (ulong)(((uint)((ulong)puVar13 >> 4) & 0xfffffff ^ (uint)puVar13 >> 9) & uVar41 - 1);
      lVar34 = lVar24 + uVar25 * 0x10;
      puVar44 = *(ulong **)(lVar24 + uVar25 * 0x10);
      if (puVar13 != puVar44) {
        if (puVar44 != (ulong *)&DAT_fffffffffffffff8) {
          iVar40 = 1;
          do {
            uVar45 = (int)uVar25 + iVar40;
            iVar40 = iVar40 + 1;
            uVar25 = (ulong)(uVar45 & uVar41 - 1);
            lVar34 = lVar24 + uVar25 * 0x10;
            puVar44 = *(ulong **)(lVar24 + uVar25 * 0x10);
            if (puVar44 == puVar13) goto LAB_00b57e34;
          } while (puVar44 != (ulong *)&DAT_fffffffffffffff8);
        }
        goto LAB_00b58108;
      }
    }
LAB_00b57e34:
    if (!bVar9 || !bVar10) {
LAB_00b57e84:
      iVar50 = iVar50 + 1;
      sVar22 = *(short *)puVar49[3];
      if (sVar22 == 0xf) {
        puVar27 = (uint *)puVar49[5];
        if (puVar27[1] != puVar27[9]) goto LAB_00b58128;
        if ((*puVar27 >> 8 & 0xfff) == (puVar27[8] >> 8 & 0xfff)) goto joined_r0x00b590fc;
        if (local_60 == local_58) goto LAB_00b5843c;
LAB_00b58138:
        auVar59 = FUN_00ffdf30(&local_60,puVar49);
        puVar33 = auVar59._0_8_;
        uVar41 = auVar59._8_4_ & 0xff;
LAB_00b5814c:
        puVar44 = puVar33;
        if (local_58 == local_60) {
          puVar13 = local_60 + local_4c;
        }
        else {
          puVar13 = local_58 + local_50;
        }
      }
      else {
        if ((sVar22 == 9) || ((ushort)(sVar22 - 0xcU) < 2)) goto joined_r0x00b590fc;
LAB_00b58128:
        if (local_60 != local_58) goto LAB_00b58138;
LAB_00b5843c:
        puVar13 = local_60 + local_4c;
        if (local_60 == puVar13) {
LAB_00b58ae4:
          if (local_50 <= local_4c) goto LAB_00b58138;
          *puVar13 = (ulong)puVar49;
          uVar41 = 1;
          puVar33 = local_60 + local_4c;
          local_4c = local_4c + 1;
          goto LAB_00b5814c;
        }
        puVar33 = (ulong *)0x0;
        puVar31 = (ulong *)*local_60;
        puVar44 = local_60;
        while (puVar49 != puVar31) {
          if (puVar31 == (ulong *)0xfffffffffffffffe) {
            puVar33 = puVar44;
          }
          puVar44 = puVar44 + 1;
          if (puVar13 == puVar44) {
            if (puVar33 == (ulong *)0x0) goto LAB_00b58ae4;
            *puVar33 = (ulong)puVar49;
            uVar41 = 1;
            local_48 = local_48 + -1;
            goto LAB_00b5814c;
          }
          puVar31 = (ulong *)*puVar44;
        }
        uVar41 = 0;
      }
      if (puVar13 != puVar44) {
        uVar25 = *puVar44;
        while ((uVar25 + 2 < 2 && (puVar44 = puVar44 + 1, puVar44 != puVar13))) {
          uVar25 = *puVar44;
        }
      }
      if (uVar41 == 0) goto joined_r0x00b590fc;
      if (bVar8) {
        uVar25 = puVar49[4];
        if (uVar53 == uVar25) {
LAB_00b58848:
          uVar53 = FUN_00a5a550(puVar49,(int)param_2[0xe],0);
          fVar55 = (float)FUN_00a03e78(uVar53 >> 8 & 0xff,uVar53 & 0xffffffff,param_1[4],puVar49);
          if ((bVar7) && ((char)(uVar53 >> 8) != '\0')) {
            uVar53 = *(ulong *)(*(long *)(*(long *)(param_1[1] + 0x98) + 0x108) +
                                (ulong)*(uint *)(uVar25 + 0x30) * 0x10 + 8);
            uVar35 = uVar53 >> 1 & 3;
            if (uVar35 == 0) {
              uVar53 = *(ulong *)(uVar53 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar41 = (int)uVar35 - 1;
              uVar53 = -(ulong)(uVar41 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar41 << 1 |
                       uVar53 & 0xfffffffffffffff8;
            }
            puVar13 = (ulong *)FUN_009f8ac0(param_2,uVar53);
            if ((puVar13 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
               ((*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar53 >> 1) & 3) <
                (*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3))) {
              bVar7 = true;
            }
            else {
              fVar55 = fVar55 * 3.0;
              bVar7 = true;
            }
          }
        }
        else {
          iVar40 = *(int *)(param_1[3] + 0x80);
          lVar24 = *(long *)(param_1[3] + 0x70);
          if (iVar40 != 0) {
            uVar41 = iVar40 - 1;
            uVar53 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar41);
            lVar34 = uVar53 * 0x10;
            if (uVar25 == *(ulong *)(lVar24 + lVar34)) {
LAB_00b581cc:
              lVar24 = *(long *)(lVar24 + lVar34 + 8);
              if (lVar24 != 0) {
                plVar43 = *(long **)(uVar25 + 0x58);
                plVar15 = *(long **)(uVar25 + 0x60);
                if (plVar43 != plVar15) {
                  plVar46 = *(long **)(lVar24 + 0x38);
                  plVar47 = *(long **)(lVar24 + 0x40);
                  do {
                    lVar34 = *plVar43;
                    if (plVar46 == plVar47) {
                      plVar36 = plVar46 + *(uint *)(lVar24 + 0x4c);
                      plVar16 = plVar46;
                      if (plVar46 == plVar36) {
                        plVar36 = plVar46;
                      }
                      else {
                        lVar51 = *plVar46;
                        while (lVar34 != lVar51) {
                          plVar16 = plVar16 + 1;
                          if (plVar36 == plVar16) {
                            plVar16 = plVar36;
                            goto LAB_00b58c08;
                          }
                          lVar51 = *plVar16;
                        }
                      }
LAB_00b58c08:
                      plVar48 = plVar46;
                      plVar26 = plVar16;
                      plVar46 = plVar48;
                      if (plVar16 != plVar36) {
                        plVar26 = plVar36;
                        if (*plVar16 + 2U < 2) goto LAB_00b58c70;
LAB_00b58c20:
                        plVar26 = plVar16;
                        if (plVar46 == plVar48) goto LAB_00b58c98;
LAB_00b58c28:
                        plVar26 = plVar16;
                        plVar36 = plVar48 + *(uint *)(lVar24 + 0x48);
                      }
                    }
                    else {
                      plVar16 = (long *)FUN_00ffdd34(lVar24 + 0x38,lVar34);
                      if (lVar34 == *plVar16) {
                        plVar48 = *(long **)(lVar24 + 0x40);
                        plVar46 = *(long **)(lVar24 + 0x38);
                        plVar47 = plVar48;
                        if (plVar46 == plVar48) {
                          plVar36 = plVar46 + *(uint *)(lVar24 + 0x4c);
                          goto LAB_00b58c08;
                        }
                        plVar26 = plVar48 + *(uint *)(lVar24 + 0x48);
                        plVar36 = plVar26;
                        if (plVar16 == plVar26) goto LAB_00b58248;
                        if (1 < lVar34 + 2U) goto LAB_00b58c28;
LAB_00b58c70:
                        do {
                          plVar16 = plVar16 + 1;
                          if (plVar26 == plVar16) goto LAB_00b58c20;
                        } while (*plVar16 + 2U < 2);
                        plVar26 = plVar16;
                        if (plVar46 != plVar48) goto LAB_00b58c28;
LAB_00b58c98:
                        plVar36 = plVar46 + *(uint *)(lVar24 + 0x4c);
                      }
                      else {
                        plVar46 = *(long **)(lVar24 + 0x38);
                        plVar47 = *(long **)(lVar24 + 0x40);
                        if (plVar46 == plVar47) {
                          plVar16 = plVar46 + *(uint *)(lVar24 + 0x4c);
                          plVar36 = plVar46 + *(uint *)(lVar24 + 0x4c);
                          goto LAB_00b58c08;
                        }
                        plVar26 = plVar47 + *(uint *)(lVar24 + 0x48);
                        plVar36 = plVar47 + *(uint *)(lVar24 + 0x48);
                      }
                    }
LAB_00b58248:
                    if (plVar26 == plVar36) {
                      bVar7 = true;
                      goto LAB_00b58848;
                    }
                    plVar43 = plVar43 + 1;
                  } while (plVar15 != plVar43);
                }
              }
            }
            else if (*(ulong *)(lVar24 + lVar34) != 0xfffffffffffffff8) {
              iVar40 = 1;
              do {
                uVar53 = (ulong)((int)uVar53 + iVar40 & uVar41);
                iVar40 = iVar40 + 1;
                lVar34 = uVar53 * 0x10;
                if (uVar25 == *(ulong *)(lVar24 + lVar34)) goto LAB_00b581cc;
              } while (*(ulong *)(lVar24 + lVar34) != 0xfffffffffffffff8);
            }
          }
          bVar7 = false;
          uVar53 = FUN_00a5a550(puVar49,(int)param_2[0xe],0);
          fVar55 = (float)FUN_00a03e78(uVar53 >> 8,uVar53 & 0xffffffff,param_1[4],puVar49);
        }
        fVar58 = fVar58 + fVar55;
        uVar53 = uVar25;
        if (*(short *)puVar49[3] == 0xf) goto LAB_00b582ac;
        goto joined_r0x00b590fc;
      }
      fVar55 = 1.0;
      if (*(short *)puVar49[3] != 0xf) goto joined_r0x00b590fc;
LAB_00b582ac:
      puVar27 = (uint *)puVar49[5];
      uVar41 = puVar27[1];
      if (*(uint *)(param_2 + 0xe) == uVar41) {
        uVar41 = puVar27[9];
        uVar45 = *puVar27 >> 8 & 0xfff;
        uVar42 = puVar27[8] >> 8 & 0xfff;
      }
      else {
        uVar45 = puVar27[8] >> 8;
        uVar42 = *puVar27 >> 8;
      }
      uVar45 = uVar45 & 0xfff;
      uVar25 = (ulong)uVar41;
      if (uVar41 == 0) goto joined_r0x00b590fc;
      if ((int)uVar41 < 0) {
        if (uVar45 == (uVar42 & 0xfff)) {
          local_c4 = uVar41;
          goto LAB_00b5832c;
        }
        goto joined_r0x00b590fc;
      }
      uVar35 = *(ulong *)(plVar52[3] + ((ulong)*(uint *)(param_2 + 0xe) & 0x7fffffff) * 0x10);
      if ((uVar42 & 0xfff) != 0) {
        uVar25 = FUN_00f8fb54(local_108 + 8);
        uVar25 = uVar25 & 0xffffffff;
      }
      lVar24 = *(long *)(uVar35 & 0xfffffffffffffff8);
      if (((uint)*(ushort *)(lVar24 + 0x16) <= (uint)(uVar25 >> 3)) ||
         (((int)(uint)*(byte *)(*(long *)(lVar24 + 8) + (uVar25 >> 3)) >> ((uint)uVar25 & 7) & 1U)
          == 0)) {
        if (uVar45 == 0) goto joined_r0x00b590fc;
        uVar25 = FUN_00f8fa44(local_108 + 8,uVar25,uVar45);
        uVar25 = uVar25 & 0xffffffff;
      }
      local_c4 = (uint)uVar25;
      if (local_c4 == 0) goto joined_r0x00b590fc;
LAB_00b5832c:
      uVar45 = (uint)uVar25;
      uVar41 = *(uint *)(param_1 + 7);
      lVar24 = param_1[5];
      if (uVar41 == 0) {
LAB_00b5921c:
        uVar41 = uVar41 * 2;
LAB_00b59220:
        FUN_00b57a90(param_1 + 5,uVar41);
        FUN_00b579e4(param_1 + 5,&local_c4,&local_90);
        iVar40 = (int)param_1[6] + 1;
        puVar27 = local_90;
        uVar45 = local_c4;
LAB_00b591e4:
        *(int *)(param_1 + 6) = iVar40;
        if (*puVar27 != 0xffffffff) {
          *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + -1;
        }
        *puVar27 = uVar45;
        puVar27[1] = 0;
        uVar25 = (ulong)local_c4;
        fVar56 = 0.0;
      }
      else {
        uVar35 = (ulong)(uVar45 * 0x25 & uVar41 - 1);
        puVar27 = (uint *)(lVar24 + uVar35 * 8);
        uVar42 = *(uint *)(lVar24 + uVar35 * 8);
        if (uVar45 != uVar42) {
          if (uVar42 == 0xffffffff) {
LAB_00b591b0:
            puVar21 = puVar27;
          }
          else {
            iVar40 = 1;
            puVar21 = (uint *)0x0;
            do {
              if ((puVar21 == (uint *)0x0) && (uVar42 == 0xfffffffe)) {
                puVar21 = puVar27;
              }
              uVar42 = (int)uVar35 + iVar40;
              iVar40 = iVar40 + 1;
              uVar35 = (ulong)(uVar42 & uVar41 - 1);
              puVar27 = (uint *)(lVar24 + uVar35 * 8);
              uVar42 = *(uint *)(lVar24 + uVar35 * 8);
              if (uVar45 == uVar42) goto LAB_00b5835c;
            } while (uVar42 != 0xffffffff);
            if (puVar21 == (uint *)0x0) goto LAB_00b591b0;
          }
          iVar40 = (int)param_1[6] + 1;
          if (uVar41 * 3 <= (uint)(iVar40 * 4)) goto LAB_00b5921c;
          puVar27 = puVar21;
          if ((uVar41 - *(int *)((long)param_1 + 0x34)) - iVar40 <= uVar41 >> 3) goto LAB_00b59220;
          goto LAB_00b591e4;
        }
LAB_00b5835c:
        fVar56 = (float)puVar27[1];
      }
      fVar55 = fVar55 + fVar56;
      puVar27[1] = (uint)fVar55;
      uVar41 = (uint)uVar25;
      if (-1 < (int)uVar41) {
        pcVar23 = *(code **)(**(long **)(*plVar52 + 0x10) + 0x70);
        if (pcVar23 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1000,0xb583a0);
          (*pcVar23)();
        }
        lVar24 = (*pcVar23)();
        if ((*(char *)(*(long *)(lVar24 + 0xd8) + uVar25 * 8 + 4) == '\0') ||
           ((1L << (uVar41 & 0x3f) & *(ulong *)(plVar52[0x23] + (ulong)(uVar41 >> 6) * 8)) != 0))
        goto joined_r0x00b590fc;
        uVar41 = local_c4;
      }
      _Var1 = (_Rb_tree_node_base)(0 < (int)uVar41);
      p_Var14 = local_b0;
      if (local_b0 != (_Rb_tree_node_base *)0x0) {
        do {
          _Var4 = p_Var14[0x28];
          uVar45 = *(uint *)(p_Var14 + 0x20);
          fVar56 = *(float *)(p_Var14 + 0x24);
          if (_Var1 == _Var4) {
            if (fVar55 == fVar56) {
              if (uVar45 <= uVar41) goto LAB_00b58fbc;
              goto LAB_00b58f94;
            }
            if (fVar56 < fVar55) goto LAB_00b58f94;
LAB_00b58fbc:
            p_Var37 = *(_Rb_tree_node_base **)(p_Var14 + 0x18);
            bVar2 = false;
          }
          else {
            if ((byte)_Var1 <= (byte)_Var4) goto LAB_00b58fbc;
LAB_00b58f94:
            p_Var37 = *(_Rb_tree_node_base **)(p_Var14 + 0x10);
            bVar2 = true;
          }
          if (p_Var37 == (_Rb_tree_node_base *)0x0) goto LAB_00b58fd8;
          p_Var14 = p_Var37;
        } while( true );
      }
      p_Var14 = (_Rb_tree_node_base *)local_b8;
      goto LAB_00b58fdc;
    }
    uVar41 = *(uint *)((*(ulong *)(lVar34 + 8) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(lVar34 + 8) >> 1) & 3;
    if (((*(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_3 >> 1) & 3) <= uVar41)
       && (uVar41 <= (*(uint *)((*param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_4 >> 1) & 3)
          )) goto LAB_00b57e84;
    goto joined_r0x00b590fc;
  }
LAB_00b57ec8:
  iVar40 = (int)param_1[6];
  if (iVar40 == 0) {
    if (*(int *)((long)param_1 + 0x34) != 0) {
      uVar41 = *(uint *)(param_1 + 7);
      if ((uVar41 == 0) || (uVar41 < 0x41)) goto LAB_00b58794;
      operator_delete((void *)param_1[5]);
      *(undefined4 *)(param_1 + 7) = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
    }
  }
  else {
    uVar41 = *(uint *)(param_1 + 7);
    if (((uint)(iVar40 * 4) < uVar41) && (0x40 < uVar41)) {
      if ((iVar40 + -1 == 0) ||
         (uVar45 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar40 + -1) & 0x1f), (int)uVar45 < 0x41)) {
        uVar45 = 0x40;
      }
      else if (uVar41 == uVar45) {
        puVar18 = (undefined4 *)param_1[5];
        *(undefined4 *)(param_1 + 6) = 0;
        puVar20 = puVar18 + (ulong)uVar41 * 2;
        *(undefined4 *)((long)param_1 + 0x34) = 0;
        for (; puVar18 != puVar20; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0xffffffff;
          }
        }
        goto LAB_00b57ed8;
      }
      operator_delete((void *)param_1[5]);
      uVar41 = (uVar45 << 2) / 3 + 1;
      uVar41 = uVar41 | uVar41 >> 1;
      uVar41 = uVar41 | uVar41 >> 2;
      uVar41 = uVar41 | uVar41 >> 4;
      uVar41 = uVar41 | uVar41 >> 8;
      lVar54 = (ulong)(uVar41 | uVar41 >> 0x10) + 1;
      *(int *)(param_1 + 7) = (int)lVar54;
      puVar20 = operator_new(lVar54 * 8);
      *(undefined4 *)(param_1 + 6) = 0;
      param_1[5] = (long)puVar20;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      puVar18 = puVar20 + (ulong)*(uint *)(param_1 + 7) * 2;
      for (; puVar20 != puVar18; puVar20 = puVar20 + 2) {
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = 0xffffffff;
        }
      }
    }
    else {
LAB_00b58794:
      puVar18 = (undefined4 *)param_1[5];
      puVar20 = puVar18 + (ulong)uVar41 * 2;
      for (; puVar18 != puVar20; puVar18 = puVar18 + 2) {
        *puVar18 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
    }
  }
LAB_00b57ed8:
  if (bVar9 && bVar10) {
    if (!bVar8) goto LAB_00b58084;
  }
  else {
    if (local_98 != 0) {
      if ((uVar12 != 0) && (iVar3 == 0)) {
        *(undefined4 *)
         (plVar52[0x17] + (ulong)(*(uint *)(param_2 + 0xe) & 0x7fffffff) * 0x28 + 0x10) = 0;
      }
      local_88[0] = 0;
      local_78 = local_88;
      local_80 = (_Rb_tree_node *)0x0;
      local_68 = 0;
      local_70 = local_78;
      if (local_a8 != (_Rb_tree_node_base *)local_b8) {
        p_Var14 = local_a8;
        if (iVar3 == 0) {
          do {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_90,(uint *)(p_Var14 + 0x20));
            if ((extraout_w1 & 0xff) != 0) {
              local_c4 = *(uint *)(p_Var14 + 0x20);
              lVar54 = plVar52[0x17] + (ulong)(*(uint *)(param_2 + 0xe) & 0x7fffffff) * 0x28;
              uVar12 = *(uint *)(lVar54 + 0x10);
              if (*(uint *)(lVar54 + 0x14) <= uVar12) {
                FUN_00ffe354(lVar54 + 8,lVar54 + 0x18,0,4);
                uVar12 = *(uint *)(lVar54 + 0x10);
              }
              *(uint *)(*(long *)(lVar54 + 8) + (ulong)uVar12 * 4) = local_c4;
              *(int *)(lVar54 + 0x10) = *(int *)(lVar54 + 0x10) + 1;
            }
            p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var14);
          } while (p_Var14 != (_Rb_tree_node_base *)local_b8);
        }
        else {
          do {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_90,(uint *)(p_Var14 + 0x20));
            if (((extraout_w1_00 & 0xff) != 0) &&
               (uVar41 = *(uint *)(p_Var14 + 0x20), uVar41 != uVar12)) {
              lVar54 = plVar52[0x17] + (ulong)(*(uint *)(param_2 + 0xe) & 0x7fffffff) * 0x28;
              uVar45 = *(uint *)(lVar54 + 0x10);
              local_c4 = uVar41;
              if (*(uint *)(lVar54 + 0x14) <= uVar45) {
                FUN_00ffe354(lVar54 + 8,lVar54 + 0x18,0,4);
                uVar45 = *(uint *)(lVar54 + 0x10);
              }
              *(uint *)(*(long *)(lVar54 + 8) + (ulong)uVar45 * 4) = local_c4;
              *(int *)(lVar54 + 0x10) = *(int *)(lVar54 + 0x10) + 1;
            }
            p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var14);
          } while (p_Var14 != (_Rb_tree_node_base *)local_b8);
        }
      }
      fVar58 = fVar58 * 1.01;
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_90,local_80);
    }
    if (!bVar8) {
LAB_00b58084:
      uVar57 = 0xbf800000;
      goto LAB_00b58088;
    }
    puVar49 = (ulong *)*param_2;
    lVar54 = param_1[1];
    puVar13 = puVar49 + (ulong)*(uint *)(param_2 + 1) * 3;
    if (puVar49 != puVar13) {
      do {
        uVar53 = *puVar49 & 0xfffffffffffffff8;
        do {
          uVar53 = *(ulong *)(uVar53 + 8);
          if (uVar53 == *(long *)(lVar54 + 0x98) + 0xd8U) {
            uVar53 = *(ulong *)(*(long *)(lVar54 + 0x98) + 0xd8);
            break;
          }
        } while (*(long *)(uVar53 + 0x10) == 0);
        if (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) <
            *(uint *)((puVar49[1] & 0xfffffffffffffff8) + 0x18)) goto LAB_00b584c4;
        puVar49 = puVar49 + 3;
      } while (puVar13 != puVar49);
    }
    cVar11 = FUN_009f9ae0(param_2,*(undefined8 *)(lVar54 + 0x138),*(undefined4 *)(lVar54 + 0x140));
    if (cVar11 == '\0') {
      uVar57 = 0xbf800000;
      *(undefined4 *)((long)param_2 + 0x74) = 0x7f800000;
      goto LAB_00b58088;
    }
  }
  lVar54 = param_1[1];
LAB_00b584c4:
  local_120 = (long *)0x0;
  lVar24 = param_1[2];
  pcVar23 = *(code **)(**(long **)(*param_1 + 0x10) + 0x28);
  if (pcVar23 != (code *)&LAB_005bb2fc) {
    local_120 = (long *)(*pcVar23)();
  }
  uVar12 = *(uint *)(param_2 + 0xe);
  if (lVar24 == 0) {
    uVar41 = 0;
  }
  else {
    uVar41 = *(uint *)(*(long *)(lVar24 + 0xc0) + (ulong)(uVar12 & 0x7fffffff) * 4);
    if (uVar41 == 0) {
      uVar41 = uVar12;
    }
  }
  local_118 = (ulong *)param_2[8];
  puVar49 = local_118 + *(uint *)(param_2 + 9);
  if (local_118 != puVar49) {
    do {
      uVar25 = *local_118;
      uVar53 = *(ulong *)(uVar25 + 8);
      if ((uVar53 & 0xfffffffffffffff8) != 0) {
        if ((uVar53 >> 1 & 3) == 0) goto LAB_00b586f4;
        lVar34 = *(long *)((uVar53 & 0xfffffffffffffff8) + 0x10);
        psVar38 = *(short **)(lVar34 + 0x18);
        sVar22 = *psVar38;
        if ((lVar24 == 0) || (sVar22 != 0xf)) {
LAB_00b59170:
          uVar17 = *(undefined8 *)(lVar54 + 0x90);
          if (sVar22 == 9) goto LAB_00b58b5c;
        }
        else {
          puVar27 = *(uint **)(lVar34 + 0x28);
          if (((*puVar27 >> 8 & 0xfff) == 0) && ((puVar27[8] >> 8 & 0xfff) == 0)) {
            if ((uVar12 == puVar27[1]) && (uVar12 = puVar27[9], (int)uVar12 < 0)) {
              do {
                uVar45 = uVar12 & 0x7fffffff;
                uVar42 = *(uint *)(*(long *)(lVar24 + 0xc0) + (ulong)uVar45 * 4);
                if (uVar42 == 0) {
                  uVar42 = uVar12;
                }
                if (uVar41 != uVar42) break;
                uVar42 = *(uint *)(lVar54 + 0x120);
                uVar35 = (ulong)uVar42;
                if ((uVar42 <= uVar45) ||
                   (plVar52 = *(long **)(*(long *)(lVar54 + 0x118) + (ulong)uVar45 * 8),
                   plVar52 == (long *)0x0)) {
                  lVar34 = (ulong)uVar45 * 8;
                  uVar45 = uVar45 + 1;
                  if (uVar42 < uVar45) {
                    uVar53 = (ulong)uVar45;
                    if (uVar53 < uVar35) {
                      *(uint *)(lVar54 + 0x120) = uVar45;
                      lVar51 = *(long *)(lVar54 + 0x118);
                    }
                    else {
                      if (uVar53 <= uVar35) goto LAB_00b58604;
                      if (*(uint *)(lVar54 + 0x124) < uVar53) {
                        FUN_00ffe354(lVar54 + 0x118,lVar54 + 0x128,uVar53,8);
                        uVar35 = (ulong)*(uint *)(lVar54 + 0x120);
                      }
                      lVar51 = *(long *)(lVar54 + 0x118);
                      uVar17 = *(undefined8 *)(lVar54 + 0x128);
                      puVar19 = (undefined8 *)(lVar51 + uVar35 * 8);
                      puVar30 = (undefined8 *)(lVar51 + uVar53 * 8);
                      if (puVar19 != puVar30) {
                        uVar28 = (ulong)puVar19 >> 3 & 1;
                        uVar32 = (ulong)((long)puVar30 - (long)(puVar19 + 1)) >> 3;
                        uVar53 = uVar32 + 1;
                        uVar29 = uVar53;
                        if (uVar28 < uVar53) {
                          uVar29 = uVar28;
                        }
                        if (uVar53 < 7) {
                          uVar29 = uVar53;
LAB_00b58a30:
                          *puVar19 = uVar17;
                          puVar30 = puVar19 + 1;
                          if (uVar29 == 1) {
LAB_00b591a0:
                            puVar19 = puVar30;
                          }
                          else {
                            puVar19[1] = uVar17;
                            puVar30 = puVar19 + 2;
                            if (uVar29 == 2) goto LAB_00b591a0;
                            puVar19[2] = uVar17;
                            puVar30 = puVar19 + 3;
                            if (uVar29 == 3) goto LAB_00b591a0;
                            puVar19[3] = uVar17;
                            puVar30 = puVar19 + 4;
                            if (uVar29 == 4) goto LAB_00b591a0;
                            puVar19[4] = uVar17;
                            puVar30 = puVar19 + 5;
                            if (uVar29 != 6) goto LAB_00b591a0;
                            puVar19[5] = uVar17;
                            puVar19 = puVar19 + 6;
                          }
                          if (uVar29 != uVar53) goto LAB_00b58a8c;
                        }
                        else {
                          if (uVar29 != 0) goto LAB_00b58a30;
LAB_00b58a8c:
                          uVar28 = ((uVar53 - uVar29) - 2 >> 1) + 1;
                          if (uVar32 != uVar29) {
                            uVar32 = 0;
                            puVar30 = (undefined8 *)(lVar51 + (uVar29 + uVar35) * 8);
                            do {
                              puVar30[1] = uVar17;
                              *puVar30 = uVar17;
                              uVar32 = uVar32 + 1;
                              puVar30 = puVar30 + 2;
                            } while (uVar32 < uVar28);
                            puVar19 = puVar19 + uVar28 * 2;
                            if (uVar28 * 2 == uVar53 - uVar29) goto LAB_00b58ad8;
                          }
                          *puVar19 = uVar17;
                        }
LAB_00b58ad8:
                        lVar51 = *(long *)(lVar54 + 0x118);
                      }
                      *(uint *)(lVar54 + 0x120) = uVar45;
                    }
                  }
                  else {
LAB_00b58604:
                    lVar51 = *(long *)(lVar54 + 0x118);
                  }
                  uVar17 = FUN_00a016b8(uVar12);
                  *(undefined8 *)(lVar51 + lVar34) = uVar17;
                  plVar52 = *(long **)(*(long *)(lVar54 + 0x118) + lVar34);
                  FUN_00a01eb0(lVar54,plVar52);
                  uVar53 = *(ulong *)(uVar25 + 8);
                }
                uVar35 = uVar53 & 0xfffffffffffffff8;
                puVar44 = (ulong *)FUN_009f8ac0(plVar52,uVar35);
                puVar13 = (ulong *)(*plVar52 + (ulong)*(uint *)(plVar52 + 1) * 0x18);
                if (puVar44 == puVar13) {
                    /* WARNING: Does not return */
                  pcVar23 = (code *)SoftwareBreakpoint(1000,0xb58cbc);
                  (*pcVar23)();
                }
                if (*(uint *)(uVar35 + 0x18) <
                    (*(uint *)((*puVar44 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar44 >> 1) & 3))
                {
LAB_00b58b8c:
                  uVar25 = 0;
                  uVar53 = _DAT_00000008;
                }
                else {
                  uVar25 = puVar44[2];
                  if ((uVar35 == (puVar44[1] & 0xfffffffffffffff8)) && (puVar13 == puVar44 + 3)) {
                    uVar53 = *(ulong *)(uVar25 + 8);
                  }
                  else {
                    uVar53 = *(ulong *)(uVar25 + 8);
                    if (uVar35 == *(ulong *)(uVar25 + 8)) goto LAB_00b58b8c;
                  }
                }
                if ((uVar53 >> 1 & 3) == 0) break;
                if ((uVar53 & 0xfffffffffffffff8) == 0) {
                    /* WARNING: Does not return */
                  pcVar23 = (code *)SoftwareBreakpoint(1000,0xb58b20);
                  (*pcVar23)();
                }
                lVar34 = *(long *)((uVar53 & 0xfffffffffffffff8) + 0x10);
                psVar38 = *(short **)(lVar34 + 0x18);
                sVar22 = *psVar38;
                if (sVar22 != 0xf) goto LAB_00b59170;
                puVar27 = *(uint **)(lVar34 + 0x28);
                if (((*puVar27 >> 8 & 0xfff) != 0) || ((puVar27[8] >> 8 & 0xfff) != 0))
                goto LAB_00b58b20;
                if ((puVar27[1] != uVar12) || (uVar12 = puVar27[9], -1 < (int)uVar12)) break;
              } while( true );
            }
            goto LAB_00b586f4;
          }
LAB_00b58b20:
          uVar17 = *(undefined8 *)(lVar54 + 0x90);
        }
        if ((((uint)*(undefined8 *)(psVar38 + 4) >> 0x1a & 1) == 0) ||
           (((*(code **)(*local_120 + 0x10) == (code *)&LAB_006615b0 ||
             (cVar11 = (**(code **)(*local_120 + 0x10))(local_120,lVar34,uVar17), cVar11 == '\0'))
            && (cVar11 = FUN_00b275c4(local_120,lVar34,uVar17), cVar11 == '\0'))))
        goto LAB_00b586f4;
      }
LAB_00b58b5c:
      local_118 = local_118 + 1;
    } while (puVar49 != local_118);
  }
  fVar58 = fVar58 * 0.5;
LAB_00b586f4:
  if (bVar9 && bVar10) {
    uVar57 = (*(code *)param_1[8])
                       (fVar58,(*(uint *)((*param_4 & 0xfffffffffffffff8) + 0x18) |
                               (uint)(*param_4 >> 1) & 3) -
                               (*(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) |
                               (uint)(*param_3 >> 1) & 3),iVar50);
  }
  else {
    pcVar23 = (code *)param_1[8];
    uVar17 = FUN_009f9be4(param_2);
    uVar57 = (*pcVar23)(fVar58,uVar17,iVar50);
  }
LAB_00b58088:
  FUN_00b57884(auStack_c0,local_b0);
  if (local_60 != local_58) {
    free(local_58);
  }
  return uVar57;
LAB_00b58fd8:
  if (bVar2) {
LAB_00b58fdc:
    if (p_Var14 != local_a8) {
      lVar24 = std::_Rb_tree_decrement(p_Var14);
      uVar45 = *(uint *)(lVar24 + 0x20);
      fVar56 = *(float *)(lVar24 + 0x24);
      _Var4 = *(_Rb_tree_node_base *)(lVar24 + 0x28);
      goto LAB_00b59004;
    }
  }
  else {
LAB_00b59004:
    if (_Var1 == _Var4) {
      if (fVar55 == fVar56) {
        if (uVar41 <= uVar45) goto joined_r0x00b590fc;
      }
      else if (fVar56 <= fVar55) goto joined_r0x00b590fc;
    }
    else if ((byte)_Var4 <= (byte)_Var1) goto joined_r0x00b590fc;
    if (p_Var14 == (_Rb_tree_node_base *)0x0) goto joined_r0x00b590fc;
  }
  if (p_Var14 == (_Rb_tree_node_base *)local_b8) {
    bVar39 = 1;
LAB_00b59044:
    p_Var37 = operator_new(0x30);
  }
  else {
    if (_Var1 != p_Var14[0x28]) {
      bVar39 = ((byte)p_Var14[0x28] | !(bool)_Var1) ^ 1;
      goto LAB_00b59044;
    }
    if (fVar55 == *(float *)(p_Var14 + 0x24)) {
      bVar2 = uVar41 < *(uint *)(p_Var14 + 0x20);
    }
    else {
      bVar2 = *(float *)(p_Var14 + 0x24) < fVar55;
    }
    bVar39 = 0;
    if (!bVar2) goto LAB_00b59044;
    p_Var37 = operator_new(0x30);
    bVar39 = true;
  }
  p_Var37[0x28] = _Var1;
  *(uint *)(p_Var37 + 0x20) = uVar41;
  *(float *)(p_Var37 + 0x24) = fVar55;
  std::_Rb_tree_insert_and_rebalance((bool)bVar39,p_Var37,p_Var14,(_Rb_tree_node_base *)local_b8);
  local_98 = local_98 + 1;
joined_r0x00b590fc:
  if (lVar54 == 0) goto LAB_00b57ec8;
  goto LAB_00b57d84;
}

