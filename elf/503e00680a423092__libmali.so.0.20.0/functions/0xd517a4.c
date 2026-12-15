// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00d517a4
// address: 0xd517a4
// body: available
// range: 0xd517a4-0xd52307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d517a4(long *param_1)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  int iVar18;
  size_t sVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  undefined8 *puVar28;
  uint uVar29;
  
  uVar20 = *(uint *)(param_1 + 1);
  if (uVar20 == 0) {
    return;
  }
  if (uVar20 < 2) goto LAB_00d518d0;
  if (uVar20 < 0x81) {
    puVar28 = (undefined8 *)*param_1;
    uVar21 = (ulong)uVar20 * 0x10;
    puVar12 = puVar28 + (ulong)uVar20 * 2;
    if (puVar28 != puVar12) {
      FUN_00d51374(puVar28,puVar12,(0x3f - LZCOUNT((long)uVar21 >> 4)) * 2,0);
      if (uVar21 < 0x110) {
        puVar14 = puVar28 + 2;
        puVar15 = puVar28 + 4;
        puVar16 = puVar14;
        while (puVar7 = puVar15, puVar12 != puVar16) {
          uVar20 = *(uint *)((long)puVar14 + 4);
          if (uVar20 < *(uint *)((long)puVar28 + 4)) {
            sVar19 = (long)puVar14 - (long)puVar28;
            uVar5 = *(undefined4 *)puVar14;
            uVar22 = puVar14[1];
            if (0xf < (long)sVar19) {
              memmove((void *)((long)puVar14 + (0x10 - sVar19)),(void *)((long)puVar14 - sVar19),
                      sVar19);
            }
            *(undefined4 *)puVar28 = uVar5;
            *(uint *)((long)puVar28 + 4) = uVar20;
            puVar28[1] = uVar22;
          }
          else {
            uVar5 = *(undefined4 *)puVar14;
            uVar22 = puVar14[1];
            puVar16 = puVar14;
            if (uVar20 < *(uint *)((long)puVar14 + -0xc)) {
              do {
                puVar15 = puVar16 + -2;
                puVar1 = (uint *)((long)puVar16 + -0x1c);
                *puVar16 = *puVar15;
                puVar16[1] = puVar16[-1];
                puVar16 = puVar15;
              } while (uVar20 < *puVar1);
            }
            else {
              puVar15 = puVar14;
            }
            *(undefined4 *)puVar15 = uVar5;
            *(uint *)((long)puVar15 + 4) = uVar20;
            puVar15[1] = uVar22;
          }
          puVar14 = puVar14 + 2;
          puVar15 = puVar7 + 2;
          puVar16 = puVar7;
        }
      }
      else {
        puVar14 = puVar28 + 2;
        do {
          uVar20 = *(uint *)((long)puVar14 + 4);
          if (uVar20 < *(uint *)((long)puVar28 + 4)) {
            sVar19 = (long)puVar14 - (long)puVar28;
            uVar5 = *(undefined4 *)puVar14;
            uVar22 = puVar14[1];
            if (0xf < (long)sVar19) {
              memmove((void *)((long)puVar14 + (0x10 - sVar19)),(void *)((long)puVar14 - sVar19),
                      sVar19);
            }
            *(undefined4 *)puVar28 = uVar5;
            *(uint *)((long)puVar28 + 4) = uVar20;
            puVar28[1] = uVar22;
          }
          else {
            uVar5 = *(undefined4 *)puVar14;
            uVar22 = puVar14[1];
            puVar16 = puVar14;
            if (uVar20 < *(uint *)((long)puVar14 + -0xc)) {
              do {
                puVar15 = puVar16 + -2;
                puVar1 = (uint *)((long)puVar16 + -0x1c);
                *puVar16 = *puVar15;
                puVar16[1] = puVar16[-1];
                puVar16 = puVar15;
              } while (uVar20 < *puVar1);
            }
            else {
              puVar15 = puVar14;
            }
            *(undefined4 *)puVar15 = uVar5;
            *(uint *)((long)puVar15 + 4) = uVar20;
            puVar15[1] = uVar22;
          }
          puVar14 = puVar14 + 2;
        } while (puVar14 != puVar28 + 0x20);
        for (; puVar12 != puVar14; puVar14 = puVar14 + 2) {
          while( true ) {
            uVar20 = *(uint *)((long)puVar14 + 4);
            uVar5 = *(undefined4 *)puVar14;
            uVar22 = puVar14[1];
            puVar28 = puVar14;
            if (uVar20 < *(uint *)((long)puVar14 + -0xc)) break;
            puVar28 = puVar14 + 2;
            *(undefined4 *)puVar14 = uVar5;
            *(uint *)((long)puVar14 + 4) = uVar20;
            puVar14[1] = uVar22;
            puVar14 = puVar28;
            if (puVar12 == puVar28) goto LAB_00d51c48;
          }
          do {
            puVar16 = puVar28;
            puVar28 = puVar16 + -2;
            *puVar16 = *puVar28;
            puVar16[1] = puVar16[-1];
          } while (uVar20 < *(uint *)((long)puVar16 + -0x1c));
          *(undefined4 *)puVar28 = uVar5;
          *(uint *)((long)puVar16 + -0xc) = uVar20;
          puVar16[-1] = uVar22;
        }
      }
LAB_00d51c48:
      puVar14 = (undefined8 *)*param_1;
      puVar12 = puVar14 + (ulong)*(uint *)(param_1 + 1) * 2;
      puVar28 = puVar12;
      if (puVar14 != puVar12) {
        puVar28 = puVar14;
        while( true ) {
          puVar16 = puVar28 + 2;
          uVar22 = puVar28[1];
          *puVar14 = *puVar28;
          puVar14[1] = uVar22;
          if (puVar16 == puVar12) break;
          if (*(int *)((long)puVar28 + 4) == *(int *)((long)puVar28 + 0x14)) {
            uVar21 = puVar14[1];
            if (uVar21 == 0) goto LAB_00d51c78;
            do {
              uVar23 = uVar21 + puVar16[1];
              if (uVar23 < uVar21) {
                uVar23 = 0xffffffffffffffff;
              }
              puVar14[1] = uVar23;
              puVar15 = puVar16;
              while( true ) {
                puVar16 = puVar15 + 2;
                if (puVar16 == puVar12) goto LAB_00d51b88;
                if (*(int *)((long)puVar28 + 4) != *(int *)((long)puVar15 + 0x14))
                goto LAB_00d51c9c;
                uVar21 = puVar14[1];
                if (uVar21 != 0) break;
LAB_00d51c78:
                uVar22 = puVar16[1];
                *puVar14 = *puVar16;
                puVar14[1] = uVar22;
                puVar15 = puVar16;
              }
            } while( true );
          }
LAB_00d51c9c:
          puVar14 = puVar14 + 2;
          puVar28 = puVar16;
        }
LAB_00d51b88:
        puVar28 = (undefined8 *)*param_1;
        puVar12 = puVar14 + 2;
      }
    }
    uVar21 = (long)puVar12 - (long)puVar28 >> 4;
    *(int *)(param_1 + 1) = (int)uVar21;
  }
  else {
    uVar23 = (ulong)uVar20;
    uVar21 = uVar23 * 2 | uVar23;
    uVar21 = uVar21 | uVar21 >> 2;
    uVar21 = uVar21 | uVar21 >> 4;
    uVar21 = uVar21 | uVar21 >> 8;
    iVar8 = ((uint)uVar21 | (uint)(uVar21 >> 0x10) | (uint)(uVar23 * 2 >> 0x20)) + 1;
    if (iVar8 == 0) {
      puVar12 = (undefined8 *)*param_1;
      piVar11 = (int *)0x0;
      uVar21 = 0;
      puVar28 = puVar12 + uVar23 * 2;
      if (puVar12 != puVar28) goto LAB_00d519ac;
LAB_00d51f70:
      *(undefined4 *)(param_1 + 1) = 0;
LAB_00d51f74:
      piVar24 = piVar11 + uVar21 * 6;
      piVar17 = piVar24;
LAB_00d51a78:
      while (piVar24 != piVar17) {
        uVar20 = *(uint *)(param_1 + 1);
        if (*(uint *)((long)param_1 + 0xc) <= uVar20) {
          FUN_00ffe354(param_1,param_1 + 2,0,0x10);
          uVar20 = *(uint *)(param_1 + 1);
        }
        uVar22 = *(undefined8 *)(piVar24 + 4);
        puVar12 = (undefined8 *)(*param_1 + (ulong)uVar20 * 0x10);
        *puVar12 = *(undefined8 *)(piVar24 + 2);
        puVar12[1] = uVar22;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        do {
          piVar24 = piVar24 + 6;
          if (piVar24 == piVar17) goto LAB_00d51aec;
        } while (*piVar24 + 2U < 2);
      }
    }
    else {
      uVar20 = (uint)(iVar8 * 4) / 3 + 1;
      uVar20 = uVar20 | uVar20 >> 1;
      uVar20 = uVar20 | uVar20 >> 2;
      uVar20 = uVar20 | uVar20 >> 4;
      uVar20 = uVar20 | uVar20 >> 8;
      uVar23 = (ulong)(uVar20 | uVar20 >> 0x10) + 1;
      uVar21 = uVar23 & 0xffffffff;
      piVar11 = operator_new(uVar23 * 0x18);
      for (piVar24 = piVar11; piVar24 != piVar11 + uVar23 * 6; piVar24 = piVar24 + 6) {
        if (piVar24 != (int *)0x0) {
          *piVar24 = -1;
        }
      }
      puVar12 = (undefined8 *)*param_1;
      puVar28 = puVar12 + (ulong)*(uint *)(param_1 + 1) * 2;
      if (puVar12 == puVar28) {
        if (*(uint *)(param_1 + 1) != 0) goto LAB_00d51f70;
      }
      else {
LAB_00d519ac:
        iVar8 = 0;
        uVar20 = 0;
        piVar24 = piVar11;
        do {
          uVar29 = (uint)uVar21;
          if (uVar29 == 0) {
LAB_00d51e1c:
            uVar20 = uVar29 * 2 - 1;
            uVar20 = uVar20 | uVar20 >> 1;
            uVar20 = uVar20 | uVar20 >> 2;
            uVar20 = uVar20 | uVar20 >> 4;
            uVar20 = uVar20 | uVar20 >> 8;
            uVar29 = (uVar20 | uVar20 >> 0x10) + 1;
            if (uVar29 < 0x40) {
              uVar29 = 0x40;
            }
            uVar23 = (ulong)uVar29;
            piVar11 = operator_new(uVar23 * 0x18);
            if (piVar24 == (int *)0x0) {
              for (piVar24 = piVar11; piVar24 != piVar11 + uVar23 * 6; piVar24 = piVar24 + 6) {
                if (piVar24 != (int *)0x0) {
                  *piVar24 = -1;
                }
              }
              uVar20 = 1;
            }
            else {
              for (piVar17 = piVar11; piVar17 != piVar11 + uVar23 * 6; piVar17 = piVar17 + 6) {
                if (piVar17 != (int *)0x0) {
                  *piVar17 = -1;
                }
              }
              if (piVar24 + uVar21 * 6 == piVar24) {
                uVar20 = 1;
              }
              else {
                iVar8 = 0;
                piVar17 = piVar24 + 2;
                do {
                  iVar18 = piVar17[-2];
                  if (1 < iVar18 + 2U) {
                    uVar20 = iVar18 * 0x25 & uVar29 - 1;
                    piVar25 = piVar11 + (ulong)uVar20 * 6;
                    iVar9 = piVar11[(ulong)uVar20 * 6];
                    if ((iVar18 != iVar9) && (iVar9 != -1)) {
                      iVar27 = 1;
                      piVar26 = (int *)0x0;
                      do {
                        uVar20 = uVar20 + iVar27 & uVar29 - 1;
                        if ((piVar26 == (int *)0x0) && (iVar9 == -2)) {
                          piVar26 = piVar25;
                        }
                        iVar27 = iVar27 + 1;
                        piVar25 = piVar11 + (ulong)uVar20 * 6;
                        iVar9 = piVar11[(ulong)uVar20 * 6];
                        if (iVar18 == iVar9) goto LAB_00d51ef0;
                      } while (iVar9 != -1);
                      if (piVar26 != (int *)0x0) {
                        piVar25 = piVar26;
                      }
                    }
LAB_00d51ef0:
                    *piVar25 = iVar18;
                    iVar8 = iVar8 + 1;
                    uVar22 = *(undefined8 *)(piVar17 + 2);
                    *(undefined8 *)(piVar25 + 2) = *(undefined8 *)piVar17;
                    *(undefined8 *)(piVar25 + 4) = uVar22;
                  }
                  piVar17 = piVar17 + 6;
                } while (piVar17 !=
                         piVar24 + (((ulong)((long)(piVar24 + uVar21 * 6) - (long)(piVar24 + 6)) >>
                                    3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) * 6 + 8);
                uVar20 = iVar8 + 1;
              }
              operator_delete(piVar24);
            }
            iVar18 = *(int *)((long)puVar12 + 4);
            uVar10 = uVar29 - 1 & iVar18 * 0x25;
            piVar17 = piVar11 + (ulong)uVar10 * 6;
            iVar9 = piVar11[(ulong)uVar10 * 6];
            if (iVar18 == iVar9) {
LAB_00d51f48:
              uVar21 = (ulong)uVar29;
              iVar8 = 0;
LAB_00d51b50:
              if (iVar9 != -1) {
                iVar8 = iVar8 + -1;
              }
            }
            else {
              if (iVar9 != -1) {
                iVar8 = 1;
                piVar24 = (int *)0x0;
                do {
                  uVar10 = uVar10 + iVar8 & uVar29 - 1;
                  if ((piVar24 == (int *)0x0) && (iVar9 == -2)) {
                    piVar24 = piVar17;
                  }
                  iVar8 = iVar8 + 1;
                  piVar17 = piVar11 + (ulong)uVar10 * 6;
                  iVar9 = piVar11[(ulong)uVar10 * 6];
                  if (iVar18 == iVar9) goto LAB_00d51f48;
                } while (iVar9 != -1);
LAB_00d522a0:
                if (piVar24 != (int *)0x0) {
                  iVar9 = *piVar24;
                  uVar21 = (ulong)uVar29;
                  iVar8 = 0;
                  piVar17 = piVar24;
                  goto LAB_00d51b50;
                }
              }
LAB_00d52104:
              uVar21 = (ulong)uVar29;
              iVar8 = 0;
            }
            *piVar17 = iVar18;
            piVar17[2] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            piVar17[3] = -1;
LAB_00d51b74:
            uVar22 = puVar12[1];
            *(undefined8 *)(piVar17 + 2) = *puVar12;
            *(undefined8 *)(piVar17 + 4) = uVar22;
          }
          else {
            iVar18 = *(int *)((long)puVar12 + 4);
            uVar6 = uVar29 - 1;
            uVar10 = iVar18 * 0x25 & uVar6;
            piVar17 = piVar24 + (ulong)uVar10 * 6;
            iVar9 = piVar24[(ulong)uVar10 * 6];
            piVar11 = piVar24;
            if (iVar18 != iVar9) {
              if (iVar9 != -1) {
                iVar27 = 1;
                piVar25 = (int *)0x0;
                do {
                  uVar10 = uVar10 + iVar27 & uVar6;
                  if ((piVar25 == (int *)0x0) && (iVar9 == -2)) {
                    piVar25 = piVar17;
                  }
                  iVar27 = iVar27 + 1;
                  piVar17 = piVar24 + (ulong)uVar10 * 6;
                  iVar9 = piVar24[(ulong)uVar10 * 6];
                  if (iVar18 == iVar9) goto LAB_00d519fc;
                } while (iVar9 != -1);
                if (piVar25 != (int *)0x0) {
                  piVar17 = piVar25;
                }
              }
              uVar20 = uVar20 + 1;
              if (uVar29 * 3 <= uVar20 * 4) goto LAB_00d51e1c;
              if (uVar29 >> 3 < (uVar29 - iVar8) - uVar20) {
                iVar9 = *piVar17;
                goto LAB_00d51b50;
              }
              uVar6 = uVar6 | uVar6 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar29 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar29 < 0x40) {
                uVar29 = 0x40;
              }
              uVar23 = (ulong)uVar29;
              piVar11 = operator_new(uVar23 * 0x18);
              if (piVar24 == (int *)0x0) {
                for (piVar24 = piVar11; piVar24 != piVar11 + uVar23 * 6; piVar24 = piVar24 + 6) {
                  if (piVar24 != (int *)0x0) {
                    *piVar24 = -1;
                  }
                }
                uVar20 = 1;
              }
              else {
                for (piVar17 = piVar11; piVar17 != piVar11 + uVar23 * 6; piVar17 = piVar17 + 6) {
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = -1;
                  }
                }
                if (piVar24 + uVar21 * 6 == piVar24) {
                  uVar20 = 1;
                }
                else {
                  iVar8 = 0;
                  piVar17 = piVar24 + 2;
                  do {
                    iVar18 = piVar17[-2];
                    if (1 < iVar18 + 2U) {
                      uVar20 = iVar18 * 0x25 & uVar29 - 1;
                      piVar25 = piVar11 + (ulong)uVar20 * 6;
                      iVar9 = piVar11[(ulong)uVar20 * 6];
                      if ((iVar18 != iVar9) && (iVar9 != -1)) {
                        iVar27 = 1;
                        piVar26 = (int *)0x0;
                        do {
                          uVar20 = uVar20 + iVar27 & uVar29 - 1;
                          if ((piVar26 == (int *)0x0) && (iVar9 == -2)) {
                            piVar26 = piVar25;
                          }
                          iVar27 = iVar27 + 1;
                          piVar25 = piVar11 + (ulong)uVar20 * 6;
                          iVar9 = piVar11[(ulong)uVar20 * 6];
                          if (iVar18 == iVar9) goto LAB_00d520a4;
                        } while (iVar9 != -1);
                        if (piVar26 != (int *)0x0) {
                          piVar25 = piVar26;
                        }
                      }
LAB_00d520a4:
                      *piVar25 = iVar18;
                      iVar8 = iVar8 + 1;
                      uVar22 = *(undefined8 *)(piVar17 + 2);
                      *(undefined8 *)(piVar25 + 2) = *(undefined8 *)piVar17;
                      *(undefined8 *)(piVar25 + 4) = uVar22;
                    }
                    piVar17 = piVar17 + 6;
                  } while (piVar17 !=
                           piVar24 + (((ulong)((long)(piVar24 + uVar21 * 6) - (long)(piVar24 + 6))
                                      >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) * 6 + 8);
                  uVar20 = iVar8 + 1;
                }
                operator_delete(piVar24);
              }
              iVar18 = *(int *)((long)puVar12 + 4);
              uVar10 = uVar29 - 1 & iVar18 * 0x25;
              piVar17 = piVar11 + (ulong)uVar10 * 6;
              iVar9 = piVar11[(ulong)uVar10 * 6];
              if (iVar18 != iVar9) {
                if (iVar9 != -1) {
                  iVar8 = 1;
                  piVar24 = (int *)0x0;
                  do {
                    uVar10 = uVar10 + iVar8 & uVar29 - 1;
                    if ((piVar24 == (int *)0x0) && (iVar9 == -2)) {
                      piVar24 = piVar17;
                    }
                    iVar8 = iVar8 + 1;
                    piVar17 = piVar11 + (ulong)uVar10 * 6;
                    iVar9 = piVar11[(ulong)uVar10 * 6];
                    if (iVar18 == iVar9) goto LAB_00d51f48;
                  } while (iVar9 != -1);
                  goto LAB_00d522a0;
                }
                goto LAB_00d52104;
              }
              goto LAB_00d51f48;
            }
LAB_00d519fc:
            uVar23 = *(ulong *)(piVar17 + 4);
            if (uVar23 == 0) goto LAB_00d51b74;
            if (uVar23 + puVar12[1] < uVar23) {
              piVar17[4] = -1;
              piVar17[5] = -1;
            }
            else {
              *(ulong *)(piVar17 + 4) = uVar23 + puVar12[1];
            }
          }
          puVar12 = puVar12 + 2;
          piVar24 = piVar11;
        } while (puVar28 != puVar12);
        if (*(uint *)(param_1 + 1) != uVar20) {
          *(undefined4 *)(param_1 + 1) = 0;
          if (*(uint *)((long)param_1 + 0xc) < uVar20) {
            FUN_00ffe354(param_1,param_1 + 2);
          }
          if (uVar20 == 0) goto LAB_00d51f74;
          piVar17 = piVar11 + uVar21 * 6;
          if (piVar17 == piVar11) {
          }
          else {
            iVar8 = *piVar11;
            while( true ) {
              if (1 < iVar8 + 2U) break;
              piVar24 = piVar24 + 6;
              if (piVar17 == piVar24) break;
              iVar8 = *piVar24;
            }
          }
          goto LAB_00d51a78;
        }
      }
    }
LAB_00d51aec:
    operator_delete(piVar11);
    uVar21 = (ulong)*(uint *)(param_1 + 1);
  }
  if ((int)uVar21 != 1) {
    if ((char)param_1[0xb] == '\0') {
      if ((ulong)param_1[10] < 0x100000000) {
        return;
      }
      uVar23 = (ulong)(0x21 - (int)LZCOUNT(param_1[10]));
    }
    else {
      uVar23 = 0x21;
    }
    lVar13 = *param_1;
    param_1[10] = 0;
    lVar3 = lVar13 + (uVar21 & 0xffffffff) * 0x10;
    if (lVar13 == lVar3) {
      return;
    }
    do {
      lVar2 = lVar13 + 0x10;
      lVar4 = (*(ulong *)(lVar13 + 8) >> ((ulong)((int)uVar23 - 1) & 0x3f) & 1) +
              (*(ulong *)(lVar13 + 8) >> (uVar23 & 0x3f));
      if (lVar4 == 0) {
        lVar4 = 1;
      }
      *(long *)(lVar13 + 8) = lVar4;
      param_1[10] = param_1[10] + lVar4;
      lVar13 = lVar2;
    } while (lVar3 != lVar2);
    return;
  }
LAB_00d518d0:
  param_1[10] = 1;
  *(undefined8 *)(*param_1 + 8) = 1;
  return;
}

