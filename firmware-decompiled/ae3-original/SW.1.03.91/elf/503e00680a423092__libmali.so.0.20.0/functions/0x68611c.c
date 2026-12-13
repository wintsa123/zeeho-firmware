// 功能：功能未能确认；可见对 std::_Rb_tree_rebalance_for_erase、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0068611c
// address: 0x68611c
// body: available
// range: 0x685248-0x6861a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068611c(undefined8 *param_1,long param_2)

{
  ulong *puVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  ulong uVar14;
  void *pvVar15;
  ulong uVar16;
  _Rb_tree_node_base *p_Var17;
  long *plVar18;
  _Rb_tree_node_base *p_Var19;
  long lVar20;
  long lVar21;
  _Rb_tree_node_base *p_Var22;
  ulong *extraout_x1;
  ulong *extraout_x1_00;
  long lVar23;
  size_t __n;
  ulong **ppuVar24;
  ulong **ppuVar25;
  uint **ppuVar26;
  ulong *puVar27;
  _Rb_tree_node_base *p_Var28;
  uint *puVar29;
  long lVar30;
  uint **ppuVar31;
  uint *puVar32;
  uint *puVar33;
  ulong **__src;
  undefined1 auVar34 [16];
  ulong **local_158;
  undefined8 *local_150;
  long local_118;
  ulong *local_e0;
  undefined8 local_d8;
  ulong local_d0;
  ulong *local_c8;
  ulong *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  ulong local_a8;
  uint *local_a0;
  uint *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78 [3];
  undefined1 auStack_60 [8];
  undefined4 local_58 [2];
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_40;
  long local_38;
  uint **local_30;
  uint local_28;
  undefined4 local_24;
  uint *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 8;
  *(undefined4 *)((long)param_1 + 0x94) = 8;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[7] = param_1 + 9;
  param_1[0x11] = param_1 + 0x13;
  *param_1 = &PTR_FUN_01363e50;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)((long)param_1 + 0xf4) = 0;
  ppuVar26 = *(uint ***)(param_2 + 0x30);
  ppuVar31 = *(uint ***)(param_2 + 0x38);
  if (((long)ppuVar31 - (long)ppuVar26 >> 3) * 0x14c1bacf914c1bad != 0) {
    uVar7 = *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x3c8) + 0x38) + 0x28);
    if (ppuVar26 != ppuVar31) {
      do {
        local_30 = ppuVar26;
        lVar8 = FUN_00684714(param_1 + 0x1d,&local_30);
        puVar9 = operator_new(0x78);
        FUN_007089b8(puVar9,param_1);
        puVar9[0xe] = ppuVar26;
        *(undefined4 *)(puVar9 + 0xd) = 0;
        ppuVar26 = ppuVar26 + 0x25;
        *puVar9 = &PTR_LAB_013a02a0;
        *(undefined8 **)(lVar8 + 8) = puVar9;
      } while (ppuVar31 != ppuVar26);
    }
    local_30 = (uint **)0x0;
    uVar10 = FUN_0067b9a0(param_1,&local_30);
    param_1[0x1b] = uVar10;
    local_30 = (uint **)0x0;
    uVar10 = FUN_0067b9a0(param_1,&local_30);
    local_48 = (_Rb_tree_node_base *)local_58;
    param_1[0x1c] = uVar10;
    local_58[0] = 0;
    local_50 = (_Rb_tree_node_base *)0x0;
    local_38 = 0;
    local_40 = local_48;
    lVar8 = FUN_0067c528(param_2 + 0x10c0,*(undefined8 *)(param_2 + 0x3c8),
                         *(undefined8 *)(param_2 + 0x3d0),*(undefined8 *)(param_2 + 0x3d8));
    local_88 = *(undefined8 *)(lVar8 + 0x28);
    local_80 = *(undefined8 *)(lVar8 + 0x30);
    FUN_005f5a08(local_78,lVar8 + 0x38);
    local_118 = *(long *)(param_2 + 0x38);
    lVar8 = *(long *)(param_2 + 0x30);
    if (local_118 != lVar8) {
      do {
        local_30 = &local_20;
        puVar27 = *(ulong **)(param_1[1] + (ulong)*(uint *)(local_118 + -0x50) * 8);
        local_28 = 0;
        local_24 = 8;
        puVar11 = *(ulong **)(local_118 + -0xb8);
        puVar1 = puVar11 + (ulong)*(uint *)(local_118 + -0xb0) * 2;
        if (puVar11 != puVar1) {
          do {
            if ((*puVar11 & 0xfffffffffffffff8) != param_2 + 0x170U) {
              uVar10 = *(undefined8 *)
                        (param_1[1] + (ulong)*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0xd8) * 8);
              puVar12 = operator_new(0x58);
              FUN_007089f8(puVar12,param_1,puVar27,uVar10);
              *(undefined4 *)(puVar12 + 5) = 0;
              puVar9 = puVar12 + 6;
              *(undefined4 *)((long)puVar12 + 0x2c) = 8;
              puVar12[4] = puVar9;
              *puVar12 = &PTR_LAB_013a02e0;
              puVar12[10] = puVar11;
              if (((*puVar11 >> 1 & 3) == 0) && ((int)puVar11[1] != 0)) {
                FUN_0067b320(puVar12,puVar11);
                puVar9 = (undefined8 *)puVar12[4];
                lVar30 = (ulong)*(uint *)(puVar12 + 5) << 2;
              }
              else {
                lVar30 = 0;
              }
              puVar12 = (undefined8 *)((long)puVar9 + lVar30);
              for (; puVar12 != puVar9; puVar9 = (undefined8 *)((long)puVar9 + 4)) {
                FUN_0067b0f4(&local_30,puVar9);
              }
            }
            puVar11 = puVar11 + 2;
          } while (puVar1 != puVar11);
        }
        lVar30 = *(long *)(local_118 + -0x120);
        local_a8 = local_a8 & 0xffffffff00000000;
        local_b8 = (undefined8 *)0x0;
        local_b0 = (undefined8 *)0x0;
        puVar13 = *(uint **)(lVar30 + 0x28);
        puVar32 = puVar13 + (ulong)*(uint *)(lVar30 + 0x30) * 8;
        if (puVar13 != puVar32) {
          do {
            if (((char)*puVar13 == '\0') && ((*puVar13 & 0x1000000) != 0)) {
              FUN_00679938(&local_d8,puVar13[1],*puVar13 >> 8 & 0xfff,uVar7);
              if ((uint)local_d8 != local_d8._4_4_) {
                uVar5 = (uint)local_d8;
                do {
                  if ((1L << (uVar5 & 0x3f) &
                      *(ulong *)((long)local_78[0] + (ulong)(uVar5 >> 6) * 8)) != 0) {
                    uVar10 = param_1[0x1c];
                    puVar9 = operator_new(0x58);
                    FUN_007089f8(puVar9,param_1,puVar27,uVar10);
                    *(undefined4 *)(puVar9 + 5) = 0;
                    puVar9[4] = puVar9 + 6;
                    *(undefined4 *)((long)puVar9 + 0x2c) = 8;
                    *puVar9 = &PTR_LAB_013a01d0;
                    FUN_0067b2c0(&local_d8,puVar9 + 4);
                    puVar9[10] = 0;
                    *puVar9 = &PTR_LAB_013a02e0;
                    FUN_00677c28(&local_88,&local_d8);
                    break;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 != local_d8._4_4_);
              }
              FUN_0067d394(&local_a0,&local_d8);
              puVar33 = local_98;
              if (local_98 != local_a0) {
                puVar29 = local_a0;
                do {
                  if (local_50 != (_Rb_tree_node_base *)0x0) {
                    p_Var17 = local_50;
                    p_Var28 = (_Rb_tree_node_base *)local_58;
                    do {
                      while (p_Var19 = p_Var17, *puVar29 <= *(uint *)(p_Var19 + 0x20)) {
                        p_Var17 = *(_Rb_tree_node_base **)(p_Var19 + 0x10);
                        p_Var28 = p_Var19;
                        if (*(_Rb_tree_node_base **)(p_Var19 + 0x10) == (_Rb_tree_node_base *)0x0)
                        goto LAB_00685654;
                      }
                      p_Var17 = *(_Rb_tree_node_base **)(p_Var19 + 0x18);
                    } while (*(_Rb_tree_node_base **)(p_Var19 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00685654:
                    if ((p_Var28 != (_Rb_tree_node_base *)local_58) &&
                       (uVar5 = *(uint *)(p_Var28 + 0x20), uVar5 <= *puVar29)) {
                      lVar23 = (long)((ulong)local_28 * 4) >> 2;
                      ppuVar26 = local_30;
                      while (0 < lVar23) {
                        lVar20 = lVar23 >> 1;
                        lVar21 = lVar20;
                        if (*(uint *)((long)ppuVar26 + lVar20 * 4) < uVar5) {
                          lVar21 = lVar23;
                        }
                        else {
                          while( true ) {
                            lVar20 = lVar21 >> 1;
                            if (lVar21 == 0) goto LAB_006856bc;
                            if (*(uint *)((long)ppuVar26 + lVar20 * 4) < uVar5) break;
                            lVar21 = lVar20;
                          }
                        }
                        ppuVar26 = (uint **)((long)ppuVar26 + (lVar20 + 1) * 4);
                        lVar23 = (lVar21 - lVar20) + -1;
                      }
LAB_006856bc:
                      if (((uint **)((long)local_30 + (ulong)local_28 * 4) == ppuVar26) ||
                         (uVar5 != *(uint *)ppuVar26)) {
                        puVar11 = *(ulong **)(p_Var28 + 0x28);
                        puVar1 = puVar11 + *(uint *)(p_Var28 + 0x30);
joined_r0x006856e0:
                        if (puVar11 != puVar1) {
                          do {
                            uVar16 = *puVar11;
                            if ((uint)local_a8 == 0) {
LAB_00685734:
                              puVar9 = operator_new(0x58);
                              FUN_007089f8(puVar9,param_1,puVar27,uVar16);
                              *(undefined4 *)(puVar9 + 5) = 0;
                              puVar9[4] = puVar9 + 6;
                              *(undefined4 *)((long)puVar9 + 0x2c) = 8;
                              *puVar9 = &PTR_LAB_013a02e0;
                              puVar9[10] = 0;
                              FUN_0067b320(puVar9,0);
                              local_d0 = uVar16;
                              cVar4 = FUN_00682348(&local_b8,&local_d0,&local_c8);
                              if (cVar4 == '\0') goto code_r0x0068579c;
                            }
                            else {
                              uVar14 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9)
                                              & (uint)local_a8 - 1);
                              if (uVar16 != local_b8[uVar14]) {
                                if (local_b8[uVar14] != 0xfffffffffffffff8) {
                                  iVar6 = 1;
                                  do {
                                    uVar5 = (int)uVar14 + iVar6;
                                    iVar6 = iVar6 + 1;
                                    uVar14 = (ulong)(uVar5 & (uint)local_a8 - 1);
                                    if (uVar16 == local_b8[uVar14]) goto LAB_0068570c;
                                  } while (local_b8[uVar14] != 0xfffffffffffffff8);
                                }
                                goto LAB_00685734;
                              }
LAB_0068570c:
                              if (local_b8 + uVar14 == local_b8 + (local_a8 & 0xffffffff))
                              goto LAB_00685734;
                            }
                            puVar11 = puVar11 + 1;
                            if (puVar1 == puVar11) break;
                          } while( true );
                        }
                      }
                      pvVar15 = (void *)std::_Rb_tree_rebalance_for_erase
                                                  (p_Var28,(_Rb_tree_node_base *)local_58);
                      if (*(void **)((long)pvVar15 + 0x28) != (void *)((long)pvVar15 + 0x38)) {
                        free(*(void **)((long)pvVar15 + 0x28));
                      }
                      operator_delete(pvVar15);
                      local_38 = local_38 + -1;
                    }
                  }
                  puVar29 = puVar29 + 1;
                } while (puVar33 != puVar29);
                puVar33 = local_a0;
              }
              if (puVar33 != (uint *)0x0) {
                operator_delete(puVar33);
              }
            }
            puVar13 = puVar13 + 8;
          } while (puVar32 != puVar13);
          puVar32 = *(uint **)(lVar30 + 0x28);
        }
        uVar16 = FUN_00a5a2a0(lVar30);
        puVar32 = puVar32 + (uVar16 & 0xffffffff) * 8;
        puVar13 = (uint *)(*(long *)(lVar30 + 0x28) + (ulong)*(uint *)(lVar30 + 0x30) * 0x20);
        if (puVar32 != puVar13) {
          do {
            if (((char)*puVar32 == '\0') && ((*puVar32 & 0x1000000) == 0)) {
              FUN_00679938(&local_d0,puVar32[1],*puVar32 >> 8 & 0xfff,uVar7);
              FUN_0067d394(&local_a0,&local_d0);
              puVar33 = local_98;
              if (local_98 != local_a0) {
                puVar29 = local_a0;
                do {
                  uVar5 = *puVar29;
                  p_Var17 = local_50;
                  p_Var28 = (_Rb_tree_node_base *)local_58;
                  if (local_50 == (_Rb_tree_node_base *)0x0) {
LAB_00685938:
                    p_Var17 = operator_new(0x78);
                    *(uint *)(p_Var17 + 0x20) = uVar5;
                    *(_Rb_tree_node_base **)(p_Var17 + 0x28) = p_Var17 + 0x38;
                    *(undefined4 *)(p_Var17 + 0x30) = 0;
                    *(undefined4 *)(p_Var17 + 0x34) = 8;
                    auVar34 = FUN_00682498(auStack_60,p_Var28,p_Var17 + 0x20);
                    p_Var19 = auVar34._8_8_;
                    p_Var28 = auVar34._0_8_;
                    if (p_Var19 == (_Rb_tree_node_base *)0x0) {
                      if (p_Var17 + 0x38 != *(_Rb_tree_node_base **)(p_Var17 + 0x28)) {
                        free(*(_Rb_tree_node_base **)(p_Var17 + 0x28));
                      }
                      operator_delete(p_Var17);
                    }
                    else {
                      if ((p_Var28 == (_Rb_tree_node_base *)0x0) &&
                         ((_Rb_tree_node_base *)local_58 != p_Var19)) {
                        bVar3 = *(uint *)(p_Var17 + 0x20) < *(uint *)(p_Var19 + 0x20);
                      }
                      else {
                        bVar3 = true;
                      }
                      std::_Rb_tree_insert_and_rebalance
                                (bVar3,p_Var17,p_Var19,(_Rb_tree_node_base *)local_58);
                      local_38 = local_38 + 1;
                      p_Var28 = p_Var17;
                    }
                  }
                  else {
                    do {
                      while (p_Var19 = p_Var17, uVar5 <= *(uint *)(p_Var19 + 0x20)) {
                        p_Var17 = *(_Rb_tree_node_base **)(p_Var19 + 0x10);
                        p_Var28 = p_Var19;
                        if (*(_Rb_tree_node_base **)(p_Var19 + 0x10) == (_Rb_tree_node_base *)0x0)
                        goto LAB_00685924;
                      }
                      p_Var17 = *(_Rb_tree_node_base **)(p_Var19 + 0x18);
                    } while (*(_Rb_tree_node_base **)(p_Var19 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00685924:
                    if ((p_Var28 == (_Rb_tree_node_base *)local_58) ||
                       (uVar5 < *(uint *)(p_Var28 + 0x20))) goto LAB_00685938;
                  }
                  uVar5 = *(uint *)(p_Var28 + 0x30);
                  ppuVar25 = *(ulong ***)(p_Var28 + 0x28);
                  ppuVar24 = ppuVar25 + uVar5;
                  lVar30 = (long)((ulong)uVar5 * 8) >> 3;
                  __src = ppuVar25;
                  while (0 < lVar30) {
                    lVar21 = lVar30 >> 1;
                    lVar23 = lVar21;
                    if ((uint)__src[lVar21][2] < (uint)puVar27[2]) {
                      lVar23 = lVar30;
                    }
                    else {
                      while( true ) {
                        lVar21 = lVar23 >> 1;
                        if (lVar23 == 0) goto LAB_00685a14;
                        if ((uint)__src[lVar21][2] < (uint)puVar27[2]) break;
                        lVar23 = lVar21;
                      }
                    }
                    __src = __src + lVar21 + 1;
                    lVar30 = (lVar23 - lVar21) + -1;
                  }
LAB_00685a14:
                  local_c8 = puVar27;
                  if (ppuVar24 == __src) {
                    if (*(uint *)(p_Var28 + 0x34) <= uVar5) {
                      FUN_00ffe354(p_Var28 + 0x28,p_Var28 + 0x38,0,8);
                      ppuVar24 = (ulong **)
                                 (*(long *)(p_Var28 + 0x28) + (ulong)*(uint *)(p_Var28 + 0x30) * 8);
                    }
                    *ppuVar24 = local_c8;
                    *(int *)(p_Var28 + 0x30) = *(int *)(p_Var28 + 0x30) + 1;
                  }
                  else if ((int)(*__src)[2] != (int)puVar27[2]) {
                    if (*(uint *)(p_Var28 + 0x34) <= uVar5) {
                      FUN_00ffe354(p_Var28 + 0x28,p_Var28 + 0x38,0,8);
                      __src = (ulong **)((long)__src + (*(long *)(p_Var28 + 0x28) - (long)ppuVar25))
                      ;
                      ppuVar24 = (ulong **)
                                 (*(long *)(p_Var28 + 0x28) + (ulong)*(uint *)(p_Var28 + 0x30) * 8);
                    }
                    *ppuVar24 = ppuVar24[-1];
                    uVar16 = (ulong)*(uint *)(p_Var28 + 0x30);
                    lVar30 = *(long *)(p_Var28 + 0x28) + uVar16 * 8;
                    __n = (lVar30 + -8) - (long)__src;
                    if ((long)__n >> 3 != 0) {
                      memmove((void *)(lVar30 - __n),__src,__n);
                      uVar16 = (ulong)*(uint *)(p_Var28 + 0x30);
                    }
                    *(int *)(p_Var28 + 0x30) = (int)(uVar16 + 1);
                    if ((&local_c8 < __src) ||
                       ((ulong **)(*(long *)(p_Var28 + 0x28) + (uVar16 + 1 & 0xffffffff) * 8) <=
                        &local_c8)) {
                      *__src = puVar27;
                    }
                    else {
                      *__src = local_c0;
                    }
                  }
                  puVar29 = puVar29 + 1;
                } while (puVar33 != puVar29);
                puVar33 = local_a0;
              }
              if (puVar33 != (uint *)0x0) {
                operator_delete(puVar33);
              }
            }
            puVar32 = puVar32 + 8;
          } while (puVar13 != puVar32);
        }
        operator_delete(local_b8);
        if (local_30 != &local_20) {
          free(local_30);
        }
        local_118 = local_118 + -0x128;
      } while (lVar8 != local_118);
    }
    local_150 = &local_d8;
    local_158 = &local_c8;
    local_28 = 0;
    local_20 = (uint *)0x0;
    local_8 = 0;
    local_18 = (_Rb_tree_node_base *)&local_28;
    local_10 = (_Rb_tree_node_base *)&local_28;
    if (local_48 != (_Rb_tree_node_base *)local_58) {
      p_Var17 = local_48;
      do {
        plVar18 = *(long **)(p_Var17 + 0x28);
        plVar2 = plVar18 + *(uint *)(p_Var17 + 0x30);
        for (; plVar18 != plVar2; plVar18 = plVar18 + 1) {
          if (local_20 == (uint *)0x0) {
            puVar13 = &local_28;
LAB_00685b40:
            p_Var19 = operator_new(0x58);
            p_Var28 = p_Var19 + 0x28;
            *(long *)(p_Var19 + 0x20) = *plVar18;
            *(_Rb_tree_node_base **)(p_Var19 + 0x28) = p_Var19 + 0x38;
            *(undefined4 *)(p_Var19 + 0x34) = 8;
            *(undefined4 *)(p_Var19 + 0x30) = 0;
            auVar34 = FUN_00682674(&local_30,puVar13,p_Var19 + 0x20);
            p_Var22 = auVar34._8_8_;
            if (p_Var22 == (_Rb_tree_node_base *)0x0) {
              if (p_Var19 + 0x38 != *(_Rb_tree_node_base **)(p_Var19 + 0x28)) {
                free(*(_Rb_tree_node_base **)(p_Var19 + 0x28));
              }
              p_Var28 = (_Rb_tree_node_base *)(auVar34._0_8_ + 0x28);
              operator_delete(p_Var19);
            }
            else {
              if ((auVar34._0_8_ == 0) && ((_Rb_tree_node_base *)&local_28 != p_Var22)) {
                bVar3 = *(uint *)(*(long *)(p_Var19 + 0x20) + 0x10) <
                        *(uint *)(*(long *)(p_Var22 + 0x20) + 0x10);
              }
              else {
                bVar3 = true;
              }
              std::_Rb_tree_insert_and_rebalance
                        (bVar3,p_Var19,p_Var22,(_Rb_tree_node_base *)&local_28);
              local_8 = local_8 + 1;
            }
          }
          else {
            puVar32 = local_20;
            puVar13 = &local_28;
            do {
              while (puVar33 = puVar32,
                    *(uint *)(*plVar18 + 0x10) <= *(uint *)(*(long *)(puVar33 + 8) + 0x10)) {
                puVar32 = *(uint **)(puVar33 + 4);
                puVar13 = puVar33;
                if (*(uint **)(puVar33 + 4) == (uint *)0x0) goto LAB_00685b20;
              }
              puVar32 = *(uint **)(puVar33 + 6);
            } while (*(uint **)(puVar33 + 6) != (uint *)0x0);
LAB_00685b20:
            if ((puVar13 == &local_28) ||
               (p_Var28 = (_Rb_tree_node_base *)(puVar13 + 10),
               *(uint *)(*plVar18 + 0x10) < *(uint *)(*(long *)(puVar13 + 8) + 0x10)))
            goto LAB_00685b40;
          }
          FUN_0067b0f4(p_Var28,p_Var17 + 0x20);
        }
        p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var17);
      } while (p_Var17 != (_Rb_tree_node_base *)local_58);
      for (p_Var17 = local_18; p_Var17 != (_Rb_tree_node_base *)&local_28;
          p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var17)) {
        uVar7 = *(undefined8 *)(p_Var17 + 0x20);
        uVar10 = param_1[0x1b];
        puVar9 = operator_new(0x58);
        FUN_007089f8(puVar9,param_1,uVar10,uVar7);
        *puVar9 = &PTR_LAB_013a0260;
        *(undefined4 *)(puVar9 + 5) = 0;
        *(undefined4 *)((long)puVar9 + 0x2c) = 8;
        puVar9[4] = puVar9 + 6;
        if (*(int *)(p_Var17 + 0x30) != 0) {
          FUN_0067be74(puVar9 + 4,p_Var17 + 0x28);
        }
        *puVar9 = &PTR_LAB_013a02e0;
        puVar9[10] = 0;
      }
    }
    local_a0 = (uint *)FUN_00679fb0(&local_88);
    if ((int)local_a0 != -1) {
      do {
        uVar7 = param_1[0x1b];
        uVar10 = param_1[0x1c];
        puVar9 = operator_new(0x58);
        FUN_007089f8(puVar9,param_1,uVar7,uVar10);
        *(undefined4 *)(puVar9 + 5) = 0;
        *(undefined4 *)((long)puVar9 + 0x2c) = 8;
        puVar9[4] = puVar9 + 6;
        *puVar9 = &PTR_LAB_013a01d0;
        FUN_0067b2c0(&local_a0,puVar9 + 4);
        *puVar9 = &PTR_LAB_013a02e0;
        puVar9[10] = 0;
        local_a0 = (uint *)FUN_0067a004(&local_88,&local_a0);
      } while ((int)local_a0 != -1);
    }
    local_c0 = (ulong *)param_1[7];
    local_e0 = param_1 + 7;
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    local_a8 = 0;
    local_a0 = (uint *)0x0;
    local_98 = (uint *)0x0;
    local_90 = 0;
    local_c8 = local_e0;
    FUN_0067c7c0(local_158);
    FUN_0067ba68(&local_e0);
    uVar16 = local_d0;
    while (extraout_x1 != local_c0) {
      local_d0 = *local_c0;
      if (param_1[0x1b] != local_d0) {
        FUN_0067e770(&local_b8,&local_d0);
        uVar16 = local_d0;
      }
      local_d0 = uVar16;
      local_c0 = local_c0 + 1;
      FUN_0067c7c0(local_158);
      uVar16 = local_d0;
    }
    local_c0 = (ulong *)param_1[0x11];
    local_d8 = param_1 + 0x11;
    local_d0 = uVar16;
    local_c8 = local_d8;
    FUN_0067c7c0(local_158);
    FUN_0067ba68(local_150);
    uVar16 = local_d0;
    puVar9 = local_b0;
    while (local_b0 = puVar9, local_c0 != extraout_x1_00) {
      local_d0 = *local_c0;
      if (param_1[0x1c] != local_d0) {
        FUN_0067e770(&local_a0,&local_d0);
        uVar16 = local_d0;
      }
      local_d0 = uVar16;
      local_c0 = local_c0 + 1;
      FUN_0067c7c0(local_158);
      uVar16 = local_d0;
      puVar9 = local_b0;
    }
    local_d0 = uVar16;
    puVar13 = local_98;
    for (puVar12 = local_b8; local_98 = puVar13, puVar9 != puVar12; puVar12 = puVar12 + 1) {
      local_c8 = (ulong *)((ulong)local_c8 & 0xffffffffffffff00);
      FUN_0067b9e4(param_1,param_1[0x1b],*puVar12,local_158);
      puVar13 = local_98;
    }
    puVar32 = local_a0;
    if (puVar13 != local_a0) {
      do {
        puVar33 = puVar32 + 2;
        local_c8 = (ulong *)((ulong)local_c8 & 0xffffffffffffff00);
        FUN_0067b9e4(param_1,*(undefined8 *)puVar32,param_1[0x1c],local_158);
        puVar32 = puVar33;
      } while (puVar13 != puVar33);
      puVar13 = local_a0;
    }
    if (puVar13 != (uint *)0x0) {
      operator_delete(puVar13);
    }
    if (local_b8 != (undefined8 *)0x0) {
      operator_delete(local_b8);
    }
    FUN_0067c76c(&local_30,local_20);
    free(local_78[0]);
    FUN_0067c718(auStack_60,local_50);
  }
  return;
code_r0x0068579c:
  iVar6 = (int)local_b0 + 1;
  if ((uint)(iVar6 * 4) < (uint)local_a8 * 3) {
    uVar5 = (uint)local_a8;
    if ((uint)local_a8 >> 3 < ((uint)local_a8 - local_b0._4_4_) - iVar6) goto LAB_006857d0;
  }
  else {
    uVar5 = (uint)local_a8 * 2;
  }
  FUN_006850bc(&local_b8,uVar5);
  FUN_00682348(&local_b8,&local_d0,&local_c8);
  iVar6 = (int)local_b0 + 1;
LAB_006857d0:
  if (*local_c8 != 0xfffffffffffffff8) {
    local_b0._4_4_ = local_b0._4_4_ + -1;
  }
  local_b0 = (undefined8 *)CONCAT44(local_b0._4_4_,iVar6);
  puVar11 = puVar11 + 1;
  *local_c8 = local_d0;
  goto joined_r0x006856e0;
}

