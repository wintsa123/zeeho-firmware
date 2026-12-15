// 功能：功能未能确认；可见将 0 写入 param_5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b1fb10
// address: 0xb1fb10
// body: available
// range: 0xb1fb10-0xb20943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1fb10(long *param_1,ulong *param_2,undefined8 param_3,long param_4,long *param_5,
                 long *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  undefined8 uVar25;
  long lVar26;
  uint *puVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  long lVar31;
  int iVar32;
  ulong *local_50;
  uint *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(short *)param_2[3] == 2) {
    FUN_00a252a4(&local_28,param_4,*(undefined8 *)(param_4 + 0x20));
    uVar25 = *(undefined8 *)(param_4 + 0x38);
    puVar12 = (ulong *)FUN_00a510d4(uVar25,*(long *)(*param_1 + 8) + 0x80,&local_28,0);
    FUN_00a240d8(param_4 + 0x10,puVar12);
    uVar21 = *(ulong *)(param_4 + 0x18U);
    puVar12[1] = param_4 + 0x18U;
    uVar21 = uVar21 & 0xfffffffffffffff8;
    *puVar12 = *puVar12 & 7 | uVar21;
    *(ulong **)(uVar21 + 8) = puVar12;
    *(ulong *)(param_4 + 0x18) = (ulong)puVar12 | *(ulong *)(param_4 + 0x18) & 7;
    local_20 = CONCAT31(local_20._1_3_,0x10);
    local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2[5] + 0x10));
    uStack_18 = 0;
    uStack_14 = 0;
    local_20 = local_20 & 0xfff000ff;
    FUN_00a5f49c(puVar12,uVar25,&local_20);
    if (local_28 != (uint *)0x0) {
      FUN_00ef1b74(&local_28);
      return;
    }
  }
  else {
    lVar11 = (**(code **)(*(long *)*param_1 + 0xb0))
                       ((long *)*param_1,param_4,param_4 + 0x18,param_2);
    if (((char)param_1[6] != '\0') && (iVar2 = *(int *)(lVar11 + 0x30), iVar2 != 0)) {
      lVar31 = 0;
      iVar32 = 0;
LAB_00b1fbbc:
      do {
        puVar15 = (uint *)(*(long *)(lVar11 + 0x28) + lVar31);
        if (*(char *)(*(long *)(lVar11 + 0x28) + lVar31) == '\0') {
          uVar9 = puVar15[1];
          if ((int)uVar9 < 0) {
            if ((*puVar15 & 0x1000000) == 0) {
              uVar16 = *(uint *)(param_5 + 2);
              lVar26 = *param_5;
              if (uVar16 != 0) {
                uVar7 = uVar9 * 0x25 & uVar16 - 1;
                lVar19 = (ulong)uVar7 * 0xc;
                if (uVar9 == *(uint *)(lVar26 + lVar19)) {
LAB_00b1fce4:
                  puVar14 = (undefined4 *)(lVar26 + lVar19);
                  if (puVar14 != (undefined4 *)(lVar26 + (ulong)uVar16 * 0xc)) {
                    uVar21 = *(ulong *)(*(long *)(param_1[4] + 0x18) +
                                       ((ulong)uVar9 & 0x7fffffff) * 0x10);
                    if (puVar14[2] == 0) {
                      lVar26 = FUN_00a80724();
                      if (lVar26 == 0) goto LAB_00b1fe84;
LAB_00b1fd58:
                      FUN_00a78440(puVar15,puVar14[1]);
                      uVar16 = *puVar15 >> 8 & 0xfff;
                      uVar9 = puVar14[2];
                      if (uVar16 != 0) {
                        if (puVar14[2] == 0) {
                          uVar9 = uVar16;
                        }
                        else {
                          uVar9 = (**(code **)(*(long *)param_1[1] + 0x80))();
                        }
                      }
                      *puVar15 = *puVar15 & 0xfff00000 | *puVar15 & 0xff | (uVar9 & 0xfff) << 8;
                    }
                    else {
                      lVar26 = (**(code **)(*(long *)param_1[1] + 0x68))
                                         ((long *)param_1[1],
                                          *(ulong *)(*(long *)(param_1[4] + 0x18) +
                                                    ((ulong)(uint)puVar14[1] & 0x7fffffff) * 0x10) &
                                          0xfffffffffffffff8);
                      if (lVar26 != 0) {
                        FUN_00a80714(param_1[4],puVar14[1],lVar26);
                        goto LAB_00b1fd58;
                      }
LAB_00b1fe84:
                      uVar13 = FUN_00a5ac9c(param_2,iVar32,*param_1,param_1[1]);
                      if (uVar13 == 0) {
                        uVar13 = uVar21 & 0xfffffffffffffff8;
                      }
                      uVar8 = FUN_00a828cc(param_1[4],uVar13,"",0);
                      lVar26 = *(long *)(*param_1 + 8) + 0x3c0;
                      uVar25 = *(undefined8 *)(param_4 + 0x38);
                      if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
                        local_50 = (ulong *)FUN_00a510d4(uVar25,lVar26,param_2 + 9,0);
                        FUN_00a240d8(param_4 + 0x10,local_50);
                        uVar21 = *param_2;
                        local_50[1] = (ulong)param_2;
                        *local_50 = *local_50 & 7 | uVar21 & 0xfffffffffffffff8;
                        *(ulong **)((uVar21 & 0xfffffffffffffff8) + 8) = local_50;
                        *param_2 = (ulong)local_50 | *param_2 & 7;
                        uStack_18 = 0;
                        uStack_14 = 0;
                        local_10 = 0;
                        local_8 = 0;
                        local_20 = 0x1000000;
                        local_1c = uVar8;
                        FUN_00a5f49c(local_50,uVar25,&local_20);
                      }
                      else {
                        local_50 = (ulong *)FUN_00a510d4(uVar25,lVar26,param_2 + 9,0);
                        FUN_00a251c8(param_4,param_2,local_50);
                        uStack_18 = 0;
                        uStack_14 = 0;
                        local_10 = 0;
                        local_8 = 0;
                        local_20 = 0x1000000;
                        local_1c = uVar8;
                        FUN_00a5f49c(local_50,uVar25,&local_20);
                      }
                      local_1c = puVar14[1];
                      local_20 = (puVar14[2] & 0xfff) << 8;
                      uStack_18 = 0;
                      uStack_14 = 0;
                      local_10 = 0;
                      local_8 = 0;
                      FUN_00a5f49c(local_50,uVar25,&local_20);
                      *puVar14 = 0xfffffffe;
                      iVar28 = (int)param_5[1];
                      iVar17 = iVar28 + -1;
                      uVar16 = *(uint *)(param_5 + 2);
                      iVar20 = *(int *)((long)param_5 + 0xc) + 1;
                      uStack_18 = 0;
                      *(int *)(param_5 + 1) = iVar17;
                      *(int *)((long)param_5 + 0xc) = iVar20;
                      piVar18 = (int *)*param_5;
                      local_20 = uVar9;
                      if (uVar16 == 0) {
LAB_00b20700:
                        uVar9 = uVar16 * 2 - 1;
                        uVar9 = uVar9 | uVar9 >> 1;
                        uVar9 = uVar9 | uVar9 >> 2;
                        uVar9 = uVar9 | uVar9 >> 4;
                        uVar9 = uVar9 | uVar9 >> 8;
                        uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
                        if (uVar9 < 0x40) {
                          uVar9 = 0x40;
                        }
                        *(uint *)(param_5 + 2) = uVar9;
                        local_1c = uVar8;
                        puVar14 = operator_new((ulong)uVar9 * 0xc);
                        *param_5 = (long)puVar14;
                        if (piVar18 == (int *)0x0) {
                          *(undefined4 *)(param_5 + 1) = 0;
                          *(undefined4 *)((long)param_5 + 0xc) = 0;
                          puVar1 = puVar14 + (ulong)*(uint *)(param_5 + 2) * 3;
                          for (; puVar14 != puVar1; puVar14 = puVar14 + 3) {
                            if (puVar14 != (undefined4 *)0x0) {
                              *puVar14 = 0xffffffff;
                            }
                          }
                        }
                        else {
                          *(undefined4 *)(param_5 + 1) = 0;
                          *(undefined4 *)((long)param_5 + 0xc) = 0;
                          puVar1 = puVar14 + (ulong)*(uint *)(param_5 + 2) * 3;
                          for (; piVar4 = piVar18, puVar14 != puVar1; puVar14 = puVar14 + 3) {
                            if (puVar14 != (undefined4 *)0x0) {
                              *puVar14 = 0xffffffff;
                            }
                          }
                          for (; piVar4 != piVar18 + (ulong)uVar16 * 3; piVar4 = piVar4 + 3) {
                            iVar20 = *piVar4;
                            if (1 < iVar20 + 2U) {
                              lVar26 = *param_5;
                              if ((int)param_5[2] == 0) goto LAB_00b201b8;
                              uVar7 = (int)param_5[2] - 1;
                              uVar9 = iVar20 * 0x25 & uVar7;
                              piVar24 = (int *)(lVar26 + (ulong)uVar9 * 0xc);
                              iVar28 = *(int *)(lVar26 + (ulong)uVar9 * 0xc);
                              if ((iVar20 != iVar28) && (iVar28 != -1)) {
                                iVar17 = 1;
                                piVar29 = (int *)0x0;
                                do {
                                  if ((piVar29 == (int *)0x0) && (iVar28 == -2)) {
                                    piVar29 = piVar24;
                                  }
                                  uVar9 = uVar9 + iVar17 & uVar7;
                                  iVar17 = iVar17 + 1;
                                  piVar24 = (int *)(lVar26 + (ulong)uVar9 * 0xc);
                                  iVar28 = *(int *)(lVar26 + (ulong)uVar9 * 0xc);
                                  if (iVar20 == iVar28) goto LAB_00b207cc;
                                } while (iVar28 != -1);
                                if (piVar29 != (int *)0x0) {
                                  piVar24 = piVar29;
                                }
                              }
LAB_00b207cc:
                              *piVar24 = iVar20;
                              *(undefined8 *)(piVar24 + 1) = *(undefined8 *)(piVar4 + 1);
                              *(int *)(param_5 + 1) = (int)param_5[1] + 1;
                            }
                          }
                          operator_delete(piVar18);
                        }
LAB_00b20638:
                        FUN_00b1f8a0(param_5,&local_20,&local_28);
                        iVar17 = (int)param_5[1];
                        puVar27 = local_28;
LAB_00b205b8:
                        *(int *)(param_5 + 1) = iVar17 + 1;
                        if (*puVar27 != 0xffffffff) {
                          *(int *)((long)param_5 + 0xc) = *(int *)((long)param_5 + 0xc) + -1;
                        }
                        *puVar27 = local_20;
                        *(ulong *)(puVar27 + 1) = CONCAT44(uStack_18,local_1c);
                      }
                      else {
                        uVar7 = uVar9 * 0x25 & uVar16 - 1;
                        puVar23 = (uint *)(piVar18 + (ulong)uVar7 * 3);
                        uVar10 = piVar18[(ulong)uVar7 * 3];
                        local_1c = uVar8;
                        if (uVar9 != uVar10) {
                          if (uVar10 == 0xffffffff) {
LAB_00b20594:
                            puVar27 = puVar23;
                          }
                          else {
                            iVar30 = 1;
                            puVar27 = (uint *)0x0;
                            do {
                              if ((puVar27 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                                puVar27 = puVar23;
                              }
                              uVar7 = uVar7 + iVar30 & uVar16 - 1;
                              iVar30 = iVar30 + 1;
                              puVar23 = (uint *)(piVar18 + (ulong)uVar7 * 3);
                              uVar10 = piVar18[(ulong)uVar7 * 3];
                              if (uVar9 == uVar10) goto LAB_00b20040;
                            } while (uVar10 != 0xffffffff);
                            if (puVar27 == (uint *)0x0) goto LAB_00b20594;
                          }
                          if (uVar16 * 3 <= (uint)(iVar28 * 4)) goto LAB_00b20700;
                          if ((uVar16 - iVar28) - iVar20 <= uVar16 >> 3) {
                            FUN_00b1f950(param_5);
                            goto LAB_00b20638;
                          }
                          goto LAB_00b205b8;
                        }
                      }
LAB_00b20040:
                      FUN_00a78440(puVar15,uVar8);
                    }
                    *(byte *)((long)puVar15 + 3) = *(byte *)((long)puVar15 + 3) & 0xfb;
                  }
                }
                else if (*(uint *)(lVar26 + lVar19) != 0xffffffff) {
                  iVar20 = 1;
                  do {
                    uVar7 = uVar7 + iVar20 & uVar16 - 1;
                    iVar20 = iVar20 + 1;
                    lVar19 = (ulong)uVar7 * 0xc;
                    if (uVar9 == *(uint *)(lVar26 + lVar19)) goto LAB_00b1fce4;
                  } while (*(uint *)(lVar26 + lVar19) != 0xffffffff);
                }
              }
            }
            else {
              uVar7 = FUN_00a828cc(param_1[4],
                                   *(ulong *)(*(long *)(param_1[4] + 0x18) +
                                             ((ulong)uVar9 & 0x7fffffff) * 0x10) &
                                   0xfffffffffffffff8,"",0);
              FUN_00a78440(puVar15,uVar7);
              uVar16 = *(uint *)(param_5 + 2);
              piVar18 = (int *)*param_5;
              if (uVar16 == 0) {
LAB_00b200a4:
                uVar10 = uVar16 * 2 - 1;
                uVar10 = uVar10 | uVar10 >> 1;
                uVar10 = uVar10 | uVar10 >> 2;
                uVar10 = uVar10 | uVar10 >> 4;
                uVar10 = uVar10 | uVar10 >> 8;
                uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
                if (uVar10 < 0x40) {
                  uVar10 = 0x40;
                }
                *(uint *)(param_5 + 2) = uVar10;
                puVar14 = operator_new((ulong)uVar10 * 0xc);
                *param_5 = (long)puVar14;
                if (piVar18 == (int *)0x0) {
                  uVar16 = *(uint *)(param_5 + 2);
                  *(undefined4 *)(param_5 + 1) = 0;
                  *(undefined4 *)((long)param_5 + 0xc) = 0;
                  puVar1 = puVar14 + (ulong)uVar16 * 3;
                  if (puVar14 != puVar1) {
                    do {
                      if (puVar14 != (undefined4 *)0x0) {
                        *puVar14 = 0xffffffff;
                      }
                      puVar14 = puVar14 + 3;
                    } while (puVar1 != puVar14);
                    uVar16 = *(uint *)(param_5 + 2);
                  }
                }
                else {
                  *(undefined4 *)(param_5 + 1) = 0;
                  *(undefined4 *)((long)param_5 + 0xc) = 0;
                  puVar1 = puVar14 + (ulong)*(uint *)(param_5 + 2) * 3;
                  for (; piVar4 = piVar18, puVar14 != puVar1; puVar14 = puVar14 + 3) {
                    if (puVar14 != (undefined4 *)0x0) {
                      *puVar14 = 0xffffffff;
                    }
                  }
                  for (; piVar4 != piVar18 + (ulong)uVar16 * 3; piVar4 = piVar4 + 3) {
                    iVar20 = *piVar4;
                    if (1 < iVar20 + 2U) {
                      lVar26 = *param_5;
                      if ((int)param_5[2] == 0) goto LAB_00b201b8;
                      uVar22 = (int)param_5[2] - 1;
                      uVar10 = iVar20 * 0x25 & uVar22;
                      piVar24 = (int *)(lVar26 + (ulong)uVar10 * 0xc);
                      iVar28 = *(int *)(lVar26 + (ulong)uVar10 * 0xc);
                      if ((iVar20 != iVar28) && (iVar28 != -1)) {
                        iVar17 = 1;
                        piVar29 = (int *)0x0;
                        do {
                          if ((piVar29 == (int *)0x0) && (iVar28 == -2)) {
                            piVar29 = piVar24;
                          }
                          uVar10 = uVar10 + iVar17 & uVar22;
                          iVar17 = iVar17 + 1;
                          piVar24 = (int *)(lVar26 + (ulong)uVar10 * 0xc);
                          iVar28 = *(int *)(lVar26 + (ulong)uVar10 * 0xc);
                          if (iVar20 == iVar28) goto LAB_00b20178;
                        } while (iVar28 != -1);
                        if (piVar29 != (int *)0x0) {
                          piVar24 = piVar29;
                        }
                      }
LAB_00b20178:
                      *piVar24 = iVar20;
                      *(undefined8 *)(piVar24 + 1) = *(undefined8 *)(piVar4 + 1);
                      *(int *)(param_5 + 1) = (int)param_5[1] + 1;
                    }
                  }
                  operator_delete(piVar18);
                  uVar16 = *(uint *)(param_5 + 2);
                }
                lVar26 = *param_5;
                if (uVar16 == 0) {
LAB_00b2045c:
                  *(int *)(param_5 + 1) = (int)param_5[1] + 1;
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0xb20474);
                  (*pcVar5)();
                }
                uVar10 = uVar9 * 0x25 & uVar16 - 1;
                puVar15 = (uint *)(lVar26 + (ulong)uVar10 * 0xc);
                uVar22 = *(uint *)(lVar26 + (ulong)uVar10 * 0xc);
                if ((uVar9 == uVar22) || (uVar22 == 0xffffffff)) {
LAB_00b20450:
                  iVar20 = (int)param_5[1] + 1;
                }
                else {
                  iVar20 = 1;
                  puVar23 = (uint *)0x0;
                  do {
                    if ((puVar23 == (uint *)0x0) && (uVar22 == 0xfffffffe)) {
                      puVar23 = puVar15;
                    }
                    uVar10 = uVar10 + iVar20 & uVar16 - 1;
                    iVar20 = iVar20 + 1;
                    puVar15 = (uint *)(lVar26 + (ulong)uVar10 * 0xc);
                    uVar22 = *(uint *)(lVar26 + (ulong)uVar10 * 0xc);
                    if (uVar9 == uVar22) goto LAB_00b20450;
                  } while (uVar22 != 0xffffffff);
LAB_00b204f8:
                  if (puVar23 == (uint *)0x0) goto LAB_00b20450;
                  iVar20 = (int)param_5[1] + 1;
                  puVar15 = puVar23;
                }
LAB_00b2024c:
                *(int *)(param_5 + 1) = iVar20;
                if (*puVar15 != 0xffffffff) {
                  *(int *)((long)param_5 + 0xc) = *(int *)((long)param_5 + 0xc) + -1;
                }
                *puVar15 = uVar9;
                puVar15[1] = uVar7;
                puVar15[2] = 0;
              }
              else {
                uVar3 = uVar16 - 1;
                uVar10 = uVar9 * 0x25 & uVar3;
                puVar15 = (uint *)(piVar18 + (ulong)uVar10 * 3);
                uVar22 = piVar18[(ulong)uVar10 * 3];
                if (uVar9 != uVar22) {
                  if (uVar22 != 0xffffffff) {
                    iVar20 = 1;
                    puVar23 = (uint *)0x0;
                    do {
                      if ((puVar23 == (uint *)0x0) && (uVar22 == 0xfffffffe)) {
                        puVar23 = puVar15;
                      }
                      uVar10 = uVar10 + iVar20 & uVar3;
                      iVar20 = iVar20 + 1;
                      puVar15 = (uint *)(piVar18 + (ulong)uVar10 * 3);
                      uVar22 = piVar18[(ulong)uVar10 * 3];
                      if (uVar9 == uVar22) goto LAB_00b1fc4c;
                    } while (uVar22 != 0xffffffff);
                    if (puVar23 != (uint *)0x0) {
                      puVar15 = puVar23;
                    }
                  }
                  iVar20 = (int)param_5[1] + 1;
                  if (uVar16 * 3 <= (uint)(iVar20 * 4)) goto LAB_00b200a4;
                  if (uVar16 >> 3 < (uVar16 - *(int *)((long)param_5 + 0xc)) - iVar20)
                  goto LAB_00b2024c;
                  uVar3 = uVar3 | uVar3 >> 1;
                  uVar3 = uVar3 | uVar3 >> 2;
                  uVar3 = uVar3 | uVar3 >> 4;
                  uVar3 = uVar3 | uVar3 >> 8;
                  uVar10 = (uVar3 | uVar3 >> 0x10) + 1;
                  if (uVar10 < 0x40) {
                    uVar10 = 0x40;
                  }
                  *(uint *)(param_5 + 2) = uVar10;
                  puVar14 = operator_new((ulong)uVar10 * 0xc);
                  *param_5 = (long)puVar14;
                  if (piVar18 == (int *)0x0) {
                    uVar16 = *(uint *)(param_5 + 2);
                    *(undefined4 *)(param_5 + 1) = 0;
                    *(undefined4 *)((long)param_5 + 0xc) = 0;
                    puVar1 = puVar14 + (ulong)uVar16 * 3;
                    if (puVar14 != puVar1) {
                      do {
                        if (puVar14 != (undefined4 *)0x0) {
                          *puVar14 = 0xffffffff;
                        }
                        puVar14 = puVar14 + 3;
                      } while (puVar1 != puVar14);
                      uVar16 = *(uint *)(param_5 + 2);
                    }
                  }
                  else {
                    *(undefined4 *)(param_5 + 1) = 0;
                    *(undefined4 *)((long)param_5 + 0xc) = 0;
                    puVar1 = puVar14 + (ulong)*(uint *)(param_5 + 2) * 3;
                    for (; piVar4 = piVar18, puVar14 != puVar1; puVar14 = puVar14 + 3) {
                      if (puVar14 != (undefined4 *)0x0) {
                        *puVar14 = 0xffffffff;
                      }
                    }
                    for (; piVar4 != piVar18 + (ulong)uVar16 * 3; piVar4 = piVar4 + 3) {
                      iVar20 = *piVar4;
                      if (1 < iVar20 + 2U) {
                        lVar26 = *param_5;
                        if ((int)param_5[2] == 0) {
LAB_00b201b8:
                          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1000,0xb201c4);
                          (*pcVar5)();
                        }
                        uVar22 = (int)param_5[2] - 1;
                        uVar10 = iVar20 * 0x25 & uVar22;
                        piVar24 = (int *)(lVar26 + (ulong)uVar10 * 0xc);
                        iVar28 = *(int *)(lVar26 + (ulong)uVar10 * 0xc);
                        if ((iVar20 != iVar28) && (iVar28 != -1)) {
                          iVar17 = 1;
                          piVar29 = (int *)0x0;
                          do {
                            if ((piVar29 == (int *)0x0) && (iVar28 == -2)) {
                              piVar29 = piVar24;
                            }
                            uVar10 = uVar10 + iVar17 & uVar22;
                            iVar17 = iVar17 + 1;
                            piVar24 = (int *)(lVar26 + (ulong)uVar10 * 0xc);
                            iVar28 = *(int *)(lVar26 + (ulong)uVar10 * 0xc);
                            if (iVar20 == iVar28) goto LAB_00b203c8;
                          } while (iVar28 != -1);
                          if (piVar29 != (int *)0x0) {
                            piVar24 = piVar29;
                          }
                        }
LAB_00b203c8:
                        *piVar24 = iVar20;
                        *(undefined8 *)(piVar24 + 1) = *(undefined8 *)(piVar4 + 1);
                        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
                      }
                    }
                    operator_delete(piVar18);
                    uVar16 = *(uint *)(param_5 + 2);
                  }
                  lVar26 = *param_5;
                  if (uVar16 == 0) goto LAB_00b2045c;
                  uVar21 = (ulong)(uVar9 * 0x25 & uVar16 - 1);
                  puVar15 = (uint *)(lVar26 + uVar21 * 0xc);
                  uVar10 = *(uint *)(lVar26 + uVar21 * 0xc);
                  if ((uVar9 != uVar10) && (uVar10 != 0xffffffff)) {
                    iVar20 = 1;
                    puVar23 = (uint *)0x0;
                    do {
                      if ((puVar23 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                        puVar23 = puVar15;
                      }
                      uVar21 = (ulong)((int)uVar21 + iVar20 & uVar16 - 1);
                      iVar20 = iVar20 + 1;
                      puVar15 = (uint *)(lVar26 + uVar21 * 0xc);
                      uVar10 = *(uint *)(lVar26 + uVar21 * 0xc);
                      if (uVar9 == uVar10) goto LAB_00b20450;
                    } while (uVar10 != 0xffffffff);
                    goto LAB_00b204f8;
                  }
                  goto LAB_00b20450;
                }
              }
LAB_00b1fc4c:
              cVar6 = FUN_00b1adf4(uVar9,param_3,param_1[4]);
              if (cVar6 != '\0') {
LAB_00b1fc6c:
                iVar32 = iVar32 + 1;
                lVar31 = lVar31 + 0x20;
                FUN_00b1e838(param_1,uVar9,uVar7,param_4);
                if (iVar32 == iVar2) {
                  return;
                }
                goto LAB_00b1fbbc;
              }
              if ((int)param_6[2] != 0) {
                uVar22 = (int)param_6[2] - 1;
                uVar16 = uVar9 * 0x25 & uVar22;
                uVar10 = *(uint *)(*param_6 + (ulong)uVar16 * 4);
                if (uVar9 == uVar10) goto LAB_00b1fc6c;
                if (uVar10 != 0xffffffff) {
                  iVar20 = 1;
                  do {
                    uVar16 = uVar16 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar16 = uVar16 & uVar22;
                    uVar10 = *(uint *)(*param_6 + (ulong)uVar16 * 4);
                    if (uVar9 == uVar10) goto LAB_00b1fc6c;
                  } while (uVar10 != 0xffffffff);
                }
              }
            }
          }
        }
        iVar32 = iVar32 + 1;
        lVar31 = lVar31 + 0x20;
        if (iVar32 == iVar2) {
          return;
        }
      } while( true );
    }
  }
  return;
}

