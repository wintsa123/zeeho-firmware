// 功能：功能未能确认；函数体调用了 FUN_00e7f9e8。
// rea decompile_all
// name: FUN_00e7f9e8
// address: 0xe7f9e8
// body: available
// range: 0xe7f9e8-0xe7feb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e7f9e8(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  
  cVar11 = *(char *)(param_1 + 8);
  if (cVar11 != '\r') {
    do {
      if (cVar11 != '\x0e') {
        return 0;
      }
      param_1 = *(long *)(param_1 + 0x18);
      cVar11 = *(char *)(param_1 + 8);
    } while (cVar11 != '\r');
  }
  if (((*(uint *)(param_1 + 8) >> 8 & 1) != 0) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0)) {
    lVar12 = *(long *)(param_1 + 0x10);
    local_60 = 0;
    do {
      lVar13 = *(long *)(lVar12 + local_60 * 8);
      if (*(char *)(lVar13 + 8) != '\r') {
        if (*(char *)(lVar13 + 8) != '\x0e') {
          return 0;
        }
        while( true ) {
          lVar13 = *(long *)(lVar13 + 0x18);
          if (*(char *)(lVar13 + 8) == '\r') break;
          if (*(char *)(lVar13 + 8) != '\x0e') {
            return 0;
          }
        }
      }
      if (((*(uint *)(lVar13 + 8) >> 8 & 1) != 0) && (iVar3 = *(int *)(lVar13 + 0xc), iVar3 != 0)) {
        lVar13 = *(long *)(lVar13 + 0x10);
        local_58 = 0;
        do {
          lVar14 = *(long *)(lVar13 + local_58 * 8);
          if (*(char *)(lVar14 + 8) != '\r') {
            if (*(char *)(lVar14 + 8) != '\x0e') {
              return 0;
            }
            lVar14 = *(long *)(lVar14 + 0x18);
            cVar11 = *(char *)(lVar14 + 8);
            while (cVar11 != '\r') {
              if (cVar11 != '\x0e') {
                return 0;
              }
              lVar14 = *(long *)(lVar14 + 0x18);
              cVar11 = *(char *)(lVar14 + 8);
            }
          }
          if (((*(uint *)(lVar14 + 8) >> 8 & 1) != 0) &&
             (iVar4 = *(int *)(lVar14 + 0xc), iVar4 != 0)) {
            lVar14 = *(long *)(lVar14 + 0x10);
            local_50 = 0;
            do {
              lVar15 = *(long *)(lVar14 + local_50 * 8);
              if (*(char *)(lVar15 + 8) != '\r') {
                if (*(char *)(lVar15 + 8) != '\x0e') {
                  return 0;
                }
                lVar15 = *(long *)(lVar15 + 0x18);
                cVar11 = *(char *)(lVar15 + 8);
                while (cVar11 != '\r') {
                  if (cVar11 != '\x0e') {
                    return 0;
                  }
                  lVar15 = *(long *)(lVar15 + 0x18);
                  cVar11 = *(char *)(lVar15 + 8);
                }
              }
              if (((*(uint *)(lVar15 + 8) >> 8 & 1) != 0) &&
                 (iVar5 = *(int *)(lVar15 + 0xc), iVar5 != 0)) {
                lVar15 = *(long *)(lVar15 + 0x10);
                local_48 = 0;
                do {
                  lVar16 = *(long *)(lVar15 + local_48 * 8);
                  if (*(char *)(lVar16 + 8) != '\r') {
                    if (*(char *)(lVar16 + 8) != '\x0e') {
                      return 0;
                    }
                    lVar16 = *(long *)(lVar16 + 0x18);
                    cVar11 = *(char *)(lVar16 + 8);
                    while (cVar11 != '\r') {
                      if (cVar11 != '\x0e') {
                        return 0;
                      }
                      lVar16 = *(long *)(lVar16 + 0x18);
                      cVar11 = *(char *)(lVar16 + 8);
                    }
                  }
                  if (((*(uint *)(lVar16 + 8) >> 8 & 1) != 0) &&
                     (iVar6 = *(int *)(lVar16 + 0xc), iVar6 != 0)) {
                    lVar16 = *(long *)(lVar16 + 0x10);
                    local_68 = 0;
                    do {
                      lVar18 = *(long *)(lVar16 + local_68 * 8);
                      if (*(char *)(lVar18 + 8) != '\r') {
                        if (*(char *)(lVar18 + 8) != '\x0e') {
                          return 0;
                        }
                        lVar18 = *(long *)(lVar18 + 0x18);
                        cVar11 = *(char *)(lVar18 + 8);
                        while (cVar11 != '\r') {
                          if (cVar11 != '\x0e') {
                            return 0;
                          }
                          lVar18 = *(long *)(lVar18 + 0x18);
                          cVar11 = *(char *)(lVar18 + 8);
                        }
                      }
                      if (((*(uint *)(lVar18 + 8) >> 8 & 1) != 0) &&
                         (iVar7 = *(int *)(lVar18 + 0xc), iVar7 != 0)) {
                        lVar17 = *(long *)(lVar18 + 0x10);
                        lVar18 = 0;
                        do {
                          lVar19 = *(long *)(lVar17 + lVar18 * 8);
                          if (*(char *)(lVar19 + 8) != '\r') {
                            if (*(char *)(lVar19 + 8) != '\x0e') {
                              return 0;
                            }
                            lVar19 = *(long *)(lVar19 + 0x18);
                            cVar11 = *(char *)(lVar19 + 8);
                            while (cVar11 != '\r') {
                              if (cVar11 != '\x0e') {
                                return 0;
                              }
                              lVar19 = *(long *)(lVar19 + 0x18);
                              cVar11 = *(char *)(lVar19 + 8);
                            }
                          }
                          if (((*(uint *)(lVar19 + 8) >> 8 & 1) != 0) &&
                             (iVar8 = *(int *)(lVar19 + 0xc), iVar8 != 0)) {
                            lVar24 = *(long *)(lVar19 + 0x10);
                            lVar19 = 0;
                            do {
                              lVar20 = *(long *)(lVar24 + lVar19 * 8);
                              if (*(char *)(lVar20 + 8) != '\r') {
                                if (*(char *)(lVar20 + 8) != '\x0e') {
                                  return 0;
                                }
                                lVar20 = *(long *)(lVar20 + 0x18);
                                cVar11 = *(char *)(lVar20 + 8);
                                while (cVar11 != '\r') {
                                  if (cVar11 != '\x0e') {
                                    return 0;
                                  }
                                  lVar20 = *(long *)(lVar20 + 0x18);
                                  cVar11 = *(char *)(lVar20 + 8);
                                }
                              }
                              if (((*(uint *)(lVar20 + 8) >> 8 & 1) != 0) &&
                                 (iVar9 = *(int *)(lVar20 + 0xc), iVar9 != 0)) {
                                lVar23 = *(long *)(lVar20 + 0x10);
                                lVar20 = 0;
                                do {
                                  lVar21 = *(long *)(lVar23 + lVar20 * 8);
                                  if (*(char *)(lVar21 + 8) != '\r') {
                                    if (*(char *)(lVar21 + 8) != '\x0e') {
                                      return 0;
                                    }
                                    lVar21 = *(long *)(lVar21 + 0x18);
                                    cVar11 = *(char *)(lVar21 + 8);
                                    while (cVar11 != '\r') {
                                      if (cVar11 != '\x0e') {
                                        return 0;
                                      }
                                      lVar21 = *(long *)(lVar21 + 0x18);
                                      cVar11 = *(char *)(lVar21 + 8);
                                    }
                                  }
                                  if (((*(uint *)(lVar21 + 8) >> 8 & 1) != 0) &&
                                     (iVar10 = *(int *)(lVar21 + 0xc), iVar10 != 0)) {
                                    lVar22 = *(long *)(lVar21 + 0x10);
                                    lVar21 = 0;
                                    do {
                                      lVar1 = lVar21 * 8;
                                      lVar21 = lVar21 + 1;
                                      cVar11 = FUN_00e7f9e8(*(undefined8 *)(lVar22 + lVar1));
                                      if (cVar11 == '\0') {
                                        return 0;
                                      }
                                    } while (iVar10 != (int)lVar21);
                                  }
                                  lVar20 = lVar20 + 1;
                                } while (iVar9 != (int)lVar20);
                              }
                              lVar19 = lVar19 + 1;
                            } while (iVar8 != (int)lVar19);
                          }
                          lVar18 = lVar18 + 1;
                        } while (iVar7 != (int)lVar18);
                      }
                      local_68 = local_68 + 1;
                    } while (iVar6 != (int)local_68);
                  }
                  local_48 = local_48 + 1;
                } while (iVar5 != (int)local_48);
              }
              local_50 = local_50 + 1;
            } while (iVar4 != (int)local_50);
          }
          local_58 = local_58 + 1;
        } while (iVar3 != (int)local_58);
      }
      local_60 = local_60 + 1;
    } while (iVar2 != (int)local_60);
  }
  return 1;
}

