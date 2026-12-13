// 功能：功能未能确认；检查条件 *param_1 == 9。
// rea decompile_all
// name: FUN_00427e00
// address: 0x427e00
// body: available
// range: 0x427e00-0x4282d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00427e00(int *param_1,undefined1 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *local_28;
  long *local_20;
  long *local_10;
  
  while( true ) {
    cVar10 = FUN_003f94a0(*param_1);
    if (cVar10 != '\0') {
      if (param_2 == (undefined1 *)0x0) {
        return 1;
      }
      if (*param_1 == 9) {
        *param_2 = 1;
        return 1;
      }
      return 1;
    }
    if (*(int **)(param_1 + 2) == (int *)0x0) break;
    param_1 = *(int **)(param_1 + 2);
  }
  uVar4 = 0;
  if (*param_1 != 10) {
    return 0;
  }
  local_10 = *(long **)(param_1 + 8);
  if (local_10 == (long *)0x0) {
    return 0;
  }
  do {
    piVar11 = (int *)local_10[1];
LAB_00427ea8:
    cVar10 = FUN_003f94a0(*piVar11);
    if (cVar10 == '\0') {
      if (*(int **)(piVar11 + 2) != (int *)0x0) break;
      if ((*piVar11 == 10) && (local_20 = *(long **)(piVar11 + 8), local_20 != (long *)0x0)) {
        bVar5 = false;
        do {
          piVar11 = (int *)local_20[1];
LAB_00427f5c:
          cVar10 = FUN_003f94a0(*piVar11);
          if (cVar10 == '\0') {
            if (*(int **)(piVar11 + 2) != (int *)0x0) goto code_r0x00427f58;
            if ((*piVar11 == 10) && (local_28 = *(long **)(piVar11 + 8), local_28 != (long *)0x0)) {
              bVar6 = false;
              do {
                piVar11 = (int *)local_28[1];
LAB_00427fd4:
                cVar10 = FUN_003f94a0(*piVar11);
                if (cVar10 == '\0') {
                  if (*(int **)(piVar11 + 2) != (int *)0x0) goto code_r0x00427fd0;
                  if ((*piVar11 == 10) &&
                     (plVar16 = *(long **)(piVar11 + 8), plVar16 != (long *)0x0)) {
                    bVar7 = false;
                    do {
                      piVar11 = (int *)plVar16[1];
LAB_00428044:
                      cVar10 = FUN_003f94a0(*piVar11);
                      if (cVar10 == '\0') {
                        if (*(int **)(piVar11 + 2) != (int *)0x0) goto code_r0x00428040;
                        if ((*piVar11 == 10) &&
                           (plVar15 = *(long **)(piVar11 + 8), plVar15 != (long *)0x0)) {
                          bVar8 = false;
                          do {
                            piVar11 = (int *)plVar15[1];
LAB_004280ac:
                            cVar10 = FUN_003f94a0(*piVar11);
                            if (cVar10 == '\0') {
                              if (*(int **)(piVar11 + 2) != (int *)0x0) goto code_r0x004280a8;
                              if ((*piVar11 == 10) &&
                                 (plVar14 = *(long **)(piVar11 + 8), plVar14 != (long *)0x0)) {
                                bVar9 = false;
                                do {
                                  piVar11 = (int *)plVar14[1];
LAB_00428114:
                                  cVar10 = FUN_003f94a0(*piVar11);
                                  if (cVar10 == '\0') {
                                    if (*(int **)(piVar11 + 2) != (int *)0x0) goto code_r0x00428110;
                                    if ((*piVar11 == 10) &&
                                       (plVar13 = *(long **)(piVar11 + 8), plVar13 != (long *)0x0))
                                    {
                                      bVar1 = false;
                                      do {
                                        piVar11 = (int *)plVar13[1];
LAB_0042817c:
                                        cVar10 = FUN_003f94a0(*piVar11);
                                        if (cVar10 == '\0') {
                                          if (*(int **)(piVar11 + 2) != (int *)0x0)
                                          goto code_r0x00428178;
                                          if ((*piVar11 == 10) &&
                                             (plVar12 = *(long **)(piVar11 + 8),
                                             plVar12 != (long *)0x0)) {
                                            bVar2 = false;
                                            do {
                                              piVar11 = (int *)plVar12[1];
LAB_004281e8:
                                              cVar10 = FUN_003f94a0(*piVar11);
                                              if (cVar10 == '\0') {
                                                if (*(int **)(piVar11 + 2) != (int *)0x0)
                                                goto code_r0x004281e4;
                                                if ((*piVar11 == 10) &&
                                                   (plVar17 = *(long **)(piVar11 + 8),
                                                   plVar17 != (long *)0x0)) {
                                                  bVar3 = false;
                                                  do {
                                                    cVar10 = FUN_00427e00(plVar17[1],param_2);
                                                    plVar17 = (long *)*plVar17;
                                                    if (cVar10 != '\0') {
                                                      bVar3 = true;
                                                    }
                                                  } while (plVar17 != (long *)0x0);
                                                  if (bVar3) goto LAB_00428208;
                                                }
                                              }
                                              else {
                                                if ((param_2 != (undefined1 *)0x0) &&
                                                   (*piVar11 == 9)) {
                                                  *param_2 = 1;
                                                }
LAB_00428208:
                                                bVar2 = true;
                                              }
                                              plVar12 = (long *)*plVar12;
                                            } while (plVar12 != (long *)0x0);
                                            if (bVar2) goto LAB_0042819c;
                                          }
                                        }
                                        else {
                                          if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
                                            *param_2 = 1;
                                          }
LAB_0042819c:
                                          bVar1 = true;
                                        }
                                        plVar13 = (long *)*plVar13;
                                      } while (plVar13 != (long *)0x0);
                                      if (bVar1) goto LAB_00428134;
                                    }
                                  }
                                  else {
                                    if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
                                      *param_2 = 1;
                                    }
LAB_00428134:
                                    bVar9 = true;
                                  }
                                  plVar14 = (long *)*plVar14;
                                } while (plVar14 != (long *)0x0);
                                if (bVar9) goto LAB_004280cc;
                              }
                            }
                            else {
                              if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
                                *param_2 = 1;
                              }
LAB_004280cc:
                              bVar8 = true;
                            }
                            plVar15 = (long *)*plVar15;
                          } while (plVar15 != (long *)0x0);
                          if (bVar8) goto LAB_00428064;
                        }
                      }
                      else {
                        if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
                          *param_2 = 1;
                        }
LAB_00428064:
                        bVar7 = true;
                      }
                      plVar16 = (long *)*plVar16;
                    } while (plVar16 != (long *)0x0);
                    if (bVar7) goto LAB_00427ff4;
                  }
                }
                else {
                  if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
                    *param_2 = 1;
                  }
LAB_00427ff4:
                  bVar6 = true;
                }
                local_28 = (long *)*local_28;
              } while (local_28 != (long *)0x0);
              if (bVar6) goto LAB_00427f7c;
            }
          }
          else {
            if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
              *param_2 = 1;
            }
LAB_00427f7c:
            bVar5 = true;
          }
          local_20 = (long *)*local_20;
        } while (local_20 != (long *)0x0);
        if (bVar5) goto LAB_00427ec8;
      }
    }
    else {
      if ((param_2 != (undefined1 *)0x0) && (*piVar11 == 9)) {
        *param_2 = 1;
      }
LAB_00427ec8:
      uVar4 = 1;
    }
    local_10 = (long *)*local_10;
    if (local_10 == (long *)0x0) {
      return uVar4;
    }
  } while( true );
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_00427ea8;
code_r0x00427f58:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_00427f5c;
code_r0x00427fd0:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_00427fd4;
code_r0x00428040:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_00428044;
code_r0x004280a8:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_004280ac;
code_r0x00428110:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_00428114;
code_r0x00428178:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_0042817c;
code_r0x004281e4:
  piVar11 = *(int **)(piVar11 + 2);
  goto LAB_004281e8;
}

