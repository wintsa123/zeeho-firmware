// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0077a108
// address: 0x77a108
// body: available
// range: 0x77a108-0x77b66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077a108(long param_1,long *param_2,long *param_3)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined1 auVar24 [16];
  long *local_1b8;
  ulong local_140;
  undefined8 local_138;
  long *local_130;
  long *local_128;
  undefined **local_120;
  undefined8 local_118;
  undefined8 local_110;
  long local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  ulong local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  long local_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  local_60 = local_40;
  plVar16 = (long *)param_3[1];
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  if (plVar16 == (long *)*param_3) {
    uVar7 = *(uint *)((long)param_3 + 0x14);
  }
  else {
    uVar7 = *(uint *)(param_3 + 2);
  }
  plVar4 = plVar16 + uVar7;
  if (plVar16 == plVar4) {
    plVar21 = plVar4;
    local_1b8 = plVar4;
  }
  else {
    plVar21 = plVar16;
    if (*plVar16 + 2U < 2) {
      do {
        plVar21 = plVar21 + 1;
        if (plVar21 == plVar4) break;
      } while (*plVar21 + 2U < 2);
      if (plVar16 == (long *)*param_3) {
        uVar7 = *(uint *)((long)param_3 + 0x14);
      }
      else {
        uVar7 = *(uint *)(param_3 + 2);
      }
    }
    local_1b8 = plVar16 + uVar7;
  }
  local_58 = local_60;
joined_r0x0077a1c8:
  if (local_1b8 != plVar21) {
    lVar22 = *plVar21;
    cVar6 = FUN_007795b0(lVar22);
    if (cVar6 == '\0') {
      auVar24 = FUN_00779680(lVar22);
      puVar23 = auVar24._0_8_;
      if (puVar23 != auVar24._8_8_) {
        do {
          plVar16 = (long *)*puVar23;
          if (0x17 < *(byte *)(plVar16 + 2)) {
            plVar9 = (long *)*param_3;
            if (plVar9 == (long *)param_3[1]) {
              plVar10 = plVar9 + *(uint *)((long)param_3 + 0x14);
              plVar18 = plVar9;
              if (plVar9 == plVar10) {
                plVar10 = plVar9;
              }
              else {
                plVar11 = (long *)*plVar9;
                while (plVar16 != plVar11) {
                  plVar18 = plVar18 + 1;
                  if (plVar10 == plVar18) {
                    plVar18 = plVar10;
                    goto LAB_0077a728;
                  }
                  plVar11 = (long *)*plVar18;
                }
              }
LAB_0077a728:
              plVar19 = plVar9;
              if (plVar18 != plVar10) {
                do {
                  plVar11 = plVar18;
                  if (1 < *plVar18 + 2U) {
                    if (plVar9 != plVar19) goto LAB_0077a748;
                    goto LAB_0077a794;
                  }
LAB_0077a780:
                  plVar18 = plVar11 + 1;
                } while (plVar18 != plVar10);
                if (plVar9 != plVar19) {
LAB_0077a748:
                  uVar14 = (ulong)*(uint *)(param_3 + 2);
                  plVar11 = plVar18;
                  goto LAB_0077a74c;
                }
LAB_0077a794:
                plVar10 = plVar9 + *(uint *)((long)param_3 + 0x14);
              }
            }
            else {
              plVar11 = (long *)FUN_00ffdd34(param_3,plVar16);
              if (plVar16 == (long *)*plVar11) {
                plVar9 = (long *)*param_3;
                plVar19 = (long *)param_3[1];
                if (plVar9 == plVar19) {
                  plVar18 = plVar11;
                  plVar10 = plVar9 + *(uint *)((long)param_3 + 0x14);
                  goto LAB_0077a728;
                }
                uVar14 = (ulong)*(uint *)(param_3 + 2);
                plVar18 = plVar19 + uVar14;
                plVar10 = plVar18;
                if (plVar11 == plVar18) goto LAB_0077a384;
                if ((undefined1 *)((long)plVar16 + 2) < (undefined1 *)0x2) goto LAB_0077a780;
LAB_0077a74c:
                plVar18 = plVar11;
                plVar10 = plVar19 + uVar14;
              }
              else {
                plVar9 = (long *)*param_3;
                if (plVar9 == (long *)param_3[1]) {
                  plVar18 = plVar9 + *(uint *)((long)param_3 + 0x14);
                  plVar10 = plVar9 + *(uint *)((long)param_3 + 0x14);
                  goto LAB_0077a728;
                }
                plVar18 = (long *)param_3[1] + *(uint *)(param_3 + 2);
                plVar10 = plVar18;
              }
            }
LAB_0077a384:
            if (plVar18 == plVar10) {
              uVar7 = *(uint *)(param_2 + 2);
              lVar22 = *param_2;
              if (uVar7 != 0) {
                uVar8 = ((uint)((ulong)plVar16 >> 4) & 0xfffffff ^ (uint)plVar16 >> 9) & uVar7 - 1;
                local_a0 = 2;
                local_90 = 0xfffffffffffffff8;
                local_98 = (long *)0x0;
                lVar17 = lVar22 + (ulong)uVar8 * 0x30;
                local_88 = 0;
                if (plVar16 == *(long **)(lVar17 + 0x18)) {
LAB_0077a9b0:
                  if (lVar17 != lVar22 + (ulong)uVar7 * 0x30) goto LAB_0077a324;
                }
                else if (*(long **)(lVar17 + 0x18) != (long *)&DAT_fffffffffffffff8) {
                  iVar15 = 1;
                  do {
                    uVar8 = uVar8 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar8 = uVar8 & uVar7 - 1;
                    lVar17 = lVar22 + (ulong)uVar8 * 0x30;
                    if (plVar16 == *(long **)(lVar17 + 0x18)) goto LAB_0077a9b0;
                  } while (*(long **)(lVar17 + 0x18) != (long *)&DAT_fffffffffffffff8);
                }
              }
              lVar22 = plVar16[5];
              if ((char)plVar16[2] == 'N') {
                plVar9 = (long *)FUN_00e7d2d4(lVar22);
              }
              else {
                plVar9 = (long *)plVar16[4];
              }
              local_90 = FUN_00e7ced4(lVar22);
              local_a8 = (undefined **)0x0;
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              local_70 = 0;
              local_a0 = lVar22;
              local_98 = plVar9;
              if (plVar9 != (long *)(lVar22 + 0x28)) {
                if (plVar9 == (long *)0x0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0x77a7ac);
                  (*pcVar5)();
                }
                local_d0 = (undefined **)plVar9[3];
                if (local_d0 == (undefined **)0x0) {
                  local_a8 = (undefined **)0x0;
                }
                else {
                  FUN_00ef4498(&local_d0,local_d0,2);
                  if (local_a8 != (undefined **)0x0) {
                    FUN_00ef1b74(&local_a8);
                  }
                  local_a8 = local_d0;
                  if (local_d0 != (undefined **)0x0) {
                    FUN_00ef4ba0(&local_d0,local_d0,&local_a8);
                  }
                }
              }
              lVar22 = FUN_00f04eb8(**(undefined8 **)(param_1 + 0x28));
              local_e8 = CONCAT62(local_e8._2_6_,0x101);
              if (lVar22 == *plVar16) {
                plVar9 = plVar16;
              }
              else {
                if (*(byte *)(plVar16 + 2) < 0x11) {
                  plVar9 = (long *)FUN_00e9acd4(0x2d,plVar16,lVar22,0);
                }
                else {
                  local_c0 = CONCAT62(local_c0._2_6_,0x101);
                  plVar9 = (long *)FUN_00ed54bc(0x2d,plVar16,lVar22,&local_d0,0);
                  plVar18 = local_98;
                  if (local_a0 != 0) {
                    FUN_00e7cee0(local_a0 + 0x28,plVar9);
                    if (plVar9 == (long *)0x0) {
                      _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x77b344);
                      (*pcVar5)();
                    }
                    lVar22 = *plVar18;
                    plVar9[4] = (long)plVar18;
                    plVar9[3] = lVar22;
                    *(long **)(lVar22 + 8) = plVar9 + 3;
                    *plVar18 = (long)(plVar9 + 3);
                  }
                  FUN_00f115ec(plVar9,&local_f8,1);
                  if (local_a8 != (undefined **)0x0) {
                    local_120 = local_a8;
                    pppuVar1 = (undefined ***)(plVar9 + 6);
                    FUN_00ef4498(&local_120,local_a8,2);
                    if (pppuVar1 == &local_120) {
                      if (local_120 != (undefined **)0x0) {
                        FUN_00ef1b74(&local_120);
                      }
                    }
                    else {
                      if (plVar9[6] != 0) {
                        FUN_00ef1b74(pppuVar1);
                      }
                      plVar9[6] = (long)local_120;
                      if (local_120 != (undefined **)0x0) {
                        FUN_00ef4ba0(&local_120,local_120,pppuVar1);
                      }
                    }
                  }
                }
              }
              local_138 = 0;
              local_140 = 2;
              local_130 = plVar16;
              if ((plVar16 != (long *)&DAT_fffffffffffffff8) &&
                 (plVar16 != (long *)&DAT_fffffffffffffff0)) {
                FUN_00f0ea28(&local_140);
              }
              uVar7 = *(uint *)(param_2 + 2);
              local_128 = param_2;
              if (uVar7 == 0) {
LAB_0077a4b4:
                puVar12 = (undefined8 *)*param_2;
                uVar8 = uVar7 * 2 - 1;
                uVar8 = uVar8 | uVar8 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
                if (uVar8 < 0x40) {
                  uVar8 = 0x40;
                }
                *(uint *)(param_2 + 2) = uVar8;
                puVar13 = operator_new((ulong)uVar8 * 0x30);
                *param_2 = (long)puVar13;
                if (puVar12 == (undefined8 *)0x0) {
                  uVar7 = *(uint *)(param_2 + 2);
                  local_d0 = &PTR_LAB_013a3500;
                  *(undefined4 *)(param_2 + 1) = 0;
                  *(undefined4 *)((long)param_2 + 0xc) = 0;
                  puVar12 = puVar13 + (ulong)uVar7 * 6;
                  local_c8 = 2;
                  local_c0 = 0;
                  local_b8 = -8;
                  local_b0 = 0;
                  if (puVar13 != puVar12) {
                    do {
                      if (puVar13 != (undefined8 *)0x0) {
                        puVar13[2] = 0;
                        puVar13[1] = local_c8 & 6;
                        puVar13[3] = local_b8;
                        if ((local_b8 != 0 && local_b8 != -8) && (local_b8 != -0x10)) {
                          FUN_00f0e9ec(puVar13 + 1,local_c8 & 0xfffffffffffffff8);
                        }
                        *puVar13 = &PTR_LAB_013a3500;
                        puVar13[4] = local_b0;
                      }
                      puVar13 = puVar13 + 6;
                    } while (puVar12 != puVar13);
                    local_d0 = &PTR_LAB_01395280;
                    if ((!(local_b8 != 0 && local_b8 != -8)) || (local_b8 == -0x10))
                    goto LAB_0077b1e0;
                    FUN_00f0f6e0(&local_c8);
                    uVar7 = *(uint *)(param_2 + 2);
                  }
                }
                else {
                  local_d0 = &PTR_LAB_013a3500;
                  *(undefined4 *)(param_2 + 1) = 0;
                  puVar2 = puVar13 + (ulong)*(uint *)(param_2 + 2) * 6;
                  *(undefined4 *)((long)param_2 + 0xc) = 0;
                  local_c8 = 2;
                  local_c0 = 0;
                  local_b8 = -8;
                  local_b0 = 0;
                  if (puVar13 != puVar2) {
                    do {
                      if (puVar13 != (undefined8 *)0x0) {
                        puVar13[2] = 0;
                        puVar13[1] = local_c8 & 6;
                        puVar13[3] = local_b8;
                        if ((local_b8 != 0 && local_b8 != -8) && (local_b8 != -0x10)) {
                          FUN_00f0e9ec(puVar13 + 1,local_c8 & 0xfffffffffffffff8);
                        }
                        *puVar13 = &PTR_LAB_013a3500;
                        puVar13[4] = local_b0;
                      }
                      puVar13 = puVar13 + 6;
                    } while (puVar2 != puVar13);
                    local_d0 = &PTR_LAB_01395280;
                    if ((local_b8 != 0 && local_b8 != -8) && (local_b8 != -0x10)) {
                      FUN_00f0f6e0(&local_c8);
                    }
                  }
                  local_e0 = -0x10;
                  local_120 = &PTR_LAB_013a3500;
                  local_118 = 2;
                  local_110 = 0;
                  local_108 = -8;
                  local_100 = 0;
                  local_f0 = 2;
                  local_e8 = 0;
                  local_d8 = 0;
                  local_f8 = local_120;
                  if (puVar12 != puVar12 + (ulong)uVar7 * 6) {
                    puVar13 = puVar12;
                    do {
                      lVar22 = local_108;
                      if ((puVar13[3] != local_108) && (lVar22 = local_e0, puVar13[3] != local_e0))
                      {
                        if ((int)param_2[2] == 0) goto LAB_0077a6a4;
                        local_c8 = 2;
                        local_c0 = 0;
                        local_b8 = -8;
                        uVar3 = (int)param_2[2] - 1;
                        local_b0 = 0;
                        uVar14 = puVar13[3];
                        uVar8 = ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar3;
                        lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                        uVar20 = *(ulong *)(lVar22 + 0x18);
                        if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                          iVar15 = 1;
                          lVar17 = 0;
                          do {
                            if ((lVar17 == 0) && (uVar20 == 0xfffffffffffffff0)) {
                              lVar17 = lVar22;
                            }
                            uVar8 = uVar8 + iVar15 & uVar3;
                            iVar15 = iVar15 + 1;
                            lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                            uVar20 = *(ulong *)(lVar22 + 0x18);
                            if (uVar14 == uVar20) goto LAB_0077ac3c;
                          } while (uVar20 != 0xfffffffffffffff8);
                          if (lVar17 != 0) {
                            lVar22 = lVar17;
                          }
                        }
LAB_0077ac3c:
                        uVar20 = *(ulong *)(lVar22 + 0x18);
                        if (uVar20 != uVar14) {
                          if ((uVar20 != 0 && uVar20 != 0xfffffffffffffff8) &&
                             (uVar20 != 0xfffffffffffffff0)) {
                            FUN_00f0f6e0(lVar22 + 8);
                            uVar14 = puVar13[3];
                          }
                          *(ulong *)(lVar22 + 0x18) = uVar14;
                          if ((uVar14 != 0 && uVar14 != 0xfffffffffffffff8) &&
                             (uVar14 != 0xfffffffffffffff0)) {
                            FUN_00f0e9ec(lVar22 + 8,puVar13[1] & 0xfffffffffffffff8);
                          }
                        }
                        *(undefined8 *)(lVar22 + 0x20) = puVar13[4];
                        *(undefined8 *)(lVar22 + 0x28) = puVar13[5];
                        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                        lVar22 = puVar13[3];
                      }
                      *puVar13 = &PTR_LAB_01395280;
                      if ((lVar22 != 0 && lVar22 != -8) && (lVar22 != -0x10)) {
                        FUN_00f0f6e0(puVar13 + 1);
                      }
                      puVar13 = puVar13 + 6;
                    } while (puVar12 + (ulong)uVar7 * 6 != puVar13);
                    local_f8 = &PTR_LAB_01395280;
                    if ((local_e0 != -8 && local_e0 != -0x10) && (local_e0 != 0)) {
                      FUN_00f0f6e0(&local_f0);
                    }
                  }
                  local_120 = &PTR_LAB_01395280;
                  if ((local_108 != 0 && local_108 != -8) && (local_108 != -0x10)) {
                    FUN_00f0f6e0(&local_118);
                  }
                  operator_delete(puVar12);
LAB_0077b1e0:
                  uVar7 = *(uint *)(param_2 + 2);
                }
                if (uVar7 == 0) {
LAB_0077b12c:
                  lVar22 = 0;
                }
                else {
                  local_b8 = -8;
                  uVar8 = uVar7 - 1 &
                          ((uint)((ulong)local_130 >> 4) & 0xfffffff ^ (uint)local_130 >> 9);
                  local_b0 = 0;
                  lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                  plVar18 = *(long **)(lVar22 + 0x18);
                  if ((local_130 != plVar18) && (plVar18 != (long *)&DAT_fffffffffffffff8)) {
                    iVar15 = 1;
                    lVar17 = 0;
                    do {
                      if ((lVar17 == 0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                        lVar17 = lVar22;
                      }
                      uVar8 = uVar8 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar8 = uVar8 & uVar7 - 1;
                      lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                      plVar18 = *(long **)(lVar22 + 0x18);
                      if (local_130 == plVar18) goto LAB_0077b130;
                    } while (plVar18 != (long *)&DAT_fffffffffffffff8);
LAB_0077b2f4:
                    local_b0 = 0;
                    local_b8 = -8;
                    if (lVar17 != 0) {
                      lVar22 = lVar17;
                    }
                  }
                }
LAB_0077b130:
                iVar15 = (int)param_2[1] + 1;
LAB_0077ab58:
                *(int *)(param_2 + 1) = iVar15;
                if (*(long *)(lVar22 + 0x18) == -8) {
                  if (local_130 != (long *)&DAT_fffffffffffffff8) goto LAB_0077abb0;
                }
                else {
                  *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
                  plVar18 = *(long **)(lVar22 + 0x18);
                  if (plVar18 != local_130) {
                    if ((plVar18 != (long *)0x0 && plVar18 != (long *)&DAT_fffffffffffffff8) &&
                       (plVar18 != (long *)&DAT_fffffffffffffff0)) {
                      FUN_00f0f6e0(lVar22 + 8);
                    }
LAB_0077abb0:
                    *(long **)(lVar22 + 0x18) = local_130;
                    if ((local_130 != (long *)0x0 && local_130 != (long *)&DAT_fffffffffffffff8) &&
                       (local_130 != (long *)&DAT_fffffffffffffff0)) {
                      FUN_00f0e9ec(lVar22 + 8,local_140 & 0xfffffffffffffff8);
                    }
                  }
                }
                *(undefined8 *)(lVar22 + 0x28) = 0;
                *(long **)(lVar22 + 0x20) = local_128;
                lVar17 = lVar22;
              }
              else {
                local_c8 = 2;
                uVar8 = uVar7 - 1 &
                        ((uint)((ulong)local_130 >> 4) & 0xfffffff ^ (uint)local_130 >> 9);
                local_c0 = 0;
                local_b0 = 0;
                local_b8 = -8;
                lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                plVar18 = *(long **)(lVar22 + 0x18);
                lVar17 = lVar22;
                if (local_130 != plVar18) {
                  if (plVar18 != (long *)&DAT_fffffffffffffff8) {
                    iVar15 = 1;
                    lVar22 = 0;
                    do {
                      if ((lVar22 == 0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                        lVar22 = lVar17;
                      }
                      uVar8 = uVar8 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar8 = uVar8 & uVar7 - 1;
                      lVar17 = *param_2 + (ulong)uVar8 * 0x30;
                      plVar18 = *(long **)(lVar17 + 0x18);
                      if (local_130 == plVar18) goto LAB_0077a8c8;
                    } while (plVar18 != (long *)&DAT_fffffffffffffff8);
                    if (lVar22 == 0) {
                      lVar22 = lVar17;
                    }
                  }
                  iVar15 = (int)param_2[1] + 1;
                  if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_0077a4b4;
                  if ((uVar7 - *(int *)((long)param_2 + 0xc)) - iVar15 <= uVar7 >> 3) {
                    puVar12 = (undefined8 *)*param_2;
                    uVar8 = uVar7 - 1 | uVar7 - 1 >> 1;
                    uVar8 = uVar8 | uVar8 >> 2;
                    uVar8 = uVar8 | uVar8 >> 4;
                    uVar8 = uVar8 | uVar8 >> 8;
                    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
                    if (uVar8 < 0x40) {
                      uVar8 = 0x40;
                    }
                    *(uint *)(param_2 + 2) = uVar8;
                    puVar13 = operator_new((ulong)uVar8 * 0x30);
                    *param_2 = (long)puVar13;
                    if (puVar12 == (undefined8 *)0x0) {
                      uVar7 = *(uint *)(param_2 + 2);
                      local_d0 = &PTR_LAB_013a3500;
                      *(undefined4 *)(param_2 + 1) = 0;
                      *(undefined4 *)((long)param_2 + 0xc) = 0;
                      puVar12 = puVar13 + (ulong)uVar7 * 6;
                      local_c8 = 2;
                      local_c0 = 0;
                      local_b8 = -8;
                      local_b0 = 0;
                      if (puVar13 != puVar12) {
                        do {
                          if (puVar13 != (undefined8 *)0x0) {
                            puVar13[2] = 0;
                            puVar13[1] = local_c8 & 6;
                            puVar13[3] = local_b8;
                            if ((local_b8 != 0 && local_b8 != -8) && (local_b8 != -0x10)) {
                              FUN_00f0e9ec(puVar13 + 1,local_c8 & 0xfffffffffffffff8);
                            }
                            *puVar13 = &PTR_LAB_013a3500;
                            puVar13[4] = local_b0;
                          }
                          puVar13 = puVar13 + 6;
                        } while (puVar12 != puVar13);
                        local_d0 = &PTR_LAB_01395280;
                        if ((!(local_b8 != 0 && local_b8 != -8)) || (local_b8 == -0x10))
                        goto LAB_0077b11c;
                        FUN_00f0f6e0(&local_c8);
                        uVar7 = *(uint *)(param_2 + 2);
                      }
                    }
                    else {
                      local_d0 = &PTR_LAB_013a3500;
                      *(undefined4 *)(param_2 + 1) = 0;
                      puVar2 = puVar13 + (ulong)*(uint *)(param_2 + 2) * 6;
                      *(undefined4 *)((long)param_2 + 0xc) = 0;
                      local_c8 = 2;
                      local_c0 = 0;
                      local_b8 = -8;
                      local_b0 = 0;
                      if (puVar13 != puVar2) {
                        do {
                          if (puVar13 != (undefined8 *)0x0) {
                            puVar13[2] = 0;
                            puVar13[1] = local_c8 & 6;
                            puVar13[3] = local_b8;
                            if ((local_b8 != 0 && local_b8 != -8) && (local_b8 != -0x10)) {
                              FUN_00f0e9ec(puVar13 + 1,local_c8 & 0xfffffffffffffff8);
                            }
                            *puVar13 = &PTR_LAB_013a3500;
                            puVar13[4] = local_b0;
                          }
                          puVar13 = puVar13 + 6;
                        } while (puVar2 != puVar13);
                        local_d0 = &PTR_LAB_01395280;
                        if ((local_b8 != -0x10 && local_b8 != -8) && (local_b8 != 0)) {
                          FUN_00f0f6e0(&local_c8);
                        }
                      }
                      local_e0 = -0x10;
                      local_120 = &PTR_LAB_013a3500;
                      local_118 = 2;
                      local_110 = 0;
                      local_108 = -8;
                      local_100 = 0;
                      local_f0 = 2;
                      local_e8 = 0;
                      local_d8 = 0;
                      local_f8 = local_120;
                      if (puVar12 != puVar12 + (ulong)uVar7 * 6) {
                        puVar13 = puVar12;
                        do {
                          lVar22 = local_108;
                          if ((puVar13[3] != local_108) &&
                             (lVar22 = local_e0, puVar13[3] != local_e0)) {
                            if ((int)param_2[2] == 0) {
LAB_0077a6a4:
                    /* WARNING: Does not return */
                              pcVar5 = (code *)SoftwareBreakpoint(1000,0x77a6b0);
                              (*pcVar5)();
                            }
                            local_c8 = 2;
                            local_c0 = 0;
                            local_b8 = -8;
                            uVar3 = (int)param_2[2] - 1;
                            local_b0 = 0;
                            uVar14 = puVar13[3];
                            uVar8 = ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar3;
                            lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                            uVar20 = *(ulong *)(lVar22 + 0x18);
                            if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                              iVar15 = 1;
                              lVar17 = 0;
                              do {
                                if ((lVar17 == 0) && (uVar20 == 0xfffffffffffffff0)) {
                                  lVar17 = lVar22;
                                }
                                uVar8 = uVar8 + iVar15 & uVar3;
                                iVar15 = iVar15 + 1;
                                lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                                uVar20 = *(ulong *)(lVar22 + 0x18);
                                if (uVar14 == uVar20) goto LAB_0077afc4;
                              } while (uVar20 != 0xfffffffffffffff8);
                              if (lVar17 != 0) {
                                lVar22 = lVar17;
                              }
                            }
LAB_0077afc4:
                            uVar20 = *(ulong *)(lVar22 + 0x18);
                            if (uVar20 != uVar14) {
                              if ((uVar20 != 0 && uVar20 != 0xfffffffffffffff8) &&
                                 (uVar20 != 0xfffffffffffffff0)) {
                                FUN_00f0f6e0(lVar22 + 8);
                                uVar14 = puVar13[3];
                              }
                              *(ulong *)(lVar22 + 0x18) = uVar14;
                              if ((uVar14 != 0 && uVar14 != 0xfffffffffffffff8) &&
                                 (uVar14 != 0xfffffffffffffff0)) {
                                FUN_00f0e9ec(lVar22 + 8,puVar13[1] & 0xfffffffffffffff8);
                              }
                            }
                            *(undefined8 *)(lVar22 + 0x20) = puVar13[4];
                            *(undefined8 *)(lVar22 + 0x28) = puVar13[5];
                            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                            lVar22 = puVar13[3];
                          }
                          *puVar13 = &PTR_LAB_01395280;
                          if ((lVar22 != 0 && lVar22 != -8) && (lVar22 != -0x10)) {
                            FUN_00f0f6e0(puVar13 + 1);
                          }
                          puVar13 = puVar13 + 6;
                        } while (puVar12 + (ulong)uVar7 * 6 != puVar13);
                        local_f8 = &PTR_LAB_01395280;
                        if ((local_e0 != 0 && local_e0 != -0x10) && (local_e0 != -8)) {
                          FUN_00f0f6e0(&local_f0);
                        }
                      }
                      local_120 = &PTR_LAB_01395280;
                      if ((local_108 != 0 && local_108 != -8) && (local_108 != -0x10)) {
                        FUN_00f0f6e0(&local_118);
                      }
                      operator_delete(puVar12);
LAB_0077b11c:
                      uVar7 = *(uint *)(param_2 + 2);
                    }
                    if (uVar7 == 0) goto LAB_0077b12c;
                    local_b8 = -8;
                    uVar8 = uVar7 - 1 &
                            ((uint)((ulong)local_130 >> 4) & 0xfffffff ^ (uint)local_130 >> 9);
                    local_b0 = 0;
                    lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                    plVar18 = *(long **)(lVar22 + 0x18);
                    if ((local_130 != plVar18) && (plVar18 != (long *)&DAT_fffffffffffffff8)) {
                      iVar15 = 1;
                      lVar17 = 0;
                      do {
                        if ((lVar17 == 0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                          lVar17 = lVar22;
                        }
                        uVar8 = uVar8 + iVar15;
                        iVar15 = iVar15 + 1;
                        uVar8 = uVar8 & uVar7 - 1;
                        lVar22 = *param_2 + (ulong)uVar8 * 0x30;
                        plVar18 = *(long **)(lVar22 + 0x18);
                        if (local_130 == plVar18) goto LAB_0077b130;
                      } while (plVar18 != (long *)&DAT_fffffffffffffff8);
                      goto LAB_0077b2f4;
                    }
                    goto LAB_0077b130;
                  }
                  goto LAB_0077ab58;
                }
              }
LAB_0077a8c8:
              if ((local_130 != (long *)0x0 && local_130 != (long *)&DAT_fffffffffffffff8) &&
                 (local_130 != (long *)&DAT_fffffffffffffff0)) {
                FUN_00f0f6e0(&local_140);
              }
              *(long **)(lVar17 + 0x28) = plVar9;
              if (local_60 == local_58) {
                plVar9 = local_60 + local_4c;
                if (local_60 == plVar9) {
LAB_0077b13c:
                  if (local_50 <= local_4c) goto LAB_0077a910;
                  *plVar9 = (long)plVar16;
                  plVar10 = local_60 + local_4c;
                  local_4c = local_4c + 1;
                  goto LAB_0077a920;
                }
                plVar10 = (long *)0x0;
                plVar11 = (long *)*local_60;
                plVar18 = local_60;
                while (plVar16 != plVar11) {
                  if (plVar11 == (long *)0xfffffffffffffffe) {
                    plVar10 = plVar18;
                  }
                  plVar18 = plVar18 + 1;
                  if (plVar9 == plVar18) {
                    if (plVar10 == (long *)0x0) goto LAB_0077b13c;
                    *plVar10 = (long)plVar16;
                    local_48 = local_48 + -1;
                    goto LAB_0077a920;
                  }
                  plVar11 = (long *)*plVar18;
                }
              }
              else {
LAB_0077a910:
                plVar10 = (long *)FUN_00ffdf30(&local_60,plVar16);
LAB_0077a920:
                plVar18 = plVar10;
                if (local_58 == local_60) {
                  plVar9 = local_60 + local_4c;
                }
                else {
                  plVar9 = local_58 + local_50;
                }
              }
              for (; (plVar18 != plVar9 && (*plVar18 + 2U < 2)); plVar18 = plVar18 + 1) {
              }
              if (local_a8 != (undefined **)0x0) {
                FUN_00ef1b74(&local_a8);
              }
            }
          }
LAB_0077a324:
          puVar23 = puVar23 + 3;
        } while (auVar24._8_8_ != puVar23);
      }
    }
    do {
      plVar21 = plVar21 + 1;
      if (plVar4 == plVar21) break;
    } while (*plVar21 + 2U < 2);
    goto joined_r0x0077a1c8;
  }
  uVar7 = local_4c;
  if (local_58 != local_60) {
    uVar7 = local_50;
  }
  plVar4 = local_58 + uVar7;
  plVar16 = plVar4;
  plVar21 = plVar4;
  if (local_58 != plVar4) {
    plVar16 = local_58;
    if (*local_58 + 2U < 2) {
      do {
        plVar16 = plVar16 + 1;
        if (plVar16 == plVar4) break;
      } while (*plVar16 + 2U < 2);
      if (local_58 == local_60) {
        uVar7 = local_4c;
      }
      else {
        uVar7 = local_50;
      }
    }
    plVar21 = local_58 + uVar7;
  }
  do {
    if (plVar21 == plVar16) {
      if (local_60 != local_58) {
        free(local_58);
      }
      return;
    }
    plVar9 = (long *)*param_3;
    lVar22 = *plVar16;
    if (plVar9 == (long *)param_3[1]) {
      uVar7 = *(uint *)((long)param_3 + 0x14);
      plVar18 = plVar9 + uVar7;
      if (plVar9 == plVar18) {
LAB_0077ad24:
        if (*(uint *)(param_3 + 2) <= uVar7) goto LAB_0077a264;
        *(uint *)((long)param_3 + 0x14) = uVar7 + 1;
        *plVar18 = lVar22;
        lVar22 = *param_3;
        plVar10 = (long *)(lVar22 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
        goto LAB_0077a270;
      }
      plVar10 = (long *)0x0;
      lVar17 = *plVar9;
      while (lVar22 != lVar17) {
        if (lVar17 == -2) {
          plVar10 = plVar9;
        }
        plVar9 = plVar9 + 1;
        if (plVar18 == plVar9) {
          if (plVar10 == (long *)0x0) goto LAB_0077ad24;
          *plVar10 = lVar22;
          lVar22 = *param_3;
          *(int *)(param_3 + 3) = (int)param_3[3] + -1;
          goto LAB_0077a270;
        }
        lVar17 = *plVar9;
      }
    }
    else {
LAB_0077a264:
      plVar10 = (long *)FUN_00ffdf30(param_3);
      lVar22 = *param_3;
LAB_0077a270:
      plVar9 = plVar10;
      if (param_3[1] == lVar22) {
        plVar18 = (long *)(lVar22 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
      }
      else {
        plVar18 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
      }
    }
    if (plVar18 != plVar9) {
      lVar22 = *plVar9;
      while ((lVar22 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar18))) {
        lVar22 = *plVar9;
      }
    }
    do {
      plVar16 = plVar16 + 1;
      if (plVar4 == plVar16) break;
    } while (*plVar16 + 2U < 2);
  } while( true );
}

