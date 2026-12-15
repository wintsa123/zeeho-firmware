// 功能：功能未能确认；函数体调用了 FUN_0070ec3c。
// rea decompile_all
// name: FUN_0070ec3c
// address: 0x70ec3c
// body: available
// range: 0x70ec3c-0x70f0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0070ec3c(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  
  lVar14 = *(long *)(param_1 + 0x50);
  if (lVar14 == 0) {
    if (*(int **)(param_1 + 0x48) == (int *)0x0) {
      iVar13 = **(int **)(*(long *)(param_1 + 8) + 0x50);
    }
    else {
      iVar13 = **(int **)(param_1 + 0x48);
    }
    bVar11 = iVar13 == 0x59 || iVar13 == 9;
  }
  else {
    iVar13 = *(int *)(lVar14 + 4);
    if (iVar13 != 0) {
      lVar14 = *(long *)(lVar14 + 0x18);
      local_58 = (long *)(lVar14 + 0x70);
      do {
        lVar15 = *local_58;
        if (lVar15 == 0) {
          piVar12 = (int *)local_58[-1];
          if (piVar12 == (int *)0x0) {
            piVar12 = *(int **)(local_58[-9] + 0x50);
          }
          iVar4 = *piVar12;
          if (iVar4 == 0x59 || iVar4 == 9) {
            return iVar4 == 0x59 || iVar4 == 9;
          }
        }
        else {
          iVar4 = *(int *)(lVar15 + 4);
          if (iVar4 != 0) {
            lVar15 = *(long *)(lVar15 + 0x18);
            local_48 = (long *)(lVar15 + 0x70);
            do {
              lVar16 = *local_48;
              if (lVar16 == 0) {
                piVar12 = (int *)local_48[-1];
                if (piVar12 == (int *)0x0) {
                  piVar12 = *(int **)(local_48[-9] + 0x50);
                }
                iVar5 = *piVar12;
                if (iVar5 == 0x59 || iVar5 == 9) {
                  return iVar5 == 0x59 || iVar5 == 9;
                }
              }
              else {
                iVar5 = *(int *)(lVar16 + 4);
                if (iVar5 != 0) {
                  lVar16 = *(long *)(lVar16 + 0x18);
                  local_38 = (long *)(lVar16 + 0x70);
                  do {
                    lVar17 = *local_38;
                    if (lVar17 == 0) {
                      piVar12 = (int *)local_38[-1];
                      if (piVar12 == (int *)0x0) {
                        piVar12 = *(int **)(local_38[-9] + 0x50);
                      }
                      iVar6 = *piVar12;
                      if (iVar6 == 0x59 || iVar6 == 9) {
                        return iVar6 == 0x59 || iVar6 == 9;
                      }
                    }
                    else {
                      iVar6 = *(int *)(lVar17 + 4);
                      if (iVar6 != 0) {
                        lVar17 = *(long *)(lVar17 + 0x18);
                        local_50 = (long *)(lVar17 + 0x70);
                        do {
                          lVar18 = *local_50;
                          if (lVar18 == 0) {
                            piVar12 = (int *)local_50[-1];
                            if (piVar12 == (int *)0x0) {
                              piVar12 = *(int **)(local_50[-9] + 0x50);
                            }
                            iVar7 = *piVar12;
                            if (iVar7 == 0x59 || iVar7 == 9) {
                              return iVar7 == 0x59 || iVar7 == 9;
                            }
                          }
                          else {
                            iVar7 = *(int *)(lVar18 + 4);
                            if (iVar7 != 0) {
                              lVar18 = *(long *)(lVar18 + 0x18);
                              local_40 = (long *)(lVar18 + 0x70);
                              do {
                                lVar19 = *local_40;
                                if (lVar19 == 0) {
                                  piVar12 = (int *)local_40[-1];
                                  if (piVar12 == (int *)0x0) {
                                    piVar12 = *(int **)(local_40[-9] + 0x50);
                                  }
                                  if (*piVar12 == 0x59 || *piVar12 == 9) {
                                    return true;
                                  }
                                }
                                else if (*(int *)(lVar19 + 4) != 0) {
                                  plVar24 = (long *)(*(long *)(lVar19 + 0x18) + 0x70);
                                  plVar2 = (long *)(*(long *)(lVar19 + 0x18) +
                                                   (ulong)(*(int *)(lVar19 + 4) - 1) * 0x78 + 0xe8);
                                  do {
                                    while (lVar19 = *plVar24, lVar19 != 0) {
                                      if (*(int *)(lVar19 + 4) != 0) {
                                        plVar23 = (long *)(*(long *)(lVar19 + 0x18) + 0x70);
                                        plVar3 = (long *)(*(long *)(lVar19 + 0x18) +
                                                         (ulong)(*(int *)(lVar19 + 4) - 1) * 0x78 +
                                                         0xe8);
                                        do {
                                          while (lVar19 = *plVar23, lVar19 != 0) {
                                            iVar8 = *(int *)(lVar19 + 4);
                                            if (iVar8 != 0) {
                                              lVar19 = *(long *)(lVar19 + 0x18);
                                              plVar22 = (long *)(lVar19 + 0x70);
                                              do {
                                                lVar20 = *plVar22;
                                                if (lVar20 == 0) {
                                                  piVar12 = (int *)plVar22[-1];
                                                  if (piVar12 == (int *)0x0) {
                                                    piVar12 = *(int **)(plVar22[-9] + 0x50);
                                                  }
                                                  if (*piVar12 == 0x59 || *piVar12 == 9) {
                                                    return true;
                                                  }
                                                }
                                                else {
                                                  iVar9 = *(int *)(lVar20 + 4);
                                                  if (iVar9 != 0) {
                                                    lVar21 = *(long *)(lVar20 + 0x18);
                                                    lVar20 = lVar21 + 0x20;
                                                    do {
                                                      lVar1 = lVar20 + 0x78;
                                                      cVar10 = FUN_0070ec3c(lVar20);
                                                      if (cVar10 != '\0') {
                                                        return (bool)cVar10;
                                                      }
                                                      lVar20 = lVar1;
                                                    } while (lVar1 != lVar21 + (ulong)(iVar9 - 1) *
                                                                               0x78 + 0x98);
                                                  }
                                                }
                                                plVar22 = plVar22 + 0xf;
                                              } while (plVar22 !=
                                                       (long *)(lVar19 + (ulong)(iVar8 - 1) * 0x78 +
                                                                         0xe8));
                                            }
                                            plVar23 = plVar23 + 0xf;
                                            if (plVar23 == plVar3) goto LAB_0070ee84;
                                          }
                                          piVar12 = (int *)plVar23[-1];
                                          if (piVar12 == (int *)0x0) {
                                            piVar12 = *(int **)(plVar23[-9] + 0x50);
                                          }
                                          if (*piVar12 == 0x59 || *piVar12 == 9) {
                                            return true;
                                          }
                                          plVar23 = plVar23 + 0xf;
                                        } while (plVar23 != plVar3);
                                      }
LAB_0070ee84:
                                      plVar24 = plVar24 + 0xf;
                                      if (plVar24 == plVar2) goto LAB_0070ee94;
                                    }
                                    piVar12 = (int *)plVar24[-1];
                                    if (piVar12 == (int *)0x0) {
                                      piVar12 = *(int **)(plVar24[-9] + 0x50);
                                    }
                                    if (*piVar12 == 0x59 || *piVar12 == 9) {
                                      return true;
                                    }
                                    plVar24 = plVar24 + 0xf;
                                  } while (plVar24 != plVar2);
                                }
LAB_0070ee94:
                                local_40 = local_40 + 0xf;
                              } while (local_40 !=
                                       (long *)(lVar18 + (ulong)(iVar7 - 1) * 0x78 + 0xe8));
                            }
                          }
                          local_50 = local_50 + 0xf;
                        } while (local_50 != (long *)(lVar17 + (ulong)(iVar6 - 1) * 0x78 + 0xe8));
                      }
                    }
                    local_38 = local_38 + 0xf;
                  } while (local_38 != (long *)(lVar16 + (ulong)(iVar5 - 1) * 0x78 + 0xe8));
                }
              }
              local_48 = local_48 + 0xf;
            } while (local_48 != (long *)(lVar15 + (ulong)(iVar4 - 1) * 0x78 + 0xe8));
          }
        }
        local_58 = local_58 + 0xf;
      } while (local_58 != (long *)(lVar14 + (ulong)(iVar13 - 1) * 0x78 + 0xe8));
    }
    bVar11 = false;
  }
  return bVar11;
}

