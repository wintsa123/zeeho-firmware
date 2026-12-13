// 功能：功能未能确认；可见返回表达式 local_4 * local_2c。
// rea decompile_all
// name: FUN_00427520
// address: 0x427520
// body: available
// range: 0x427520-0x427aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00427520(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  int iVar17;
  int local_40;
  int local_3c;
  long *local_38;
  int local_30;
  int local_2c;
  long *local_28;
  int local_20;
  int local_1c;
  long *local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_2c = 1;
  for (; (iVar17 = *param_1, iVar17 == 0xc || (iVar17 == 0xb)); param_1 = *(int **)(param_1 + 2)) {
    local_2c = local_2c * param_1[4];
  }
  if ((iVar17 == 0x2d) || (iVar17 == 10)) {
    local_18 = *(long **)(param_1 + 8);
    if (local_18 != (long *)0x0) {
      local_4 = 0;
      do {
        while ((char)local_18[0x11] != '\0') {
          local_3c = 1;
          for (piVar3 = (int *)local_18[1]; (iVar17 = *piVar3, iVar17 == 0xc || (iVar17 == 0xb));
              piVar3 = *(int **)(piVar3 + 2)) {
            local_3c = local_3c * piVar3[4];
          }
          if ((iVar17 == 0x2d) || (iVar17 == 10)) {
            local_28 = *(long **)(piVar3 + 8);
            if (local_28 == (long *)0x0) {
              local_3c = 0;
            }
            else {
              local_8 = 0;
              do {
                while ((char)local_28[0x11] != '\0') {
                  iVar17 = 1;
                  for (piVar3 = (int *)local_28[1];
                      (iVar15 = *piVar3, iVar15 == 0xc || (iVar15 == 0xb));
                      piVar3 = *(int **)(piVar3 + 2)) {
                    iVar17 = iVar17 * piVar3[4];
                  }
                  if ((iVar15 == 0x2d) || (iVar15 == 10)) {
                    local_38 = *(long **)(piVar3 + 8);
                    if (local_38 == (long *)0x0) {
                      iVar17 = 0;
                    }
                    else {
                      local_c = 0;
                      do {
                        while ((char)local_38[0x11] != '\0') {
                          iVar15 = 1;
                          for (piVar3 = (int *)local_38[1];
                              (iVar13 = *piVar3, iVar13 == 0xc || (iVar13 == 0xb));
                              piVar3 = *(int **)(piVar3 + 2)) {
                            iVar15 = iVar15 * piVar3[4];
                          }
                          if ((iVar13 == 0x2d) || (iVar13 == 10)) {
                            plVar16 = *(long **)(piVar3 + 8);
                            if (plVar16 == (long *)0x0) {
                              iVar15 = 0;
                            }
                            else {
                              local_10 = 0;
                              do {
                                while ((char)plVar16[0x11] != '\0') {
                                  iVar13 = 1;
                                  for (piVar3 = (int *)plVar16[1];
                                      (iVar14 = *piVar3, iVar14 == 0xc || (iVar14 == 0xb));
                                      piVar3 = *(int **)(piVar3 + 2)) {
                                    iVar13 = iVar13 * piVar3[4];
                                  }
                                  if ((iVar14 == 0x2d) || (iVar14 == 10)) {
                                    plVar12 = *(long **)(piVar3 + 8);
                                    if (plVar12 == (long *)0x0) {
                                      iVar13 = 0;
                                    }
                                    else {
                                      local_1c = 0;
                                      do {
                                        while ((char)plVar12[0x11] != '\0') {
                                          iVar14 = 1;
                                          for (piVar3 = (int *)plVar12[1];
                                              (iVar11 = *piVar3, iVar11 == 0xc || (iVar11 == 0xb));
                                              piVar3 = *(int **)(piVar3 + 2)) {
                                            iVar14 = iVar14 * piVar3[4];
                                          }
                                          if ((iVar11 == 0x2d) || (iVar11 == 10)) {
                                            plVar10 = *(long **)(piVar3 + 8);
                                            if (plVar10 == (long *)0x0) {
                                              iVar14 = 0;
                                            }
                                            else {
                                              local_20 = 0;
                                              do {
                                                while ((char)plVar10[0x11] != '\0') {
                                                  iVar11 = 1;
                                                  for (piVar3 = (int *)plVar10[1];
                                                      (iVar6 = *piVar3, iVar6 == 0xc ||
                                                      (iVar6 == 0xb));
                                                      piVar3 = *(int **)(piVar3 + 2)) {
                                                    iVar11 = iVar11 * piVar3[4];
                                                  }
                                                  if ((iVar6 == 0x2d) || (iVar6 == 10)) {
                                                    plVar9 = *(long **)(piVar3 + 8);
                                                    if (plVar9 == (long *)0x0) {
                                                      iVar11 = 0;
                                                    }
                                                    else {
                                                      local_30 = 0;
                                                      do {
                                                        while ((char)plVar9[0x11] != '\0') {
                                                          piVar3 = (int *)plVar9[1];
                                                          iVar6 = 1;
                                                          while( true ) {
                                                            iVar5 = *piVar3;
                                                            if ((iVar5 != 0xc) && (iVar5 != 0xb))
                                                            break;
                                                            piVar1 = piVar3 + 4;
                                                            piVar3 = *(int **)(piVar3 + 2);
                                                            iVar6 = iVar6 * *piVar1;
                                                          }
                                                          if ((iVar5 == 0x2d) || (iVar5 == 10)) {
                                                            plVar8 = *(long **)(piVar3 + 8);
                                                            if (plVar8 == (long *)0x0) {
                                                              iVar6 = 0;
                                                            }
                                                            else {
                                                              local_40 = 0;
                                                              do {
                                                                while ((char)plVar8[0x11] != '\0') {
                                                                  piVar3 = (int *)plVar8[1];
                                                                  iVar5 = 1;
                                                                  while( true ) {
                                                                    iVar7 = *piVar3;
                                                                    if ((iVar7 != 0xc) &&
                                                                       (iVar7 != 0xb)) break;
                                                                    piVar1 = piVar3 + 4;
                                                                    piVar3 = *(int **)(piVar3 + 2);
                                                                    iVar5 = iVar5 * *piVar1;
                                                                  }
                                                                  if ((iVar7 == 0x2d) ||
                                                                     (iVar7 == 10)) {
                                                                    plVar4 = *(long **)(piVar3 + 8);
                                                                    if (plVar4 == (long *)0x0) {
                                                                      iVar5 = 0;
                                                                    }
                                                                    else {
                                                                      iVar7 = 0;
                                                                      do {
                                                                        while ((char)plVar4[0x11] !=
                                                                               '\0') {
                                                                          iVar2 = FUN_00427520(
                                                  plVar4[1]);
                                                  plVar4 = (long *)*plVar4;
                                                  iVar7 = iVar7 + iVar2;
                                                  if (plVar4 == (long *)0x0) goto LAB_00427a9c;
                                                  }
                                                  plVar4 = (long *)*plVar4;
                                                  } while (plVar4 != (long *)0x0);
LAB_00427a9c:
                                                  iVar5 = iVar7 * iVar5;
                                                  }
                                                  }
                                                  else {
                                                    iVar5 = iVar5 * (uint)*(byte *)(piVar3 + 5);
                                                  }
                                                  plVar8 = (long *)*plVar8;
                                                  local_40 = local_40 + iVar5;
                                                  if (plVar8 == (long *)0x0) goto LAB_00427a3c;
                                                  }
                                                  plVar8 = (long *)*plVar8;
                                                  } while (plVar8 != (long *)0x0);
LAB_00427a3c:
                                                  iVar6 = local_40 * iVar6;
                                                  }
                                                  }
                                                  else {
                                                    iVar6 = iVar6 * (uint)*(byte *)(piVar3 + 5);
                                                  }
                                                  plVar9 = (long *)*plVar9;
                                                  local_30 = local_30 + iVar6;
                                                  if (plVar9 == (long *)0x0) goto LAB_004279b8;
                                                  }
                                                  plVar9 = (long *)*plVar9;
                                                  } while (plVar9 != (long *)0x0);
LAB_004279b8:
                                                  iVar11 = local_30 * iVar11;
                                                  }
                                                  }
                                                  else {
                                                    iVar11 = iVar11 * (uint)*(byte *)(piVar3 + 5);
                                                  }
                                                  plVar10 = (long *)*plVar10;
                                                  local_20 = local_20 + iVar11;
                                                  if (plVar10 == (long *)0x0) goto LAB_00427934;
                                                }
                                                plVar10 = (long *)*plVar10;
                                              } while (plVar10 != (long *)0x0);
LAB_00427934:
                                              iVar14 = local_20 * iVar14;
                                            }
                                          }
                                          else {
                                            iVar14 = iVar14 * (uint)*(byte *)(piVar3 + 5);
                                          }
                                          plVar12 = (long *)*plVar12;
                                          local_1c = local_1c + iVar14;
                                          if (plVar12 == (long *)0x0) goto LAB_004278b0;
                                        }
                                        plVar12 = (long *)*plVar12;
                                      } while (plVar12 != (long *)0x0);
LAB_004278b0:
                                      iVar13 = local_1c * iVar13;
                                    }
                                  }
                                  else {
                                    iVar13 = iVar13 * (uint)*(byte *)(piVar3 + 5);
                                  }
                                  plVar16 = (long *)*plVar16;
                                  local_10 = local_10 + iVar13;
                                  if (plVar16 == (long *)0x0) goto LAB_0042782c;
                                }
                                plVar16 = (long *)*plVar16;
                              } while (plVar16 != (long *)0x0);
LAB_0042782c:
                              iVar15 = local_10 * iVar15;
                            }
                          }
                          else {
                            iVar15 = iVar15 * (uint)*(byte *)(piVar3 + 5);
                          }
                          local_c = local_c + iVar15;
                          local_38 = (long *)*local_38;
                          if (local_38 == (long *)0x0) goto LAB_004277a8;
                        }
                        local_38 = (long *)*local_38;
                      } while (local_38 != (long *)0x0);
LAB_004277a8:
                      iVar17 = local_c * iVar17;
                    }
                  }
                  else {
                    iVar17 = iVar17 * (uint)*(byte *)(piVar3 + 5);
                  }
                  local_8 = local_8 + iVar17;
                  local_28 = (long *)*local_28;
                  if (local_28 == (long *)0x0) goto LAB_00427704;
                }
                local_28 = (long *)*local_28;
              } while (local_28 != (long *)0x0);
LAB_00427704:
              local_3c = local_8 * local_3c;
            }
          }
          else {
            local_3c = local_3c * (uint)*(byte *)(piVar3 + 5);
          }
          local_4 = local_4 + local_3c;
          local_18 = (long *)*local_18;
          if (local_18 == (long *)0x0) goto LAB_00427648;
        }
        local_18 = (long *)*local_18;
      } while (local_18 != (long *)0x0);
LAB_00427648:
      return local_4 * local_2c;
    }
    local_2c = 0;
  }
  else {
    local_2c = local_2c * (uint)*(byte *)(param_1 + 5);
  }
  return local_2c;
}

