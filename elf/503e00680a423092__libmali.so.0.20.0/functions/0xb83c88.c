// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00b83c88
// address: 0xb83c88
// body: available
// range: 0xb83c88-0xb84c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83c88(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long *plVar20;
  int *piVar21;
  int iVar22;
  ulong uVar23;
  int *piVar24;
  int iVar25;
  size_t sVar26;
  int *piVar27;
  long *plVar28;
  long *plVar29;
  int iVar30;
  uint uVar31;
  long local_80;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  plVar1 = param_1 + 0x10;
  plVar2 = param_1 + 2;
  plVar3 = param_1 + 6;
  *param_1 = *param_2;
  lVar17 = *param_2;
  lVar9 = param_2[1];
  param_1[2] = 0;
  param_1[1] = lVar9 - lVar17 >> 2;
  param_1[3] = 0;
  param_1[4] = (long)plVar3;
  *(undefined4 *)((long)param_1 + 0x2c) = 4;
  param_1[10] = (long)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = (long)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 4;
  param_1[0x18] = (long)(param_1 + 0x1a);
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0;
  param_1[0x1b] = 1;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xfc) = 0;
  puVar10 = (undefined4 *)FUN_005c90c4(plVar1,4,8);
  *puVar10 = 0xffffffff;
  puVar11 = (undefined8 *)FUN_005c90c4(plVar2,0x40,8);
  param_1[0x1e] = (long)puVar11;
  lVar17 = param_1[0xf];
  param_1[0xf] = (long)puVar11;
  *(undefined4 *)(puVar11 + 2) = 0;
  lVar9 = param_2[1];
  lVar18 = *param_2;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  *(undefined4 *)((long)puVar11 + 0xc) = 0;
  *(undefined4 *)(puVar11 + 3) = 0xffffffff;
  puVar11[4] = puVar10;
  *(undefined4 *)(puVar11 + 5) = 0xffffffff;
  puVar11[6] = lVar17;
  *(undefined4 *)(puVar11 + 7) = 0;
  uVar14 = (uint)(lVar9 - lVar18 >> 2);
  if (uVar14 != 0) {
    local_80 = 0;
    iVar30 = 0;
    uVar31 = 0;
    do {
      *(uint *)(param_1 + 0x1d) = uVar31;
      iVar30 = iVar30 + 1;
      if (iVar30 != 0) {
        lVar9 = *param_1;
        plVar29 = (long *)0x0;
LAB_00b83e10:
        uVar15 = *(uint *)((long)param_1 + 0xfc);
        if (uVar15 == 0) goto LAB_00b8422c;
LAB_00b83e18:
        uVar8 = *(uint *)(param_1 + 0x1f);
        do {
          plVar28 = (long *)param_1[0x1e];
          local_18 = *(int *)(lVar9 + (ulong)uVar8 * 4);
          uVar8 = *(uint *)(plVar28 + 2);
          lVar17 = *plVar28;
          if (uVar8 != 0) {
            uVar6 = uVar8 - 1;
            uVar12 = (ulong)(local_18 * 0x25 & uVar6);
            piVar27 = (int *)(lVar17 + uVar12 * 0x10);
            iVar16 = *(int *)(lVar17 + uVar12 * 0x10);
            if (local_18 == iVar16) {
LAB_00b83e58:
              lVar17 = *(long *)(piVar27 + 2);
            }
            else {
              iVar19 = 1;
              uVar23 = uVar12;
              iVar22 = iVar16;
              do {
                if (iVar22 == -1) goto LAB_00b84248;
                uVar4 = (int)uVar23 + iVar19;
                iVar19 = iVar19 + 1;
                uVar23 = (ulong)(uVar4 & uVar6);
                iVar22 = *(int *)(lVar17 + uVar23 * 0x10);
              } while (local_18 != iVar22);
              iVar19 = 1;
              piVar13 = (int *)0x0;
              do {
                if ((piVar13 == (int *)0x0) && (iVar16 == -2)) {
                  piVar13 = piVar27;
                }
                uVar4 = (int)uVar12 + iVar19;
                iVar19 = iVar19 + 1;
                uVar12 = (ulong)(uVar4 & uVar6);
                piVar27 = (int *)(lVar17 + uVar12 * 0x10);
                iVar16 = *(int *)(lVar17 + uVar12 * 0x10);
                if (local_18 == iVar16) goto LAB_00b83e58;
              } while (iVar16 != -1);
              iVar16 = (int)plVar28[1] + 1;
              if (piVar13 == (int *)0x0) {
                piVar13 = piVar27;
              }
              if ((uint)(iVar16 * 4) < uVar8 * 3) {
                if ((uVar8 - *(int *)((long)plVar28 + 0xc)) - iVar16 <= uVar8 >> 3)
                goto LAB_00b84abc;
              }
              else {
                uVar8 = uVar8 * 2;
LAB_00b84abc:
                FUN_00b81bac(plVar28,uVar8);
                FUN_00b811d0(plVar28,&local_18,&local_8);
                iVar16 = (int)plVar28[1] + 1;
                piVar13 = local_8;
              }
              *(int *)(plVar28 + 1) = iVar16;
              if (*piVar13 != -1) {
                *(int *)((long)plVar28 + 0xc) = *(int *)((long)plVar28 + 0xc) + -1;
              }
              *piVar13 = local_18;
              lVar17 = 0;
              piVar13[2] = 0;
              piVar13[3] = 0;
              uVar15 = *(uint *)((long)param_1 + 0xfc);
              lVar9 = *param_1;
            }
            iVar16 = *(int *)(lVar17 + 0x18);
            if (iVar16 == -1) {
              uVar8 = 0;
            }
            else {
              uVar8 = (**(int **)(lVar17 + 0x20) + 1) - iVar16;
              if (uVar15 < uVar8) {
                iVar19 = *(int *)(lVar9 + local_80);
                if (iVar19 != *(int *)(lVar9 + (ulong)(iVar16 + uVar15) * 4)) {
                  lVar18 = *plVar1;
                  lVar9 = (lVar18 + 7U & 0xfffffffffffffff8) - lVar18;
                  plVar28 = (long *)param_1[0x1e];
                  local_10 = local_18;
                  param_1[0x1a] = param_1[0x1a] + 4;
                  if ((ulong)(param_1[0x11] - lVar18) < lVar9 + 4U) {
                    uVar8 = *(uint *)(param_1 + 0x13);
                    sVar26 = 0x40000000000;
                    if (uVar8 >> 7 < 0x1e) {
                      sVar26 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
                    }
                    piVar13 = malloc(sVar26);
                    if (piVar13 == (int *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar8 = *(uint *)(param_1 + 0x13);
                    }
                    local_8 = piVar13;
                    if (*(uint *)((long)param_1 + 0x9c) <= uVar8) {
                      FUN_00ffe354(param_1 + 0x12,param_1 + 0x14,0,8);
                      uVar8 = *(uint *)(param_1 + 0x13);
                    }
                    piVar27 = (int *)((long)piVar13 + 7U & 0xfffffffffffffff8);
                    *(int **)(param_1[0x12] + (ulong)uVar8 * 8) = local_8;
                    *(int *)(param_1 + 0x13) = (int)param_1[0x13] + 1;
                    param_1[0x11] = (long)piVar13 + sVar26;
                    *plVar1 = (long)(piVar27 + 1);
                  }
                  else {
                    piVar27 = (int *)(lVar18 + lVar9);
                    *plVar1 = (long)(piVar27 + 1);
                  }
                  *piVar27 = (iVar16 + uVar15) - 1;
                  lVar18 = *plVar2;
                  lVar9 = (lVar18 + 7U & 0xfffffffffffffff8) - lVar18;
                  param_1[0xc] = param_1[0xc] + 0x40;
                  if ((ulong)(param_1[3] - lVar18) < lVar9 + 0x40U) {
                    uVar15 = *(uint *)(param_1 + 5);
                    sVar26 = 0x40000000000;
                    if (uVar15 >> 7 < 0x1e) {
                      sVar26 = 0x1000L << ((ulong)(uVar15 >> 7) & 0x3f);
                    }
                    piVar13 = malloc(sVar26);
                    uVar12 = (ulong)uVar15;
                    if (piVar13 == (int *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar12 = (ulong)*(uint *)(param_1 + 5);
                      local_8 = piVar13;
                      if (*(uint *)((long)param_1 + 0x2c) <= *(uint *)(param_1 + 5))
                      goto LAB_00b8479c;
                    }
                    else {
                      local_8 = piVar13;
                      if (*(uint *)((long)param_1 + 0x2c) <= uVar15) {
LAB_00b8479c:
                        local_8 = piVar13;
                        FUN_00ffe354(param_1 + 4,plVar3,0,8);
                        uVar12 = (ulong)*(uint *)(param_1 + 5);
                      }
                    }
                    plVar20 = (long *)((long)piVar13 + 7U & 0xfffffffffffffff8);
                    *(int **)(param_1[4] + uVar12 * 8) = local_8;
                    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
                    param_1[3] = (long)piVar13 + sVar26;
                    *plVar2 = (long)(plVar20 + 8);
                  }
                  else {
                    plVar20 = (long *)(lVar18 + lVar9);
                    *plVar2 = (long)(plVar20 + 8);
                  }
                  if (plVar20 != (long *)0x0) {
                    lVar9 = param_1[0xf];
                    *(undefined4 *)(plVar20 + 2) = 0;
                    *plVar20 = 0;
                    *(undefined4 *)(plVar20 + 1) = 0;
                    *(undefined4 *)((long)plVar20 + 0xc) = 0;
                    *(int *)(plVar20 + 3) = iVar16;
                    plVar20[4] = (long)piVar27;
                    *(undefined4 *)(plVar20 + 5) = 0xffffffff;
                    plVar20[6] = lVar9;
                    *(undefined4 *)(plVar20 + 7) = 0;
                  }
                  if (plVar28 != (long *)0x0) {
                    uVar15 = *(uint *)(plVar28 + 2);
                    piVar27 = (int *)*plVar28;
                    if (uVar15 == 0) {
LAB_00b8482c:
                      uVar8 = uVar15 * 2 - 1;
                      uVar8 = uVar8 | uVar8 >> 1;
                      uVar8 = uVar8 | uVar8 >> 2;
                      uVar8 = uVar8 | uVar8 >> 4;
                      uVar8 = uVar8 | uVar8 >> 8;
                      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
                      if (uVar8 < 0x40) {
                        uVar8 = 0x40;
                      }
                      *(uint *)(plVar28 + 2) = uVar8;
                      puVar10 = operator_new((ulong)uVar8 << 4);
                      *plVar28 = (long)puVar10;
                      *(undefined4 *)(plVar28 + 1) = 0;
                      *(undefined4 *)((long)plVar28 + 0xc) = 0;
                      if (piVar27 == (int *)0x0) {
                        puVar5 = puVar10 + (ulong)*(uint *)(plVar28 + 2) * 4;
                        for (; puVar5 != puVar10; puVar10 = puVar10 + 4) {
                          if (puVar10 != (undefined4 *)0x0) {
                            *puVar10 = 0xffffffff;
                          }
                        }
                      }
                      else {
                        puVar5 = puVar10 + (ulong)*(uint *)(plVar28 + 2) * 4;
                        for (; piVar13 = piVar27, puVar10 != puVar5; puVar10 = puVar10 + 4) {
                          if (puVar10 != (undefined4 *)0x0) {
                            *puVar10 = 0xffffffff;
                          }
                        }
                        for (; piVar13 != piVar27 + (ulong)uVar15 * 4; piVar13 = piVar13 + 4) {
                          iVar16 = *piVar13;
                          if (1 < iVar16 + 2U) {
                            lVar9 = *plVar28;
                            if ((int)plVar28[2] == 0) {
                              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                              pcVar7 = (code *)SoftwareBreakpoint(1000,0xb8493c);
                              (*pcVar7)();
                            }
                            uVar8 = (int)plVar28[2] - 1;
                            uVar12 = (ulong)(iVar16 * 0x25 & uVar8);
                            piVar21 = (int *)(lVar9 + uVar12 * 0x10);
                            iVar22 = *(int *)(lVar9 + uVar12 * 0x10);
                            if ((iVar16 != iVar22) && (iVar22 != -1)) {
                              iVar25 = 1;
                              piVar24 = (int *)0x0;
                              do {
                                if ((piVar24 == (int *)0x0) && (iVar22 == -2)) {
                                  piVar24 = piVar21;
                                }
                                uVar6 = (int)uVar12 + iVar25;
                                iVar25 = iVar25 + 1;
                                uVar12 = (ulong)(uVar6 & uVar8);
                                piVar21 = (int *)(lVar9 + uVar12 * 0x10);
                                iVar22 = *(int *)(lVar9 + uVar12 * 0x10);
                                if (iVar16 == iVar22) goto LAB_00b848f0;
                              } while (iVar22 != -1);
                              if (piVar24 != (int *)0x0) {
                                piVar21 = piVar24;
                              }
                            }
LAB_00b848f0:
                            *piVar21 = iVar16;
                            *(undefined8 *)(piVar21 + 2) = *(undefined8 *)(piVar13 + 2);
                            *(int *)(plVar28 + 1) = (int)plVar28[1] + 1;
                          }
                        }
                        operator_delete(piVar27);
                      }
LAB_00b84964:
                      FUN_00b811d0(plVar28,&local_10,&local_8);
                      iVar16 = (int)plVar28[1] + 1;
                      piVar13 = local_8;
LAB_00b8441c:
                      *(int *)(plVar28 + 1) = iVar16;
                      if (*piVar13 != -1) {
                        *(int *)((long)plVar28 + 0xc) = *(int *)((long)plVar28 + 0xc) + -1;
                      }
                      *piVar13 = local_10;
                      piVar13[2] = 0;
                      piVar13[3] = 0;
                    }
                    else {
                      uVar12 = (ulong)(uVar15 - 1 & local_10 * 0x25);
                      piVar13 = piVar27 + uVar12 * 4;
                      iVar16 = piVar27[uVar12 * 4];
                      if (local_10 != iVar16) {
                        if (iVar16 != -1) {
                          iVar22 = 1;
                          piVar21 = (int *)0x0;
                          do {
                            if ((piVar21 == (int *)0x0) && (iVar16 == -2)) {
                              piVar21 = piVar13;
                            }
                            uVar8 = (int)uVar12 + iVar22;
                            iVar22 = iVar22 + 1;
                            uVar12 = (ulong)(uVar8 & uVar15 - 1);
                            piVar13 = piVar27 + uVar12 * 4;
                            iVar16 = piVar27[uVar12 * 4];
                            if (local_10 == iVar16) goto LAB_00b8408c;
                          } while (iVar16 != -1);
                          if (piVar21 != (int *)0x0) {
                            piVar13 = piVar21;
                          }
                        }
                        iVar16 = (int)plVar28[1] + 1;
                        if (uVar15 * 3 <= (uint)(iVar16 * 4)) goto LAB_00b8482c;
                        if ((uVar15 - *(int *)((long)plVar28 + 0xc)) - iVar16 <= uVar15 >> 3) {
                          FUN_00b81bac(plVar28,uVar15);
                          goto LAB_00b84964;
                        }
                        goto LAB_00b8441c;
                      }
                    }
LAB_00b8408c:
                    *(long **)(piVar13 + 2) = plVar20;
                  }
                  lVar18 = *plVar2;
                  lVar9 = (lVar18 + 7U & 0xfffffffffffffff8) - lVar18;
                  param_1[0xc] = param_1[0xc] + 0x40;
                  local_c = iVar19;
                  if ((ulong)(param_1[3] - lVar18) < lVar9 + 0x40U) {
                    uVar15 = *(uint *)(param_1 + 5);
                    sVar26 = 0x40000000000;
                    if (uVar15 >> 7 < 0x1e) {
                      sVar26 = 0x1000L << ((ulong)(uVar15 >> 7) & 0x3f);
                    }
                    piVar27 = malloc(sVar26);
                    if (piVar27 == (int *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar15 = *(uint *)(param_1 + 5);
                    }
                    local_8 = piVar27;
                    if (*(uint *)((long)param_1 + 0x2c) <= uVar15) {
                      FUN_00ffe354(param_1 + 4,plVar3,0,8);
                      uVar15 = *(uint *)(param_1 + 5);
                    }
                    puVar11 = (undefined8 *)((long)piVar27 + 7U & 0xfffffffffffffff8);
                    *(int **)(param_1[4] + (ulong)uVar15 * 8) = local_8;
                    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
                    param_1[3] = (long)piVar27 + sVar26;
                    *plVar2 = (long)(puVar11 + 8);
                  }
                  else {
                    puVar11 = (undefined8 *)(lVar18 + lVar9);
                    *plVar2 = (long)(puVar11 + 8);
                  }
                  if (puVar11 != (undefined8 *)0x0) {
                    *(undefined4 *)(puVar11 + 2) = 0;
                    *puVar11 = 0;
                    *(undefined4 *)(puVar11 + 1) = 0;
                    *(undefined4 *)((long)puVar11 + 0xc) = 0;
                    *(uint *)(puVar11 + 3) = uVar31;
                    puVar11[4] = param_1 + 0x1d;
                    *(undefined4 *)(puVar11 + 5) = 0xffffffff;
                    puVar11[6] = 0;
                    *(undefined4 *)(puVar11 + 7) = 0;
                  }
                  uVar15 = *(uint *)(plVar20 + 2);
                  lVar9 = *plVar20;
                  if (uVar15 == 0) {
LAB_00b8464c:
                    uVar15 = uVar15 * 2;
LAB_00b84650:
                    FUN_00b81bac(plVar20,uVar15);
                    FUN_00b811d0(plVar20,&local_c,&local_8);
                    iVar16 = (int)plVar20[1] + 1;
                    piVar13 = local_8;
LAB_00b84624:
                    *(int *)(plVar20 + 1) = iVar16;
                    if (*piVar13 != -1) {
                      *(int *)((long)plVar20 + 0xc) = *(int *)((long)plVar20 + 0xc) + -1;
                    }
                    *piVar13 = local_c;
                    piVar13[2] = 0;
                    piVar13[3] = 0;
                  }
                  else {
                    uVar12 = (ulong)(uVar15 - 1 & local_c * 0x25);
                    piVar27 = (int *)(lVar9 + uVar12 * 0x10);
                    iVar16 = *(int *)(lVar9 + uVar12 * 0x10);
                    piVar13 = piVar27;
                    if (local_c != iVar16) {
                      if (iVar16 != -1) {
                        iVar19 = 1;
                        piVar27 = (int *)0x0;
                        do {
                          if ((piVar27 == (int *)0x0) && (iVar16 == -2)) {
                            piVar27 = piVar13;
                          }
                          uVar8 = (int)uVar12 + iVar19;
                          iVar19 = iVar19 + 1;
                          uVar12 = (ulong)(uVar8 & uVar15 - 1);
                          piVar13 = (int *)(lVar9 + uVar12 * 0x10);
                          iVar16 = *(int *)(lVar9 + uVar12 * 0x10);
                          if (local_c == iVar16) goto LAB_00b841a0;
                        } while (iVar16 != -1);
                        if (piVar27 == (int *)0x0) {
                          piVar27 = piVar13;
                        }
                      }
                      iVar16 = (int)plVar20[1] + 1;
                      if (uVar15 * 3 <= (uint)(iVar16 * 4)) goto LAB_00b8464c;
                      piVar13 = piVar27;
                      if ((uVar15 - *(int *)((long)plVar20 + 0xc)) - iVar16 <= uVar15 >> 3)
                      goto LAB_00b84650;
                      goto LAB_00b84624;
                    }
                  }
LAB_00b841a0:
                  *(undefined8 **)(piVar13 + 2) = puVar11;
                  uVar15 = *(int *)((long)param_1 + 0xfc) + *(int *)(lVar17 + 0x18);
                  *(uint *)(lVar17 + 0x18) = uVar15;
                  uVar8 = *(uint *)(plVar20 + 2);
                  lVar18 = *param_1;
                  lVar9 = *plVar20;
                  if (uVar8 == 0) {
LAB_00b846b0:
                    uVar8 = uVar8 * 2;
LAB_00b846b8:
                    FUN_00b81bac(plVar20,uVar8);
                    FUN_00b811d0(plVar20,lVar18 + (ulong)uVar15 * 4,&local_8);
                    iVar16 = (int)plVar20[1] + 1;
                    piVar27 = local_8;
LAB_00b845c0:
                    *(int *)(plVar20 + 1) = iVar16;
                    if (*piVar27 != -1) {
                      *(int *)((long)plVar20 + 0xc) = *(int *)((long)plVar20 + 0xc) + -1;
                    }
                    *piVar27 = *(int *)(lVar18 + (ulong)uVar15 * 4);
                    piVar27[2] = 0;
                    piVar27[3] = 0;
                  }
                  else {
                    iVar16 = *(int *)(lVar18 + (ulong)uVar15 * 4);
                    uVar12 = (ulong)(uVar8 - 1 & iVar16 * 0x25);
                    piVar27 = (int *)(lVar9 + uVar12 * 0x10);
                    iVar19 = *(int *)(lVar9 + uVar12 * 0x10);
                    if (iVar16 != iVar19) {
                      if (iVar19 != -1) {
                        iVar22 = 1;
                        piVar13 = (int *)0x0;
                        do {
                          if ((piVar13 == (int *)0x0) && (iVar19 == -2)) {
                            piVar13 = piVar27;
                          }
                          uVar6 = (int)uVar12 + iVar22;
                          iVar22 = iVar22 + 1;
                          uVar12 = (ulong)(uVar6 & uVar8 - 1);
                          piVar27 = (int *)(lVar9 + uVar12 * 0x10);
                          iVar19 = *(int *)(lVar9 + uVar12 * 0x10);
                          if (iVar16 == iVar19) goto LAB_00b841f0;
                        } while (iVar19 != -1);
                        if (piVar13 != (int *)0x0) {
                          piVar27 = piVar13;
                        }
                      }
                      iVar16 = (int)plVar20[1] + 1;
                      if (uVar8 * 3 <= (uint)(iVar16 * 4)) goto LAB_00b846b0;
                      if ((uVar8 - *(int *)((long)plVar20 + 0xc)) - iVar16 <= uVar8 >> 3)
                      goto LAB_00b846b8;
                      goto LAB_00b845c0;
                    }
                  }
LAB_00b841f0:
                  *(long *)(piVar27 + 2) = lVar17;
                  if (plVar29 == (long *)0x0) {
                    plVar29 = plVar20;
                  }
                  else {
                    plVar29[6] = (long)plVar20;
                    plVar29 = plVar20;
                  }
                  goto LAB_00b84200;
                }
                if ((plVar29 != (long *)0x0) && (*(int *)(param_1[0x1e] + 0x18) != -1)) {
                  plVar29[6] = param_1[0x1e];
                  uVar15 = *(uint *)((long)param_1 + 0xfc);
                }
                *(uint *)((long)param_1 + 0xfc) = uVar15 + 1;
                goto LAB_00b8439c;
              }
            }
            param_1[0x1e] = lVar17;
            *(uint *)((long)param_1 + 0xfc) = uVar15 - uVar8;
            *(uint *)(param_1 + 0x1f) = (int)param_1[0x1f] + uVar8;
            goto LAB_00b83e10;
          }
LAB_00b84248:
          lVar17 = *plVar2;
          lVar9 = (lVar17 + 7U & 0xfffffffffffffff8) - lVar17;
          param_1[0xc] = param_1[0xc] + 0x40;
          local_14 = local_18;
          if ((ulong)(param_1[3] - lVar17) < lVar9 + 0x40U) {
            uVar15 = *(uint *)(param_1 + 5);
            sVar26 = 0x40000000000;
            if (uVar15 >> 7 < 0x1e) {
              sVar26 = 0x1000L << ((ulong)(uVar15 >> 7) & 0x3f);
            }
            piVar27 = malloc(sVar26);
            if (piVar27 == (int *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar15 = *(uint *)(param_1 + 5);
              local_8 = piVar27;
              if (*(uint *)((long)param_1 + 0x2c) <= uVar15) goto LAB_00b84564;
            }
            else {
              local_8 = piVar27;
              if (*(uint *)((long)param_1 + 0x2c) <= uVar15) {
LAB_00b84564:
                local_8 = piVar27;
                FUN_00ffe354(param_1 + 4,plVar3,0,8);
                uVar15 = *(uint *)(param_1 + 5);
              }
            }
            puVar11 = (undefined8 *)((long)piVar27 + 7U & 0xfffffffffffffff8);
            *(int **)(param_1[4] + (ulong)uVar15 * 8) = local_8;
            *(int *)(param_1 + 5) = (int)param_1[5] + 1;
            param_1[3] = (long)piVar27 + sVar26;
            *plVar2 = (long)(puVar11 + 8);
          }
          else {
            puVar11 = (undefined8 *)(lVar17 + lVar9);
            *plVar2 = (long)(puVar11 + 8);
          }
          if (puVar11 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar11 + 2) = 0;
            *puVar11 = 0;
            *(undefined4 *)(puVar11 + 1) = 0;
            *(undefined4 *)((long)puVar11 + 0xc) = 0;
            *(uint *)(puVar11 + 3) = uVar31;
            puVar11[4] = param_1 + 0x1d;
            *(undefined4 *)(puVar11 + 5) = 0xffffffff;
            puVar11[6] = 0;
            *(undefined4 *)(puVar11 + 7) = 0;
          }
          uVar15 = *(uint *)(plVar28 + 2);
          lVar9 = *plVar28;
          if (uVar15 == 0) {
LAB_00b8450c:
            uVar15 = uVar15 * 2;
LAB_00b84510:
            FUN_00b81bac(plVar28,uVar15);
            FUN_00b811d0(plVar28,&local_14,&local_8);
            iVar16 = (int)plVar28[1] + 1;
            piVar13 = local_8;
LAB_00b844e4:
            *(int *)(plVar28 + 1) = iVar16;
            if (*piVar13 != -1) {
              *(int *)((long)plVar28 + 0xc) = *(int *)((long)plVar28 + 0xc) + -1;
            }
            *piVar13 = local_14;
            piVar13[2] = 0;
            piVar13[3] = 0;
          }
          else {
            uVar12 = (ulong)(uVar15 - 1 & local_14 * 0x25);
            piVar27 = (int *)(lVar9 + uVar12 * 0x10);
            iVar16 = *(int *)(lVar9 + uVar12 * 0x10);
            piVar13 = piVar27;
            if (local_14 != iVar16) {
              if (iVar16 != -1) {
                iVar19 = 1;
                piVar27 = (int *)0x0;
                do {
                  if ((piVar27 == (int *)0x0) && (iVar16 == -2)) {
                    piVar27 = piVar13;
                  }
                  uVar8 = (int)uVar12 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar12 = (ulong)(uVar8 & uVar15 - 1);
                  piVar13 = (int *)(lVar9 + uVar12 * 0x10);
                  iVar16 = *(int *)(lVar9 + uVar12 * 0x10);
                  if (local_14 == iVar16) goto LAB_00b84350;
                } while (iVar16 != -1);
                if (piVar27 == (int *)0x0) {
                  piVar27 = piVar13;
                }
              }
              iVar16 = (int)plVar28[1] + 1;
              if (uVar15 * 3 <= (uint)(iVar16 * 4)) goto LAB_00b8450c;
              piVar13 = piVar27;
              if ((uVar15 - *(int *)((long)plVar28 + 0xc)) - iVar16 <= uVar15 >> 3)
              goto LAB_00b84510;
              goto LAB_00b844e4;
            }
          }
LAB_00b84350:
          *(undefined8 **)(piVar13 + 2) = puVar11;
          if (plVar29 == (long *)0x0) {
LAB_00b84200:
            lVar9 = param_1[0x1e];
            iVar16 = *(int *)(lVar9 + 0x18);
          }
          else {
            plVar29[6] = param_1[0x1e];
            plVar29 = (long *)0x0;
            lVar9 = param_1[0x1e];
            iVar16 = *(int *)(lVar9 + 0x18);
          }
          if (iVar16 == -1) {
            if (*(int *)((long)param_1 + 0xfc) == 0) goto LAB_00b8421c;
            *(int *)((long)param_1 + 0xfc) = *(int *)((long)param_1 + 0xfc) + -1;
            *(uint *)(param_1 + 0x1f) = (uVar31 + 1) - (iVar30 + -1);
            if (iVar30 + -1 == 0) break;
          }
          else {
            param_1[0x1e] = *(long *)(lVar9 + 0x30);
LAB_00b8421c:
            if (iVar30 == 1) break;
          }
          iVar30 = iVar30 + -1;
          uVar15 = *(uint *)((long)param_1 + 0xfc);
          lVar9 = *param_1;
          if (uVar15 != 0) goto LAB_00b83e18;
LAB_00b8422c:
          *(uint *)(param_1 + 0x1f) = uVar31;
          uVar8 = uVar31;
        } while( true );
      }
      iVar30 = 0;
LAB_00b8439c:
      uVar31 = uVar31 + 1;
      local_80 = local_80 + 4;
    } while (uVar14 != uVar31);
    puVar11 = (undefined8 *)param_1[0xf];
  }
  FUN_00b81dd4(param_1,puVar11,0);
  return;
}

