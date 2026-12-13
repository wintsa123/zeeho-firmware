// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_003f6900
// address: 0x3f6900
// body: available
// range: 0x3f6900-0x3f6e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003f6900(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  long *local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  long *local_40;
  int local_38;
  int local_34;
  long *local_30;
  long *local_28;
  int local_20;
  uint local_1c;
  long *local_18;
  long *local_10;
  int local_8;
  
  local_48 = 1;
  for (; (iVar2 = *param_1, iVar2 == 0xc || (iVar2 == 0xb)); param_1 = *(int **)(param_1 + 2)) {
    local_48 = local_48 * param_1[4];
  }
  if ((iVar2 == 0x2d) || (iVar2 == 10)) {
    local_40 = *(long **)(param_1 + 8);
    if (local_40 == (long *)0x0) {
      local_48 = 0;
    }
    else {
      local_38 = 0;
      do {
        local_4c = 1;
        for (piVar4 = (int *)local_40[1]; (iVar2 = *piVar4, iVar2 == 0xc || (iVar2 == 0xb));
            piVar4 = *(int **)(piVar4 + 2)) {
          local_4c = local_4c * piVar4[4];
        }
        if ((iVar2 == 0x2d) || (iVar2 == 10)) {
          local_30 = *(long **)(piVar4 + 8);
          if (local_30 == (long *)0x0) {
            local_4c = 0;
          }
          else {
            local_34 = 0;
            do {
              piVar4 = (int *)local_30[1];
              local_50 = 1;
              iVar2 = *piVar4;
              while ((iVar2 == 0xc || (iVar2 == 0xb))) {
                piVar1 = piVar4 + 4;
                piVar4 = *(int **)(piVar4 + 2);
                local_50 = local_50 * *piVar1;
                iVar2 = *piVar4;
              }
              if ((iVar2 == 0x2d) || (iVar2 == 10)) {
                local_28 = *(long **)(piVar4 + 8);
                if (local_28 == (long *)0x0) {
                  local_50 = 0;
                }
                else {
                  local_20 = 0;
                  do {
                    local_58 = 1;
                    for (piVar4 = (int *)local_28[1];
                        (iVar2 = *piVar4, iVar2 == 0xc || (iVar2 == 0xb));
                        piVar4 = *(int **)(piVar4 + 2)) {
                      local_58 = local_58 * piVar4[4];
                    }
                    if ((iVar2 == 0x2d) || (iVar2 == 10)) {
                      local_18 = *(long **)(piVar4 + 8);
                      if (local_18 != (long *)0x0) {
                        local_1c = 0;
                        do {
                          iVar2 = 1;
                          for (piVar4 = (int *)local_18[1];
                              (iVar8 = *piVar4, iVar8 == 0xc || (iVar8 == 0xb));
                              piVar4 = *(int **)(piVar4 + 2)) {
                            iVar2 = iVar2 * piVar4[4];
                          }
                          if ((iVar8 == 0x2d) || (iVar8 == 10)) {
                            local_10 = *(long **)(piVar4 + 8);
                            if (local_10 == (long *)0x0) {
                              iVar2 = 0;
                            }
                            else {
                              local_8 = 0;
                              do {
                                local_54 = 1;
                                for (piVar4 = (int *)local_10[1];
                                    (iVar8 = *piVar4, iVar8 == 0xc || (iVar8 == 0xb));
                                    piVar4 = *(int **)(piVar4 + 2)) {
                                  local_54 = local_54 * piVar4[4];
                                }
                                if ((iVar8 == 0x2d) || (iVar8 == 10)) {
                                  local_60 = *(long **)(piVar4 + 8);
                                  if (local_60 == (long *)0x0) {
                                    local_54 = 0;
                                  }
                                  else {
                                    local_44 = 0;
                                    do {
                                      iVar8 = 1;
                                      for (piVar4 = (int *)local_60[1];
                                          (iVar10 = *piVar4, iVar10 == 0xc || (iVar10 == 0xb));
                                          piVar4 = *(int **)(piVar4 + 2)) {
                                        iVar8 = iVar8 * piVar4[4];
                                      }
                                      if ((iVar10 == 0x2d) || (iVar10 == 10)) {
                                        plVar9 = *(long **)(piVar4 + 8);
                                        if (plVar9 == (long *)0x0) {
                                          iVar8 = 0;
                                        }
                                        else {
                                          iVar10 = 0;
                                          do {
                                            iVar6 = 1;
                                            for (piVar4 = (int *)plVar9[1];
                                                (iVar11 = *piVar4, iVar11 == 0xc || (iVar11 == 0xb))
                                                ; piVar4 = *(int **)(piVar4 + 2)) {
                                              iVar6 = iVar6 * piVar4[4];
                                            }
                                            if ((iVar11 == 0x2d) || (iVar11 == 10)) {
                                              plVar7 = *(long **)(piVar4 + 8);
                                              if (plVar7 == (long *)0x0) {
                                                iVar6 = 0;
                                              }
                                              else {
                                                iVar11 = 0;
                                                do {
                                                  iVar5 = 1;
                                                  for (piVar4 = (int *)plVar7[1];
                                                      (iVar13 = *piVar4, iVar13 == 0xc ||
                                                      (iVar13 == 0xb));
                                                      piVar4 = *(int **)(piVar4 + 2)) {
                                                    iVar5 = iVar5 * piVar4[4];
                                                  }
                                                  if ((iVar13 == 0x2d) || (iVar13 == 10)) {
                                                    plVar12 = *(long **)(piVar4 + 8);
                                                    if (plVar12 == (long *)0x0) {
                                                      iVar5 = 0;
                                                    }
                                                    else {
                                                      iVar13 = 0;
                                                      do {
                                                        iVar3 = FUN_003f6900(plVar12[1],param_2);
                                                        plVar12 = (long *)*plVar12;
                                                        iVar13 = iVar13 + iVar3;
                                                      } while (plVar12 != (long *)0x0);
                                                      iVar5 = iVar13 * iVar5;
                                                    }
                                                  }
                                                  else if (param_2 != 0) {
                                                    iVar5 = iVar5 * (uint)*(byte *)(piVar4 + 5);
                                                  }
                                                  plVar7 = (long *)*plVar7;
                                                  iVar11 = iVar11 + iVar5;
                                                } while (plVar7 != (long *)0x0);
                                                iVar6 = iVar11 * iVar6;
                                              }
                                            }
                                            else if (param_2 != 0) {
                                              iVar6 = iVar6 * (uint)*(byte *)(piVar4 + 5);
                                            }
                                            plVar9 = (long *)*plVar9;
                                            iVar10 = iVar10 + iVar6;
                                          } while (plVar9 != (long *)0x0);
                                          iVar8 = iVar10 * iVar8;
                                        }
                                      }
                                      else if (param_2 != 0) {
                                        iVar8 = iVar8 * (uint)*(byte *)(piVar4 + 5);
                                      }
                                      local_60 = (long *)*local_60;
                                      local_44 = local_44 + iVar8;
                                    } while (local_60 != (long *)0x0);
                                    local_54 = local_44 * local_54;
                                  }
                                }
                                else if (param_2 != 0) {
                                  local_54 = local_54 * (uint)*(byte *)(piVar4 + 5);
                                }
                                local_10 = (long *)*local_10;
                                local_8 = local_8 + local_54;
                              } while (local_10 != (long *)0x0);
                              iVar2 = local_8 * iVar2;
                            }
                          }
                          else if (param_2 != 0) {
                            iVar2 = iVar2 * (uint)*(byte *)(piVar4 + 5);
                          }
                          local_18 = (long *)*local_18;
                          local_1c = local_1c + iVar2;
                        } while (local_18 != (long *)0x0);
                        goto LAB_003f6b4c;
                      }
                      local_58 = 0;
                    }
                    else if (param_2 != 0) {
                      local_1c = (uint)*(byte *)(piVar4 + 5);
LAB_003f6b4c:
                      local_58 = local_58 * local_1c;
                    }
                    local_28 = (long *)*local_28;
                    local_20 = local_20 + local_58;
                  } while (local_28 != (long *)0x0);
                  local_50 = local_20 * local_50;
                }
              }
              else if (param_2 != 0) {
                local_50 = local_50 * (uint)*(byte *)(piVar4 + 5);
              }
              local_30 = (long *)*local_30;
              local_34 = local_34 + local_50;
            } while (local_30 != (long *)0x0);
            local_4c = local_34 * local_4c;
          }
        }
        else if (param_2 != 0) {
          local_4c = local_4c * (uint)*(byte *)(piVar4 + 5);
        }
        local_40 = (long *)*local_40;
        local_38 = local_38 + local_4c;
      } while (local_40 != (long *)0x0);
      local_48 = local_38 * local_48;
    }
  }
  else if (param_2 != 0) {
    local_48 = local_48 * (uint)*(byte *)(param_1 + 5);
  }
  return local_48;
}

