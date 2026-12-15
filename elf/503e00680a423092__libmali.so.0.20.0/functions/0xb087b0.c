// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b087b0
// address: 0xb087b0
// body: available
// range: 0xb087b0-0xb08f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b087b0(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_2 != 0) {
    uVar19 = *(uint *)(param_1 + 2);
    piVar17 = (int *)*param_1;
    uVar18 = 0;
    iVar16 = 0;
    do {
      while (uVar19 != 0) {
        uVar4 = uVar19 - 1;
        uVar7 = (ulong)(uVar4 & uVar18);
        piVar11 = piVar17 + uVar7 * 2;
        if (iVar16 == piVar17[uVar7 * 2]) {
LAB_00b08818:
          iVar6 = *piVar11;
          piVar9 = piVar11;
          local_c = iVar16;
          if (iVar16 == iVar6) {
LAB_00b08828:
            local_10 = piVar9[1];
          }
          else {
            if (iVar6 != 0x7fffffff) {
              iVar8 = 1;
              piVar11 = (int *)0x0;
              do {
                if ((piVar11 == (int *)0x0) && (iVar6 == -0x80000000)) {
                  piVar11 = piVar9;
                }
                uVar1 = (int)uVar7 + iVar8;
                iVar8 = iVar8 + 1;
                uVar7 = (ulong)(uVar1 & uVar4);
                piVar9 = piVar17 + uVar7 * 2;
                iVar6 = piVar17[uVar7 * 2];
                if (iVar16 == iVar6) goto LAB_00b08828;
              } while (iVar6 != 0x7fffffff);
              if (piVar11 == (int *)0x0) {
                piVar11 = piVar9;
              }
            }
            iVar6 = (int)param_1[1] + 1;
            if ((uint)(iVar6 * 4) < uVar19 * 3) {
              if ((uVar19 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar19 >> 3) {
                uVar4 = uVar4 | uVar4 >> 1;
                uVar4 = uVar4 | uVar4 >> 2;
                uVar4 = uVar4 | uVar4 >> 4;
                uVar4 = uVar4 | uVar4 >> 8;
                uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
                if (uVar4 < 0x40) {
                  uVar4 = 0x40;
                }
                *(uint *)(param_1 + 2) = uVar4;
                puVar5 = operator_new((ulong)uVar4 << 3);
                *(undefined4 *)(param_1 + 1) = 0;
                *param_1 = (long)puVar5;
                *(undefined4 *)((long)param_1 + 0xc) = 0;
                if (piVar17 == (int *)0x0) {
                  puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
                  for (; puVar5 != puVar2; puVar5 = puVar5 + 2) {
                    if (puVar5 != (undefined4 *)0x0) {
                      *puVar5 = 0x7fffffff;
                    }
                  }
                }
                else {
                  puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
                  for (; piVar11 = piVar17, puVar5 != puVar2; puVar5 = puVar5 + 2) {
                    if (puVar5 != (undefined4 *)0x0) {
                      *puVar5 = 0x7fffffff;
                    }
                  }
                  for (; piVar17 + (ulong)uVar19 * 2 != piVar11; piVar11 = piVar11 + 2) {
                    iVar6 = *piVar11;
                    if (iVar6 + 0x7fffffffU < 0xfffffffe) {
                      lVar10 = *param_1;
                      if ((int)param_1[2] == 0) {
LAB_00b08be4:
                        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xb08bf0);
                        (*pcVar3)();
                      }
                      uVar4 = (int)param_1[2] - 1;
                      uVar7 = (ulong)(iVar6 * 0x25 & uVar4);
                      piVar9 = (int *)(lVar10 + uVar7 * 8);
                      iVar8 = *(int *)(lVar10 + uVar7 * 8);
                      if ((iVar6 != iVar8) && (iVar8 != 0x7fffffff)) {
                        iVar14 = 1;
                        piVar13 = (int *)0x0;
                        do {
                          if ((piVar13 == (int *)0x0) && (iVar8 == -0x80000000)) {
                            piVar13 = piVar9;
                          }
                          uVar1 = (int)uVar7 + iVar14;
                          iVar14 = iVar14 + 1;
                          uVar7 = (ulong)(uVar1 & uVar4);
                          piVar9 = (int *)(lVar10 + uVar7 * 8);
                          iVar8 = *(int *)(lVar10 + uVar7 * 8);
                          if (iVar6 == iVar8) goto LAB_00b08ba4;
                        } while (iVar8 != 0x7fffffff);
                        if (piVar13 != (int *)0x0) {
                          piVar9 = piVar13;
                        }
                      }
LAB_00b08ba4:
                      *piVar9 = iVar6;
                      piVar9[1] = piVar11[1];
                      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    }
                  }
                  operator_delete(piVar17);
                }
                goto LAB_00b08ad4;
              }
            }
            else {
              FUN_008074b0(param_1,uVar19 * 2);
LAB_00b08ad4:
              FUN_00802530(param_1,&local_c,&local_8);
              iVar6 = (int)param_1[1] + 1;
              piVar11 = local_8;
            }
            *(int *)(param_1 + 1) = iVar6;
            if (*piVar11 != 0x7fffffff) {
              *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
            }
            *piVar11 = local_c;
            piVar11[1] = 0;
            local_10 = 0;
            piVar17 = (int *)*param_1;
            uVar19 = *(uint *)(param_1 + 2);
          }
          while (uVar19 != 0) {
            uVar4 = uVar19 - 1;
            uVar7 = (ulong)(local_10 * 0x25 & uVar4);
            piVar11 = piVar17 + uVar7 * 2;
            iVar6 = piVar17[uVar7 * 2];
            if (iVar6 == local_10) {
LAB_00b08858:
              local_10 = piVar11[1];
LAB_00b08868:
              uVar7 = (ulong)(uVar18 & uVar4);
              piVar11 = piVar17 + uVar7 * 2;
              iVar6 = piVar17[uVar7 * 2];
              piVar9 = piVar11;
              local_c = iVar16;
              if (iVar16 != iVar6) {
                if (iVar6 != 0x7fffffff) {
                  iVar8 = 1;
                  piVar11 = (int *)0x0;
                  do {
                    if ((piVar11 == (int *)0x0) && (iVar6 == -0x80000000)) {
                      piVar11 = piVar9;
                    }
                    uVar1 = (int)uVar7 + iVar8;
                    iVar8 = iVar8 + 1;
                    uVar7 = (ulong)(uVar1 & uVar4);
                    piVar9 = piVar17 + uVar7 * 2;
                    iVar6 = piVar17[uVar7 * 2];
                    if (iVar16 == iVar6) goto LAB_00b08880;
                  } while (iVar6 != 0x7fffffff);
                  if (piVar11 == (int *)0x0) {
                    piVar11 = piVar9;
                  }
                }
                iVar6 = (int)param_1[1] + 1;
                if (uVar19 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b089f0;
                piVar9 = piVar11;
                if ((uVar19 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar19 >> 3) {
                  uVar4 = uVar4 | uVar4 >> 1;
                  uVar4 = uVar4 | uVar4 >> 2;
                  uVar4 = uVar4 | uVar4 >> 4;
                  uVar4 = uVar4 | uVar4 >> 8;
                  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
                  if (uVar4 < 0x40) {
                    uVar4 = 0x40;
                  }
                  *(uint *)(param_1 + 2) = uVar4;
                  puVar5 = operator_new((ulong)uVar4 << 3);
                  *(undefined4 *)(param_1 + 1) = 0;
                  *param_1 = (long)puVar5;
                  *(undefined4 *)((long)param_1 + 0xc) = 0;
                  if (piVar17 == (int *)0x0) {
                    puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
                    for (; puVar5 != puVar2; puVar5 = puVar5 + 2) {
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = 0x7fffffff;
                      }
                    }
                  }
                  else {
                    puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
                    for (; piVar11 = piVar17, puVar5 != puVar2; puVar5 = puVar5 + 2) {
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = 0x7fffffff;
                      }
                    }
                    for (; piVar17 + (ulong)uVar19 * 2 != piVar11; piVar11 = piVar11 + 2) {
                      iVar6 = *piVar11;
                      if (iVar6 + 0x7fffffffU < 0xfffffffe) {
                        lVar10 = *param_1;
                        if ((int)param_1[2] == 0) goto LAB_00b08be4;
                        uVar4 = (int)param_1[2] - 1;
                        uVar7 = (ulong)(iVar6 * 0x25 & uVar4);
                        piVar9 = (int *)(lVar10 + uVar7 * 8);
                        iVar8 = *(int *)(lVar10 + uVar7 * 8);
                        piVar13 = piVar9;
                        if (iVar6 != iVar8) {
                          if (iVar8 != 0x7fffffff) {
                            iVar14 = 1;
                            piVar15 = (int *)0x0;
                            do {
                              if ((piVar15 == (int *)0x0) && (iVar8 == -0x80000000)) {
                                piVar15 = piVar9;
                              }
                              uVar1 = (int)uVar7 + iVar14;
                              iVar14 = iVar14 + 1;
                              uVar7 = (ulong)(uVar1 & uVar4);
                              piVar9 = (int *)(lVar10 + uVar7 * 8);
                              iVar8 = *(int *)(lVar10 + uVar7 * 8);
                              piVar13 = piVar9;
                              if (iVar6 == iVar8) goto LAB_00b08cd4;
                            } while (iVar8 != 0x7fffffff);
                            piVar13 = piVar15;
                            if (piVar15 != (int *)0x0) goto LAB_00b08cd4;
                          }
                          piVar13 = piVar9;
                        }
LAB_00b08cd4:
                        *piVar13 = iVar6;
                        piVar13[1] = piVar11[1];
                        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                      }
                    }
                    operator_delete(piVar17);
                  }
                  goto LAB_00b08a00;
                }
                goto LAB_00b08a24;
              }
            }
            else {
              if (iVar6 == 0x7fffffff) break;
              iVar8 = 1;
              uVar12 = uVar7;
              while( true ) {
                uVar1 = (int)uVar12 + iVar8;
                iVar8 = iVar8 + 1;
                uVar12 = (ulong)(uVar1 & uVar4);
                if (piVar17[uVar12 * 2] == local_10) break;
                if (piVar17[uVar12 * 2] == 0x7fffffff) goto LAB_00b08890;
              }
              iVar8 = 1;
              piVar9 = (int *)0x0;
              do {
                if ((piVar9 == (int *)0x0) && (iVar6 == -0x80000000)) {
                  piVar9 = piVar11;
                }
                uVar1 = (int)uVar7 + iVar8;
                iVar8 = iVar8 + 1;
                uVar7 = (ulong)(uVar1 & uVar4);
                piVar11 = piVar17 + uVar7 * 2;
                iVar6 = piVar17[uVar7 * 2];
                if (iVar6 == local_10) goto LAB_00b08858;
              } while (iVar6 != 0x7fffffff);
              iVar6 = (int)param_1[1] + 1;
              if (piVar9 == (int *)0x0) {
                piVar9 = piVar11;
              }
              if ((uint)(iVar6 * 4) < uVar19 * 3) {
                if ((uVar19 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar19 >> 3)
                goto LAB_00b08d48;
              }
              else {
                uVar19 = uVar19 * 2;
LAB_00b08d48:
                FUN_008074b0(param_1,uVar19);
                FUN_00802530(param_1,&local_10,&local_8);
                iVar6 = (int)param_1[1] + 1;
                piVar9 = local_8;
              }
              *(int *)(param_1 + 1) = iVar6;
              if (*piVar9 != 0x7fffffff) {
                *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
              }
              *piVar9 = local_10;
              piVar9[1] = 0;
              local_10 = 0;
              uVar19 = *(uint *)(param_1 + 2);
              piVar17 = (int *)*param_1;
              if (uVar19 != 0) {
                uVar4 = uVar19 - 1;
                goto LAB_00b08868;
              }
LAB_00b089f0:
              local_c = iVar16;
              FUN_008074b0(param_1,uVar19 * 2);
LAB_00b08a00:
              FUN_00802530(param_1,&local_c,&local_8);
              iVar6 = (int)param_1[1] + 1;
              piVar9 = local_8;
LAB_00b08a24:
              *(int *)(param_1 + 1) = iVar6;
              if (*piVar9 != 0x7fffffff) {
                *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
              }
              *piVar9 = local_c;
              piVar9[1] = 0;
            }
LAB_00b08880:
            piVar9[1] = local_10;
            piVar17 = (int *)*param_1;
            uVar19 = *(uint *)(param_1 + 2);
          }
        }
        else if (piVar17[uVar7 * 2] != 0x7fffffff) {
          iVar6 = 1;
          uVar12 = uVar7;
          do {
            uVar1 = (int)uVar12 + iVar6;
            iVar6 = iVar6 + 1;
            uVar12 = (ulong)(uVar1 & uVar4);
            if (iVar16 == piVar17[uVar12 * 2]) goto LAB_00b08818;
          } while (piVar17[uVar12 * 2] != 0x7fffffff);
          break;
        }
LAB_00b08890:
        iVar16 = iVar16 + 1;
        uVar18 = uVar18 + 0x25;
        if (iVar16 == param_2) {
          return;
        }
      }
      iVar16 = iVar16 + 1;
      uVar18 = uVar18 + 0x25;
    } while (iVar16 != param_2);
  }
  return;
}

