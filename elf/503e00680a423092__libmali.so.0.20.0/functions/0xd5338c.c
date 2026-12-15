// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_00d5338c
// address: 0xd5338c
// body: available
// range: 0xd5338c-0xd53e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5338c(long param_1)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  ulong uVar21;
  int *piVar22;
  long local_50;
  int local_40 [2];
  undefined8 local_38;
  int local_30 [12];
  
  piVar20 = *(int **)(param_1 + 0x18);
  piVar22 = *(int **)(param_1 + 0x20);
  if (piVar22 != piVar20) {
    puVar1 = (uint *)(param_1 + 0x30);
    piVar2 = (int *)(param_1 + 0x38);
    do {
      while ((*(byte *)puVar1 & 1) != 0) {
        iVar14 = *piVar20;
        uVar5 = 3;
        uVar8 = (ulong)(iVar14 * 0x25 & 3);
        piVar12 = piVar2 + uVar8 * 4;
        iVar15 = piVar2[uVar8 * 4];
        piVar11 = piVar12;
        piVar10 = piVar2;
        if (iVar14 != iVar15) {
LAB_00d53538:
          if (iVar15 != -1) {
            iVar16 = 1;
            piVar17 = (int *)0x0;
            piVar12 = piVar11;
            do {
              if ((piVar17 == (int *)0x0) && (iVar15 == -2)) {
                piVar17 = piVar12;
              }
              uVar6 = (int)uVar8 + iVar16;
              iVar16 = iVar16 + 1;
              uVar8 = (ulong)(uVar6 & uVar5);
              piVar12 = piVar10 + uVar8 * 4;
              iVar15 = piVar10[uVar8 * 4];
              if (iVar14 == iVar15) goto LAB_00d533fc;
            } while (iVar15 != -1);
            piVar11 = piVar17;
            if (piVar17 == (int *)0x0) {
              piVar11 = piVar12;
            }
          }
          iVar14 = (*puVar1 >> 1) + 1;
          if ((*(byte *)puVar1 & 1) == 0) {
            uVar5 = *(uint *)(param_1 + 0x40);
            uVar21 = (ulong)uVar5;
            if (uVar5 * 3 <= (uint)(iVar14 * 4)) {
              uVar8 = uVar21;
              if (uVar5 * 2 < 4) goto LAB_00d53428;
              uVar5 = uVar5 * 2 - 1;
              piVar12 = *(int **)(param_1 + 0x38);
              uVar5 = uVar5 | uVar5 >> 1;
              uVar5 = uVar5 | uVar5 >> 2;
              uVar5 = uVar5 | uVar5 >> 4;
              uVar5 = uVar5 | uVar5 >> 8;
              uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
              if (uVar5 < 0x40) {
                uVar5 = 0x40;
              }
              piVar11 = operator_new((ulong)uVar5 << 4);
              *(int **)(param_1 + 0x38) = piVar11;
              uVar8 = (ulong)uVar5;
              *(uint *)(param_1 + 0x40) = uVar5;
              goto LAB_00d53440;
            }
            if ((uVar5 - *(int *)(param_1 + 0x34)) - iVar14 <= uVar5 >> 3) {
              if (uVar5 < 4) {
                piVar11 = *(int **)(param_1 + 0x38);
                *(byte *)puVar1 = *(byte *)puVar1 | 1;
                uVar8 = uVar21;
                piVar12 = piVar11;
              }
              else {
                piVar12 = *(int **)(param_1 + 0x38);
                uVar5 = uVar5 - 1 | uVar5 - 1 >> 1;
                uVar5 = uVar5 | uVar5 >> 2;
                uVar5 = uVar5 | uVar5 >> 4;
                uVar5 = uVar5 | uVar5 >> 8;
                uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                if (uVar5 < 0x40) {
                  uVar5 = 0x40;
                }
                piVar11 = operator_new((ulong)uVar5 << 4);
                *(int **)(param_1 + 0x38) = piVar11;
                uVar8 = (ulong)uVar5;
                *(uint *)(param_1 + 0x40) = uVar5;
              }
              *puVar1 = *puVar1 & 1;
              *(undefined4 *)(param_1 + 0x34) = 0;
              if ((*(byte *)puVar1 & 1) == 0) {
                lVar7 = uVar8 << 4;
              }
              else {
                lVar7 = 0x40;
                piVar11 = piVar2;
              }
              piVar10 = (int *)((long)piVar11 + lVar7);
              for (; piVar17 = piVar12, piVar10 != piVar11; piVar11 = piVar11 + 4) {
                if (piVar11 != (int *)0x0) {
                  *piVar11 = -1;
                }
              }
              for (; piVar17 != piVar12 + uVar21 * 4; piVar17 = piVar17 + 4) {
                iVar14 = *piVar17;
                if (1 < iVar14 + 2U) {
                  if ((*(byte *)puVar1 & 1) == 0) {
                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00d53724;
                    uVar5 = *(int *)(param_1 + 0x40) - 1;
                    piVar11 = *(int **)piVar2;
                  }
                  else {
                    uVar5 = 3;
                    piVar11 = piVar2;
                  }
                  uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
                  piVar10 = piVar11 + uVar8 * 4;
                  iVar15 = piVar11[uVar8 * 4];
                  if ((iVar14 != iVar15) && (iVar15 != -1)) {
                    iVar16 = 1;
                    piVar19 = (int *)0x0;
                    do {
                      if ((piVar19 == (int *)0x0) && (iVar15 == -2)) {
                        piVar19 = piVar10;
                      }
                      uVar6 = (int)uVar8 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar8 = (ulong)(uVar6 & uVar5);
                      piVar10 = piVar11 + uVar8 * 4;
                      iVar15 = piVar11[uVar8 * 4];
                      if (iVar14 == iVar15) goto LAB_00d53ce0;
                    } while (iVar15 != -1);
                    if (piVar19 != (int *)0x0) {
                      piVar10 = piVar19;
                    }
                  }
LAB_00d53ce0:
                  *piVar10 = iVar14;
                  *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(piVar17 + 2);
                  *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
                }
              }
              operator_delete(piVar12);
              uVar5 = *(byte *)puVar1 & 1;
              iVar14 = (*puVar1 >> 1) + 1;
              goto LAB_00d539c4;
            }
          }
          else {
            if (0xb < (uint)(iVar14 * 4)) {
              if (*(int *)(param_1 + 0x38) + 2U < 2) {
                piVar12 = local_40;
              }
              else {
                local_38 = *(undefined8 *)(param_1 + 0x40);
                piVar12 = local_30;
                local_40[0] = *(int *)(param_1 + 0x38);
              }
              if (1 < *(int *)(param_1 + 0x48) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x48);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x50);
                }
                piVar12 = piVar12 + 4;
              }
              if (1 < *(int *)(param_1 + 0x58) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x58);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x60);
                }
                piVar12 = piVar12 + 4;
              }
              if (1 < *(int *)(param_1 + 0x68) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x68);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x70);
                }
                piVar12 = piVar12 + 4;
              }
              *(byte *)puVar1 = *(byte *)puVar1 & 0xfe;
              local_50 = 0x400;
              piVar11 = operator_new(0x400);
              *(int **)(param_1 + 0x38) = piVar11;
              *(undefined4 *)(param_1 + 0x40) = 0x40;
              *puVar1 = *puVar1 & 1;
              *(undefined4 *)(param_1 + 0x34) = 0;
              uVar5 = *(byte *)puVar1 & 1;
              bVar9 = (byte)uVar5;
              if ((*(byte *)puVar1 & 1) != 0) {
                local_50 = 0x40;
                piVar11 = piVar2;
              }
              piVar10 = (int *)((long)piVar11 + local_50);
              if (piVar11 != piVar10) {
                do {
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = -1;
                  }
                  piVar11 = piVar11 + 4;
                } while (piVar10 != piVar11);
                uVar5 = *(byte *)puVar1 & 1;
                bVar9 = (byte)uVar5;
              }
              if (piVar12 == local_40) goto LAB_00d53740;
              piVar11 = local_40;
              do {
                iVar14 = *piVar11;
                if (1 < iVar14 + 2U) {
                  if (uVar5 == 0) {
                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00d53724;
                    uVar5 = *(int *)(param_1 + 0x40) - 1;
                    piVar10 = *(int **)piVar2;
                  }
                  else {
                    uVar5 = 3;
                    piVar10 = piVar2;
                  }
                  uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
                  piVar17 = piVar10 + uVar8 * 4;
                  iVar15 = piVar10[uVar8 * 4];
                  if ((iVar14 != iVar15) && (iVar15 != -1)) {
                    iVar16 = 1;
                    piVar19 = (int *)0x0;
                    do {
                      if ((piVar19 == (int *)0x0) && (iVar15 == -2)) {
                        piVar19 = piVar17;
                      }
                      uVar6 = (int)uVar8 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar8 = (ulong)(uVar6 & uVar5);
                      piVar17 = piVar10 + uVar8 * 4;
                      iVar15 = piVar10[uVar8 * 4];
                      if (iVar14 == iVar15) goto LAB_00d537a0;
                    } while (iVar15 != -1);
                    if (piVar19 != (int *)0x0) {
                      piVar17 = piVar19;
                    }
                  }
LAB_00d537a0:
                  uVar13 = *(undefined8 *)(piVar11 + 2);
                  *piVar17 = iVar14;
                  *(undefined8 *)(piVar17 + 2) = uVar13;
                  uVar5 = *puVar1 & 1;
                  *puVar1 = uVar5 | ((*puVar1 >> 1) + 1) * 2;
                }
                piVar11 = piVar11 + 4;
              } while (piVar11 != piVar12);
              bVar3 = uVar5 == 0;
              goto joined_r0x00d53740;
            }
            if (3 - (*puVar1 >> 1) == *(int *)(param_1 + 0x34)) {
              if (*(int *)(param_1 + 0x38) + 2U < 2) {
                piVar12 = local_40;
              }
              else {
                local_38 = *(undefined8 *)(param_1 + 0x40);
                piVar12 = local_30;
                local_40[0] = *(int *)(param_1 + 0x38);
              }
              if (1 < *(int *)(param_1 + 0x48) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x48);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x50);
                }
                piVar12 = piVar12 + 4;
              }
              if (1 < *(int *)(param_1 + 0x58) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x58);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x60);
                }
                piVar12 = piVar12 + 4;
              }
              if (1 < *(int *)(param_1 + 0x68) + 2U) {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *(int *)(param_1 + 0x68);
                }
                if (piVar12 != (int *)&DAT_fffffffffffffff8) {
                  *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_1 + 0x70);
                }
                piVar12 = piVar12 + 4;
              }
              *(byte *)puVar1 = *(byte *)puVar1 & 0xfe;
              piVar11 = operator_new(0x400);
              *(int **)(param_1 + 0x38) = piVar11;
              *(undefined4 *)(param_1 + 0x40) = 0x40;
              lVar7 = 0x400;
              *puVar1 = *puVar1 & 1;
              *(undefined4 *)(param_1 + 0x34) = 0;
              uVar6 = *(byte *)puVar1 & 1;
              bVar9 = (byte)uVar6;
              if ((*(byte *)puVar1 & 1) != 0) {
                lVar7 = 0x40;
                piVar11 = piVar2;
              }
              piVar10 = (int *)((long)piVar11 + lVar7);
              if (piVar10 != piVar11) {
                do {
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = -1;
                  }
                  piVar11 = piVar11 + 4;
                } while (piVar10 != piVar11);
                uVar6 = *(byte *)puVar1 & 1;
                bVar9 = (byte)uVar6;
              }
              uVar5 = (uint)bVar9;
              piVar11 = local_40;
              if (piVar12 == local_40) {
                iVar14 = (*puVar1 >> 1) + 1;
              }
              else {
                do {
                  iVar14 = *piVar11;
                  if (1 < iVar14 + 2U) {
                    if (uVar6 == 0) {
                      if (*(int *)(param_1 + 0x40) == 0) {
LAB_00d53724:
                        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xd53730);
                        (*pcVar4)();
                      }
                      uVar5 = *(int *)(param_1 + 0x40) - 1;
                      piVar10 = *(int **)piVar2;
                    }
                    else {
                      uVar5 = 3;
                      piVar10 = piVar2;
                    }
                    uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
                    piVar17 = piVar10 + uVar8 * 4;
                    iVar15 = piVar10[uVar8 * 4];
                    if ((iVar14 != iVar15) && (iVar15 != -1)) {
                      iVar16 = 1;
                      piVar19 = (int *)0x0;
                      do {
                        if ((piVar19 == (int *)0x0) && (iVar15 == -2)) {
                          piVar19 = piVar17;
                        }
                        uVar6 = (int)uVar8 + iVar16;
                        iVar16 = iVar16 + 1;
                        uVar8 = (ulong)(uVar6 & uVar5);
                        piVar17 = piVar10 + uVar8 * 4;
                        iVar15 = piVar10[uVar8 * 4];
                        if (iVar14 == iVar15) goto LAB_00d53984;
                      } while (iVar15 != -1);
                      if (piVar19 != (int *)0x0) {
                        piVar17 = piVar19;
                      }
                    }
LAB_00d53984:
                    uVar13 = *(undefined8 *)(piVar11 + 2);
                    *piVar17 = iVar14;
                    *(undefined8 *)(piVar17 + 2) = uVar13;
                    uVar6 = *puVar1 & 1;
                    *puVar1 = uVar6 | ((*puVar1 >> 1) + 1) * 2;
                  }
                  piVar11 = piVar11 + 4;
                } while (piVar11 != piVar12);
                iVar14 = (*puVar1 >> 1) + 1;
                uVar5 = uVar6;
              }
LAB_00d539c4:
              if (uVar5 == 0) {
                piVar12 = *(int **)piVar2;
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_00d537f0;
                uVar5 = *(int *)(param_1 + 0x40) - 1;
              }
              else {
                uVar5 = 3;
                piVar12 = piVar2;
              }
              iVar15 = *piVar20;
              uVar8 = (ulong)(uVar5 & iVar15 * 0x25);
              piVar10 = piVar12 + uVar8 * 4;
              iVar16 = piVar12[uVar8 * 4];
              piVar11 = piVar10;
              if ((iVar15 != iVar16) && (iVar16 != -1)) {
                iVar18 = 1;
                piVar17 = (int *)0x0;
                do {
                  if ((piVar17 == (int *)0x0) && (iVar16 == -2)) {
                    piVar17 = piVar10;
                  }
                  uVar6 = (int)uVar8 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar8 = (ulong)(uVar6 & uVar5);
                  piVar10 = piVar12 + uVar8 * 4;
                  iVar16 = piVar12[uVar8 * 4];
                  piVar11 = piVar10;
                  if (iVar15 == iVar16) goto LAB_00d53570;
                } while (iVar16 != -1);
                piVar11 = piVar17;
                if (piVar17 == (int *)0x0) {
                  piVar11 = piVar10;
                }
              }
            }
            else {
            }
          }
          goto LAB_00d53570;
        }
LAB_00d533fc:
        *(int **)(piVar12 + 2) = piVar20;
        piVar20 = piVar20 + 0x16;
        if (piVar22 == piVar20) {
          return;
        }
      }
      piVar10 = *(int **)piVar2;
      uVar8 = 0;
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar14 = *piVar20;
        uVar5 = *(int *)(param_1 + 0x40) - 1;
        uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
        piVar12 = piVar10 + uVar8 * 4;
        iVar15 = piVar10[uVar8 * 4];
        piVar11 = piVar12;
        if (iVar14 != iVar15) goto LAB_00d53538;
        goto LAB_00d533fc;
      }
LAB_00d53428:
      piVar11 = *(int **)(param_1 + 0x38);
      *(byte *)puVar1 = *(byte *)puVar1 | 1;
      piVar12 = piVar11;
      uVar21 = uVar8;
LAB_00d53440:
      *puVar1 = *puVar1 & 1;
      *(undefined4 *)(param_1 + 0x34) = 0;
      if ((*(byte *)puVar1 & 1) == 0) {
        lVar7 = uVar8 << 4;
      }
      else {
        lVar7 = 0x40;
        piVar11 = piVar2;
      }
      piVar10 = (int *)((long)piVar11 + lVar7);
      for (; piVar17 = piVar12, piVar10 != piVar11; piVar11 = piVar11 + 4) {
        if (piVar11 != (int *)0x0) {
          *piVar11 = -1;
        }
      }
      for (; piVar17 != piVar12 + uVar21 * 4; piVar17 = piVar17 + 4) {
        iVar14 = *piVar17;
        if (1 < iVar14 + 2U) {
          if ((*(byte *)puVar1 & 1) == 0) {
            if (*(int *)(param_1 + 0x40) == 0) goto LAB_00d53724;
            uVar5 = *(int *)(param_1 + 0x40) - 1;
            piVar11 = *(int **)piVar2;
          }
          else {
            uVar5 = 3;
            piVar11 = piVar2;
          }
          uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
          piVar10 = piVar11 + uVar8 * 4;
          iVar15 = piVar11[uVar8 * 4];
          if ((iVar14 != iVar15) && (iVar15 != -1)) {
            iVar16 = 1;
            piVar19 = (int *)0x0;
            do {
              if ((piVar19 == (int *)0x0) && (iVar15 == -2)) {
                piVar19 = piVar10;
              }
              uVar6 = (int)uVar8 + iVar16;
              iVar16 = iVar16 + 1;
              uVar8 = (ulong)(uVar6 & uVar5);
              piVar10 = piVar11 + uVar8 * 4;
              iVar15 = piVar11[uVar8 * 4];
              if (iVar14 == iVar15) goto LAB_00d534bc;
            } while (iVar15 != -1);
            if (piVar19 != (int *)0x0) {
              piVar10 = piVar19;
            }
          }
LAB_00d534bc:
          *piVar10 = iVar14;
          *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(piVar17 + 2);
          *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
        }
      }
      operator_delete(piVar12);
      bVar9 = *(byte *)puVar1 & 1;
LAB_00d53740:
      bVar3 = bVar9 == 0;
joined_r0x00d53740:
      if (bVar3) {
        piVar12 = *(int **)piVar2;
        if (*(int *)(param_1 + 0x40) == 0) {
          iVar14 = (*(uint *)(param_1 + 0x30) >> 1) + 1;
LAB_00d537f0:
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 1 | iVar14 << 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd53808);
          (*pcVar4)();
        }
        uVar5 = *(int *)(param_1 + 0x40) - 1;
      }
      else {
        uVar5 = 3;
        piVar12 = piVar2;
      }
      iVar14 = *piVar20;
      uVar8 = (ulong)(uVar5 & iVar14 * 0x25);
      piVar10 = piVar12 + uVar8 * 4;
      iVar15 = piVar12[uVar8 * 4];
      if ((iVar14 != iVar15) && (iVar15 != -1)) {
        iVar16 = 1;
        piVar11 = (int *)0x0;
        do {
          if ((piVar11 == (int *)0x0) && (iVar15 == -2)) {
            piVar11 = piVar10;
          }
          uVar6 = (int)uVar8 + iVar16;
          iVar16 = iVar16 + 1;
          uVar8 = (ulong)(uVar6 & uVar5);
          piVar10 = piVar12 + uVar8 * 4;
          iVar15 = piVar12[uVar8 * 4];
          if (iVar14 == iVar15) goto LAB_00d5376c;
        } while (iVar15 != -1);
        if (piVar11 != (int *)0x0) {
          iVar14 = (*puVar1 >> 1) + 1;
          goto LAB_00d53570;
        }
      }
LAB_00d5376c:
      iVar14 = (*puVar1 >> 1) + 1;
      piVar11 = piVar10;
LAB_00d53570:
      *puVar1 = *puVar1 & 1 | iVar14 << 1;
      if (*piVar11 != -1) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
      }
      iVar14 = *piVar20;
      piVar11[2] = 0;
      piVar11[3] = 0;
      *(int **)(piVar11 + 2) = piVar20;
      piVar20 = piVar20 + 0x16;
      *piVar11 = iVar14;
    } while (piVar22 != piVar20);
  }
  return;
}

