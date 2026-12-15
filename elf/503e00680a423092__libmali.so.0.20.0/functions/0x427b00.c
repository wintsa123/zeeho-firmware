// 功能：功能未能确认；检查条件 *param_1 != 10。
// rea decompile_all
// name: FUN_00427b00
// address: 0x427b00
// body: available
// range: 0x427b00-0x427df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00427b00(int *param_1)

{
  char cVar1;
  int *piVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  while( true ) {
    cVar1 = FUN_003f9500(*param_1);
    if (cVar1 != '\0') {
      return cVar1;
    }
    if (*(int **)(param_1 + 2) == (int *)0x0) break;
    param_1 = *(int **)(param_1 + 2);
  }
  if (*param_1 != 10) {
    return '\0';
  }
  plVar10 = *(long **)(param_1 + 8);
  if (plVar10 == (long *)0x0) {
    return '\0';
  }
  do {
    piVar2 = (int *)plVar10[1];
    while( true ) {
      cVar1 = FUN_003f9500(*piVar2);
      if (cVar1 != '\0') {
        return '\x01';
      }
      if (*(int **)(piVar2 + 2) == (int *)0x0) break;
      piVar2 = *(int **)(piVar2 + 2);
    }
    if (*piVar2 == 10) {
      for (plVar11 = *(long **)(piVar2 + 8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
        piVar2 = (int *)plVar11[1];
        while( true ) {
          cVar1 = FUN_003f9500(*piVar2);
          if (cVar1 != '\0') {
            return '\x01';
          }
          if (*(int **)(piVar2 + 2) == (int *)0x0) break;
          piVar2 = *(int **)(piVar2 + 2);
        }
        if (*piVar2 == 10) {
          for (plVar9 = *(long **)(piVar2 + 8); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            piVar2 = (int *)plVar9[1];
            while( true ) {
              cVar1 = FUN_003f9500(*piVar2);
              if (cVar1 != '\0') {
                return '\x01';
              }
              if (*(int **)(piVar2 + 2) == (int *)0x0) break;
              piVar2 = *(int **)(piVar2 + 2);
            }
            if (*piVar2 == 10) {
              for (plVar8 = *(long **)(piVar2 + 8); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8)
              {
                piVar2 = (int *)plVar8[1];
                while( true ) {
                  cVar1 = FUN_003f9500(*piVar2);
                  if (cVar1 != '\0') {
                    return '\x01';
                  }
                  if (*(int **)(piVar2 + 2) == (int *)0x0) break;
                  piVar2 = *(int **)(piVar2 + 2);
                }
                if (*piVar2 == 10) {
                  for (plVar7 = *(long **)(piVar2 + 8); plVar7 != (long *)0x0;
                      plVar7 = (long *)*plVar7) {
                    piVar2 = (int *)plVar7[1];
                    while( true ) {
                      cVar1 = FUN_003f9500(*piVar2);
                      if (cVar1 != '\0') {
                        return '\x01';
                      }
                      if (*(int **)(piVar2 + 2) == (int *)0x0) break;
                      piVar2 = *(int **)(piVar2 + 2);
                    }
                    if (*piVar2 == 10) {
                      for (plVar6 = *(long **)(piVar2 + 8); plVar6 != (long *)0x0;
                          plVar6 = (long *)*plVar6) {
                        piVar2 = (int *)plVar6[1];
                        while( true ) {
                          cVar1 = FUN_003f9500(*piVar2);
                          if (cVar1 != '\0') {
                            return '\x01';
                          }
                          if (*(int **)(piVar2 + 2) == (int *)0x0) break;
                          piVar2 = *(int **)(piVar2 + 2);
                        }
                        if (*piVar2 == 10) {
                          for (plVar5 = *(long **)(piVar2 + 8); plVar5 != (long *)0x0;
                              plVar5 = (long *)*plVar5) {
                            piVar2 = (int *)plVar5[1];
                            while( true ) {
                              cVar1 = FUN_003f9500(*piVar2);
                              if (cVar1 != '\0') {
                                return '\x01';
                              }
                              if (*(int **)(piVar2 + 2) == (int *)0x0) break;
                              piVar2 = *(int **)(piVar2 + 2);
                            }
                            if (*piVar2 == 10) {
                              for (plVar4 = *(long **)(piVar2 + 8); plVar4 != (long *)0x0;
                                  plVar4 = (long *)*plVar4) {
                                piVar2 = (int *)plVar4[1];
                                while( true ) {
                                  cVar1 = FUN_003f9500(*piVar2);
                                  if (cVar1 != '\0') {
                                    return '\x01';
                                  }
                                  if (*(int **)(piVar2 + 2) == (int *)0x0) break;
                                  piVar2 = *(int **)(piVar2 + 2);
                                }
                                if (*piVar2 == 10) {
                                  for (plVar3 = *(long **)(piVar2 + 8); plVar3 != (long *)0x0;
                                      plVar3 = (long *)*plVar3) {
                                    cVar1 = FUN_00427b00(plVar3[1]);
                                    if (cVar1 != '\0') {
                                      return '\x01';
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    plVar10 = (long *)*plVar10;
  } while (plVar10 != (long *)0x0);
  return '\0';
}

