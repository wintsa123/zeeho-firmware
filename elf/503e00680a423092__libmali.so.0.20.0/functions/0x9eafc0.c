// 功能：功能未能确认；根据 *(undefined2 *)puVar26[3] 分派处理分支。
// rea decompile_all
// name: FUN_009eafc0
// address: 0x9eafc0
// body: available
// range: 0x9eafc0-0x9ebccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009eafc0(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  ulong *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  
  lVar10 = *param_1;
  lVar24 = *(long *)(lVar10 + 0x148);
  do {
    if (lVar10 + 0x140 == lVar24) {
      return;
    }
    puVar26 = *(undefined8 **)(lVar24 + 0x20);
    if ((undefined8 *)(lVar24 + 0x18) != puVar26) {
      puVar22 = (undefined8 *)0x0;
      puVar23 = (undefined8 *)0x0;
      lVar25 = 0;
      do {
        lVar7 = FUN_00eb16b4(puVar26 + 9);
        if ((lVar7 == 0) || (lVar25 == lVar7)) {
          puVar23 = puVar26;
          if (puVar26 != (undefined8 *)0x0) goto switchD_009eb060_caseD_2;
LAB_009eb170:
          while ((*(ushort *)((long)puVar26 + 0x36) >> 3 & 1) != 0) {
            puVar26 = (undefined8 *)puVar26[1];
          }
        }
        else {
          switch(*(undefined2 *)puVar26[3]) {
          case 2:
          case 3:
          case 4:
          case 6:
          case 9:
          case 0xc:
          case 0xd:
          case 0x11:
          case 0x12:
            break;
          default:
            if (puVar22 == (undefined8 *)0x0) {
              puVar22 = puVar26;
              puVar23 = puVar26;
              lVar25 = lVar7;
            }
            else {
              uVar4 = *(uint *)(param_3 + 2);
              puVar14 = (ulong *)*param_3;
              uVar6 = (uint)puVar22;
              if (uVar4 == 0) {
LAB_009eb2ec:
                uVar5 = uVar4 * 2 - 1;
                uVar5 = uVar5 | uVar5 >> 1;
                uVar5 = uVar5 | uVar5 >> 2;
                uVar5 = uVar5 | uVar5 >> 4;
                uVar5 = uVar5 | uVar5 >> 8;
                uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                if (uVar5 < 0x40) {
                  uVar5 = 0x40;
                }
                *(uint *)(param_3 + 2) = uVar5;
                puVar8 = operator_new((ulong)uVar5 << 4);
                *(undefined4 *)(param_3 + 1) = 0;
                *param_3 = (long)puVar8;
                *(undefined4 *)((long)param_3 + 0xc) = 0;
                uVar5 = *(uint *)(param_3 + 2);
                if (puVar14 == (ulong *)0x0) {
                  puVar15 = puVar8 + (ulong)uVar5 * 2;
                  if (puVar8 != puVar15) {
                    do {
                      if (puVar8 != (undefined8 *)0x0) {
                        *puVar8 = 0xfffffffffffffff8;
                      }
                      puVar8 = puVar8 + 2;
                    } while (puVar15 != puVar8);
                    goto LAB_009eb508;
                  }
                  iVar17 = 1;
                }
                else {
                  puVar15 = puVar8 + (ulong)uVar5 * 2;
                  for (; puVar13 = puVar14, puVar8 != puVar15; puVar8 = puVar8 + 2) {
                    if (puVar8 != (undefined8 *)0x0) {
                      *puVar8 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar13 != puVar14 + (ulong)uVar4 * 2; puVar13 = puVar13 + 2) {
                    uVar18 = *puVar13;
                    if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                      lVar20 = *param_3;
                      if ((int)param_3[2] == 0) goto LAB_009eb3ec;
                      uVar5 = (int)param_3[2] - 1;
                      uVar12 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5
                                      );
                      puVar27 = (ulong *)(lVar20 + uVar12 * 0x10);
                      uVar11 = *(ulong *)(lVar20 + uVar12 * 0x10);
                      if ((uVar18 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                        iVar17 = 1;
                        puVar16 = (ulong *)0x0;
                        do {
                          if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                            puVar16 = puVar27;
                          }
                          uVar2 = (int)uVar12 + iVar17;
                          iVar17 = iVar17 + 1;
                          uVar12 = (ulong)(uVar2 & uVar5);
                          puVar27 = (ulong *)(lVar20 + uVar12 * 0x10);
                          uVar11 = *(ulong *)(lVar20 + uVar12 * 0x10);
                          if (uVar18 == uVar11) goto LAB_009eb3a8;
                        } while (uVar11 != 0xfffffffffffffff8);
                        if (puVar16 != (ulong *)0x0) {
                          puVar27 = puVar16;
                        }
                      }
LAB_009eb3a8:
                      *puVar27 = uVar18;
                      puVar27[1] = puVar13[1];
                      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                    }
                  }
                  operator_delete(puVar14);
LAB_009eb508:
                  puVar8 = (undefined8 *)*param_3;
                  uVar5 = *(uint *)(param_3 + 2);
                  iVar17 = (int)param_3[1] + 1;
                }
                if (uVar5 == 0) {
LAB_009eb554:
                  *(int *)(param_3 + 1) = iVar17;
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0x9eb564);
                  (*pcVar3)();
                }
                uVar18 = (ulong)(uVar5 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
                puVar14 = puVar8 + uVar18 * 2;
                puVar15 = (undefined8 *)puVar8[uVar18 * 2];
                puVar27 = puVar14;
                if (puVar15 != puVar22) {
                  if (puVar15 != (undefined8 *)&DAT_fffffffffffffff8) {
                    iVar19 = 1;
                    puVar13 = (ulong *)0x0;
                    do {
                      if ((puVar13 == (ulong *)0x0) &&
                         (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
                        puVar13 = puVar14;
                      }
                      uVar4 = (int)uVar18 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar18 = (ulong)(uVar4 & uVar5 - 1);
                      puVar14 = puVar8 + uVar18 * 2;
                      puVar15 = (undefined8 *)puVar8[uVar18 * 2];
                      puVar27 = puVar14;
                      if (puVar15 == puVar22) goto LAB_009eb0d0;
                    } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
                    puVar27 = puVar13;
                    if (puVar13 != (ulong *)0x0) goto LAB_009eb0d0;
                  }
                  puVar27 = puVar14;
                }
LAB_009eb0d0:
                *(int *)(param_3 + 1) = iVar17;
                if (*puVar27 != 0xfffffffffffffff8) {
                  *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
                }
                *puVar27 = (ulong)puVar22;
                puVar27[1] = 0;
              }
              else {
                uVar2 = uVar4 - 1;
                uVar5 = (uint)((ulong)puVar22 >> 4) & 0xfffffff ^ uVar6 >> 9;
                uVar18 = (ulong)(uVar5 & uVar2);
                puVar13 = puVar14 + uVar18 * 2;
                puVar8 = (undefined8 *)puVar14[uVar18 * 2];
                puVar27 = puVar13;
                if (puVar8 != puVar22) {
                  if (puVar8 != (undefined8 *)&DAT_fffffffffffffff8) {
                    iVar17 = 1;
                    puVar13 = (ulong *)0x0;
                    do {
                      if ((puVar13 == (ulong *)0x0) &&
                         (puVar8 == (undefined8 *)&DAT_fffffffffffffff0)) {
                        puVar13 = puVar27;
                      }
                      uVar1 = (int)uVar18 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar18 = (ulong)(uVar1 & uVar2);
                      puVar27 = puVar14 + uVar18 * 2;
                      puVar8 = (undefined8 *)puVar14[uVar18 * 2];
                      if (puVar8 == puVar22) goto LAB_009eb0f4;
                    } while (puVar8 != (undefined8 *)&DAT_fffffffffffffff8);
                    if (puVar13 == (ulong *)0x0) {
                      puVar13 = puVar27;
                    }
                  }
                  iVar17 = (int)param_3[1] + 1;
                  if (uVar4 * 3 <= (uint)(iVar17 * 4)) goto LAB_009eb2ec;
                  puVar27 = puVar13;
                  if ((uVar4 - *(int *)((long)param_3 + 0xc)) - iVar17 <= uVar4 >> 3) {
                    uVar2 = uVar2 | uVar2 >> 1;
                    uVar2 = uVar2 | uVar2 >> 2;
                    uVar2 = uVar2 | uVar2 >> 4;
                    uVar2 = uVar2 | uVar2 >> 8;
                    uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
                    if (uVar6 < 0x40) {
                      uVar6 = 0x40;
                    }
                    *(uint *)(param_3 + 2) = uVar6;
                    puVar8 = operator_new((ulong)uVar6 << 4);
                    *param_3 = (long)puVar8;
                    if (puVar14 == (ulong *)0x0) {
                      uVar4 = *(uint *)(param_3 + 2);
                      *(undefined4 *)(param_3 + 1) = 0;
                      *(undefined4 *)((long)param_3 + 0xc) = 0;
                      puVar15 = puVar8 + (ulong)uVar4 * 2;
                      if (puVar8 == puVar15) {
                        iVar17 = 1;
                      }
                      else {
                        do {
                          if (puVar8 != (undefined8 *)0x0) {
                            *puVar8 = 0xfffffffffffffff8;
                          }
                          puVar8 = puVar8 + 2;
                        } while (puVar15 != puVar8);
                        puVar8 = (undefined8 *)*param_3;
                        uVar4 = *(uint *)(param_3 + 2);
                        iVar17 = (int)param_3[1] + 1;
                      }
                    }
                    else {
                      *(undefined4 *)(param_3 + 1) = 0;
                      *(undefined4 *)((long)param_3 + 0xc) = 0;
                      puVar15 = puVar8 + (ulong)*(uint *)(param_3 + 2) * 2;
                      for (; puVar13 = puVar14, puVar8 != puVar15; puVar8 = puVar8 + 2) {
                        if (puVar8 != (undefined8 *)0x0) {
                          *puVar8 = 0xfffffffffffffff8;
                        }
                      }
                      for (; puVar13 != puVar14 + (ulong)uVar4 * 2; puVar13 = puVar13 + 2) {
                        uVar18 = *puVar13;
                        if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                          lVar20 = *param_3;
                          if ((int)param_3[2] == 0) goto LAB_009eb3ec;
                          uVar6 = (int)param_3[2] - 1;
                          uVar12 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) &
                                          uVar6);
                          puVar27 = (ulong *)(lVar20 + uVar12 * 0x10);
                          uVar11 = *(ulong *)(lVar20 + uVar12 * 0x10);
                          puVar16 = puVar27;
                          if (uVar18 != uVar11) {
                            if (uVar11 != 0xfffffffffffffff8) {
                              iVar17 = 1;
                              puVar21 = (ulong *)0x0;
                              do {
                                if ((puVar21 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                                  puVar21 = puVar27;
                                }
                                uVar2 = (int)uVar12 + iVar17;
                                iVar17 = iVar17 + 1;
                                uVar12 = (ulong)(uVar2 & uVar6);
                                puVar27 = (ulong *)(lVar20 + uVar12 * 0x10);
                                uVar11 = *(ulong *)(lVar20 + uVar12 * 0x10);
                                puVar16 = puVar27;
                                if (uVar18 == uVar11) goto LAB_009eb4b8;
                              } while (uVar11 != 0xfffffffffffffff8);
                              puVar16 = puVar21;
                              if (puVar21 != (ulong *)0x0) goto LAB_009eb4b8;
                            }
                            puVar16 = puVar27;
                          }
LAB_009eb4b8:
                          *puVar16 = uVar18;
                          puVar16[1] = puVar13[1];
                          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                        }
                      }
                      operator_delete(puVar14);
                      puVar8 = (undefined8 *)*param_3;
                      uVar4 = *(uint *)(param_3 + 2);
                      iVar17 = (int)param_3[1] + 1;
                    }
                    if (uVar4 == 0) goto LAB_009eb554;
                    uVar18 = (ulong)(uVar4 - 1 & uVar5);
                    puVar27 = puVar8 + uVar18 * 2;
                    puVar15 = (undefined8 *)puVar8[uVar18 * 2];
                    if ((puVar15 != puVar22) && (puVar15 != (undefined8 *)&DAT_fffffffffffffff8)) {
                      iVar19 = 1;
                      puVar14 = (ulong *)0x0;
                      do {
                        if ((puVar14 == (ulong *)0x0) &&
                           (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
                          puVar14 = puVar27;
                        }
                        uVar6 = (int)uVar18 + iVar19;
                        iVar19 = iVar19 + 1;
                        uVar18 = (ulong)(uVar6 & uVar4 - 1);
                        puVar27 = puVar8 + uVar18 * 2;
                        puVar15 = (undefined8 *)puVar8[uVar18 * 2];
                        if (puVar15 == puVar22) goto LAB_009eb0d0;
                      } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
                      if (puVar14 == (ulong *)0x0) {
                        puVar14 = puVar27;
                      }
                      puVar27 = puVar14;
                    }
                  }
                  goto LAB_009eb0d0;
                }
              }
LAB_009eb0f4:
              if (lVar25 == 0) {
                uVar18 = 0;
              }
              else {
                uVar9 = 0;
                puVar8 = (undefined8 *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8);
                if (*(uint *)(lVar25 + 8) == 2) {
                  uVar9 = puVar8[1];
                }
                uVar18 = FUN_009eae8c(param_1,*puVar8,uVar9);
              }
              puVar27[1] = uVar18;
              uVar4 = *(uint *)(param_2 + 1);
              if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
                FUN_009a5ac4(param_2,0);
                uVar4 = *(uint *)(param_2 + 1);
              }
              lVar25 = *param_2 + (ulong)uVar4 * 0x10;
              if (lVar25 != 0) {
                *(undefined8 **)(*param_2 + (ulong)uVar4 * 0x10) = puVar22;
                *(undefined8 **)(lVar25 + 8) = puVar23;
                uVar4 = *(uint *)(param_2 + 1);
              }
              *(uint *)(param_2 + 1) = uVar4 + 1;
              puVar22 = puVar26;
              puVar23 = puVar26;
              lVar25 = lVar7;
            }
          }
switchD_009eb060_caseD_2:
          if (((uint)*puVar26 >> 2 & 1) == 0) goto LAB_009eb170;
        }
        puVar26 = (undefined8 *)puVar26[1];
      } while ((undefined8 *)(lVar24 + 0x18) != puVar26);
      if (((puVar22 != (undefined8 *)0x0) && (puVar23 != (undefined8 *)0x0)) && (lVar25 != 0)) {
        uVar4 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
          FUN_009a5ac4(param_2,0);
          uVar4 = *(uint *)(param_2 + 1);
        }
        lVar7 = *param_2 + (ulong)uVar4 * 0x10;
        if (lVar7 != 0) {
          *(undefined8 **)(*param_2 + (ulong)uVar4 * 0x10) = puVar22;
          *(undefined8 **)(lVar7 + 8) = puVar23;
          uVar4 = *(uint *)(param_2 + 1);
        }
        *(uint *)(param_2 + 1) = uVar4 + 1;
        uVar4 = *(uint *)(param_3 + 2);
        puVar14 = (ulong *)*param_3;
        uVar6 = (uint)puVar22;
        if (uVar4 == 0) {
LAB_009eb6a4:
          uVar5 = uVar4 * 2 - 1;
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          *(uint *)(param_3 + 2) = uVar5;
          puVar26 = operator_new((ulong)uVar5 << 4);
          *param_3 = (long)puVar26;
          if (puVar14 == (ulong *)0x0) {
            uVar4 = *(uint *)(param_3 + 2);
            *(undefined4 *)(param_3 + 1) = 0;
            *(undefined4 *)((long)param_3 + 0xc) = 0;
            puVar23 = puVar26 + (ulong)uVar4 * 2;
            if (puVar26 != puVar23) {
              do {
                if (puVar26 != (undefined8 *)0x0) {
                  *puVar26 = 0xfffffffffffffff8;
                }
                puVar26 = puVar26 + 2;
              } while (puVar23 != puVar26);
              goto LAB_009eb79c;
            }
            iVar17 = 1;
          }
          else {
            *(undefined4 *)(param_3 + 1) = 0;
            *(undefined4 *)((long)param_3 + 0xc) = 0;
            puVar23 = puVar26 + (ulong)*(uint *)(param_3 + 2) * 2;
            for (; puVar26 != puVar23; puVar26 = puVar26 + 2) {
              if (puVar26 != (undefined8 *)0x0) {
                *puVar26 = 0xfffffffffffffff8;
              }
            }
            for (puVar13 = puVar14; puVar13 != puVar14 + (ulong)uVar4 * 2; puVar13 = puVar13 + 2) {
              uVar18 = *puVar13;
              if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                lVar7 = *param_3;
                if ((int)param_3[2] == 0) {
LAB_009eb3ec:
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0x9eb3f8);
                  uRam0000000000000000 = uVar18;
                  (*pcVar3)();
                }
                uVar5 = (int)param_3[2] - 1;
                uVar12 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5);
                puVar27 = (ulong *)(lVar7 + uVar12 * 0x10);
                uVar11 = *(ulong *)(lVar7 + uVar12 * 0x10);
                if ((uVar18 == uVar11) || (uVar11 == 0xfffffffffffffff8)) {
LAB_009eb76c:
                  puVar16 = puVar27;
                }
                else {
                  iVar17 = 1;
                  puVar16 = (ulong *)0x0;
                  do {
                    if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                      puVar16 = puVar27;
                    }
                    uVar2 = (int)uVar12 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar12 = (ulong)(uVar2 & uVar5);
                    puVar27 = (ulong *)(lVar7 + uVar12 * 0x10);
                    uVar11 = *(ulong *)(lVar7 + uVar12 * 0x10);
                    if (uVar18 == uVar11) goto LAB_009eb76c;
                  } while (uVar11 != 0xfffffffffffffff8);
                  if (puVar16 == (ulong *)0x0) goto LAB_009eb76c;
                }
                *puVar16 = uVar18;
                puVar16[1] = puVar13[1];
                *(int *)(param_3 + 1) = (int)param_3[1] + 1;
              }
            }
            operator_delete(puVar14);
LAB_009eb79c:
            puVar26 = (undefined8 *)*param_3;
            uVar4 = *(uint *)(param_3 + 2);
            iVar17 = (int)param_3[1] + 1;
          }
          if (uVar4 == 0) {
LAB_009eb7dc:
            *(int *)(param_3 + 1) = iVar17;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x9eb7ec);
            (*pcVar3)();
          }
          uVar18 = (ulong)(uVar4 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
          puVar14 = puVar26 + uVar18 * 2;
          puVar23 = (undefined8 *)puVar26[uVar18 * 2];
          if ((puVar23 == puVar22) || (puVar23 == (undefined8 *)&DAT_fffffffffffffff8)) {
LAB_009eb7d4:
            puVar27 = puVar14;
          }
          else {
            iVar19 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (puVar23 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar27 = puVar14;
              }
              uVar6 = (int)uVar18 + iVar19;
              iVar19 = iVar19 + 1;
              uVar18 = (ulong)(uVar6 & uVar4 - 1);
              puVar14 = puVar26 + uVar18 * 2;
              puVar23 = (undefined8 *)puVar26[uVar18 * 2];
              if (puVar23 == puVar22) goto LAB_009eb7d4;
            } while (puVar23 != (undefined8 *)&DAT_fffffffffffffff8);
LAB_009eba04:
            if (puVar27 == (ulong *)0x0) {
              puVar27 = puVar14;
            }
          }
LAB_009eb650:
          *(int *)(param_3 + 1) = iVar17;
          if (*puVar27 != 0xfffffffffffffff8) {
            *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
          }
          *puVar27 = (ulong)puVar22;
          puVar27[1] = 0;
        }
        else {
          uVar2 = uVar4 - 1;
          uVar5 = (uint)((ulong)puVar22 >> 4) & 0xfffffff ^ uVar6 >> 9;
          uVar18 = (ulong)(uVar5 & uVar2);
          puVar13 = puVar14 + uVar18 * 2;
          puVar26 = (undefined8 *)puVar14[uVar18 * 2];
          puVar27 = puVar13;
          if (puVar26 != puVar22) {
            if (puVar26 != (undefined8 *)&DAT_fffffffffffffff8) {
              iVar17 = 1;
              puVar13 = (ulong *)0x0;
              do {
                if ((puVar13 == (ulong *)0x0) && (puVar26 == (undefined8 *)&DAT_fffffffffffffff0)) {
                  puVar13 = puVar27;
                }
                uVar1 = (int)uVar18 + iVar17;
                iVar17 = iVar17 + 1;
                uVar18 = (ulong)(uVar1 & uVar2);
                puVar27 = puVar14 + uVar18 * 2;
                puVar26 = (undefined8 *)puVar14[uVar18 * 2];
                if (puVar26 == puVar22) goto LAB_009eb1f8;
              } while (puVar26 != (undefined8 *)&DAT_fffffffffffffff8);
              if (puVar13 == (ulong *)0x0) {
                puVar13 = puVar27;
              }
            }
            iVar17 = (int)param_3[1] + 1;
            if (uVar4 * 3 <= (uint)(iVar17 * 4)) goto LAB_009eb6a4;
            puVar27 = puVar13;
            if ((uVar4 - *(int *)((long)param_3 + 0xc)) - iVar17 <= uVar4 >> 3) {
              uVar2 = uVar2 | uVar2 >> 1;
              uVar2 = uVar2 | uVar2 >> 2;
              uVar2 = uVar2 | uVar2 >> 4;
              uVar2 = uVar2 | uVar2 >> 8;
              uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
              if (uVar6 < 0x40) {
                uVar6 = 0x40;
              }
              *(uint *)(param_3 + 2) = uVar6;
              puVar26 = operator_new((ulong)uVar6 << 4);
              *param_3 = (long)puVar26;
              if (puVar14 == (ulong *)0x0) {
                uVar4 = *(uint *)(param_3 + 2);
                *(undefined4 *)(param_3 + 1) = 0;
                *(undefined4 *)((long)param_3 + 0xc) = 0;
                puVar23 = puVar26 + (ulong)uVar4 * 2;
                if (puVar26 == puVar23) {
                  iVar17 = 1;
                }
                else {
                  do {
                    if (puVar26 != (undefined8 *)0x0) {
                      *puVar26 = 0xfffffffffffffff8;
                    }
                    puVar26 = puVar26 + 2;
                  } while (puVar23 != puVar26);
                  puVar26 = (undefined8 *)*param_3;
                  uVar4 = *(uint *)(param_3 + 2);
                  iVar17 = (int)param_3[1] + 1;
                }
              }
              else {
                *(undefined4 *)(param_3 + 1) = 0;
                *(undefined4 *)((long)param_3 + 0xc) = 0;
                puVar23 = puVar26 + (ulong)*(uint *)(param_3 + 2) * 2;
                while( true ) {
                  puVar13 = puVar14;
                  uVar9 = uRam0000000000000000;
                  if (puVar26 == puVar23) break;
                  if (puVar26 != (undefined8 *)0x0) {
                    *puVar26 = 0xfffffffffffffff8;
                  }
                  puVar26 = puVar26 + 2;
                }
                for (; puVar13 != puVar14 + (ulong)uVar4 * 2; puVar13 = puVar13 + 2) {
                  uRam0000000000000000 = *puVar13;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar7 = *param_3;
                    if ((int)param_3[2] == 0) {
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1000,0x9eb8e8);
                      (*pcVar3)();
                    }
                    uVar6 = (int)param_3[2] - 1;
                    uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar6);
                    puVar27 = (ulong *)(lVar7 + uVar18 * 0x10);
                    uVar12 = *(ulong *)(lVar7 + uVar18 * 0x10);
                    if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                      iVar17 = 1;
                      puVar16 = (ulong *)0x0;
                      do {
                        if ((puVar16 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                          puVar16 = puVar27;
                        }
                        uVar2 = (int)uVar18 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar18 = (ulong)(uVar2 & uVar6);
                        puVar27 = (ulong *)(lVar7 + uVar18 * 0x10);
                        uVar12 = *(ulong *)(lVar7 + uVar18 * 0x10);
                        if (uRam0000000000000000 == uVar12) goto LAB_009eb898;
                      } while (uVar12 != 0xfffffffffffffff8);
                      if (puVar16 != (ulong *)0x0) {
                        puVar27 = puVar16;
                      }
                    }
LAB_009eb898:
                    *puVar27 = uRam0000000000000000;
                    uRam0000000000000000 = uVar9;
                    puVar27[1] = puVar13[1];
                    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                    uVar9 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar9;
                  uVar9 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar9;
                operator_delete(puVar14);
                puVar26 = (undefined8 *)*param_3;
                uVar4 = *(uint *)(param_3 + 2);
                iVar17 = (int)param_3[1] + 1;
              }
              if (uVar4 == 0) goto LAB_009eb7dc;
              uVar18 = (ulong)(uVar4 - 1 & uVar5);
              puVar14 = puVar26 + uVar18 * 2;
              puVar23 = (undefined8 *)puVar26[uVar18 * 2];
              if ((puVar23 == puVar22) || (puVar23 == (undefined8 *)&DAT_fffffffffffffff8))
              goto LAB_009eb7d4;
              iVar19 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (puVar23 == (undefined8 *)&DAT_fffffffffffffff0)) {
                  puVar27 = puVar14;
                }
                uVar6 = (int)uVar18 + iVar19;
                iVar19 = iVar19 + 1;
                uVar18 = (ulong)(uVar6 & uVar4 - 1);
                puVar14 = puVar26 + uVar18 * 2;
                puVar23 = (undefined8 *)puVar26[uVar18 * 2];
                if (puVar23 == puVar22) goto LAB_009eb7d4;
              } while (puVar23 != (undefined8 *)&DAT_fffffffffffffff8);
              goto LAB_009eba04;
            }
            goto LAB_009eb650;
          }
        }
LAB_009eb1f8:
        puVar26 = (undefined8 *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8);
        uVar9 = *puVar26;
        if ((*(uint *)(lVar25 + 8) == 2) && (lVar25 = puVar26[1], lVar25 != 0)) {
          lVar7 = FUN_00ea534c(uVar9);
          if (*(int *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8 + 0x28) + 0x24) == 0) {
            uVar9 = 0;
            puVar26 = (undefined8 *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8);
            if (*(uint *)(lVar25 + 8) == 2) {
              uVar9 = puVar26[1];
            }
            uVar18 = FUN_009eae8c(param_1,*puVar26,uVar9);
          }
          else {
            FUN_009ea6b0(param_1,uVar9);
            uVar18 = FUN_009eaca8(param_1,uVar9,lVar25);
          }
        }
        else {
          uVar18 = FUN_009ea80c(param_1,uVar9);
        }
        puVar27[1] = uVar18;
      }
    }
    lVar24 = *(long *)(lVar24 + 8);
  } while( true );
}

