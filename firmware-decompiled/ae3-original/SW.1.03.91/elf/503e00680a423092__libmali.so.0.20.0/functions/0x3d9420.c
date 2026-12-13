// 功能：功能未能确认；可见返回表达式 local_80 * lVar6。
// rea decompile_all
// name: FUN_003d9420
// address: 0x3d9420
// body: available
// range: 0x3d9420-0x3d9983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003d9420(int *param_1,code *param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long local_90;
  long local_88;
  ulong local_80;
  long *local_78;
  long local_70;
  long *local_68;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar6 = 1;
  while( true ) {
    iVar2 = *param_1;
    if (iVar2 != 0xc) break;
    puVar1 = (uint *)(param_1 + 4);
    param_1 = *(int **)(param_1 + 2);
    lVar6 = lVar6 * (ulong)*puVar1;
  }
  if ((iVar2 == 0x2d) || (iVar2 == 10)) {
    local_78 = *(long **)(param_1 + 8);
    if (local_78 == (long *)0x0) {
      return 0;
    }
    local_80 = 0;
    do {
      lVar7 = 1;
      piVar4 = (int *)local_78[1];
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 != 0xc) break;
        puVar1 = (uint *)(piVar4 + 4);
        piVar4 = *(int **)(piVar4 + 2);
        lVar7 = lVar7 * (ulong)*puVar1;
      }
      if ((iVar2 == 0x2d) || (iVar2 == 10)) {
        local_68 = *(long **)(piVar4 + 8);
        if (local_68 == (long *)0x0) {
          lVar7 = 0;
        }
        else {
          local_70 = 0;
          do {
            lVar8 = 1;
            piVar4 = (int *)local_68[1];
            while( true ) {
              iVar2 = *piVar4;
              if (iVar2 != 0xc) break;
              puVar1 = (uint *)(piVar4 + 4);
              piVar4 = *(int **)(piVar4 + 2);
              lVar8 = lVar8 * (ulong)*puVar1;
            }
            if ((iVar2 == 0x2d) || (iVar2 == 10)) {
              local_58 = *(long **)(piVar4 + 8);
              if (local_58 == (long *)0x0) {
                lVar8 = 0;
              }
              else {
                local_60 = 0;
                do {
                  while( true ) {
                    lVar9 = 1;
                    piVar4 = (int *)local_58[1];
                    while( true ) {
                      iVar2 = *piVar4;
                      if (iVar2 != 0xc) break;
                      puVar1 = (uint *)(piVar4 + 4);
                      piVar4 = *(int **)(piVar4 + 2);
                      lVar9 = lVar9 * (ulong)*puVar1;
                    }
                    if ((iVar2 == 0x2d) || (iVar2 == 10)) break;
                    bVar3 = (*param_2)();
                    lVar9 = lVar9 * (ulong)bVar3;
LAB_003d9608:
                    local_58 = (long *)*local_58;
                    local_60 = local_60 + lVar9;
                    if (local_58 == (long *)0x0) goto LAB_003d96e4;
                  }
                  local_48 = *(long **)(piVar4 + 8);
                  if (local_48 == (long *)0x0) {
                    lVar9 = 0;
                    goto LAB_003d9608;
                  }
                  local_50 = 0;
                  do {
                    lVar10 = 1;
                    piVar4 = (int *)local_48[1];
                    while( true ) {
                      iVar2 = *piVar4;
                      if (iVar2 != 0xc) break;
                      puVar1 = (uint *)(piVar4 + 4);
                      piVar4 = *(int **)(piVar4 + 2);
                      lVar10 = lVar10 * (ulong)*puVar1;
                    }
                    if ((iVar2 == 0x2d) || (iVar2 == 10)) {
                      local_40 = *(long **)(piVar4 + 8);
                      if (local_40 == (long *)0x0) {
                        lVar10 = 0;
                      }
                      else {
                        local_38 = 0;
                        do {
                          while( true ) {
                            piVar4 = (int *)local_40[1];
                            lVar11 = 1;
                            while( true ) {
                              iVar2 = *piVar4;
                              if (iVar2 != 0xc) break;
                              puVar1 = (uint *)(piVar4 + 4);
                              piVar4 = *(int **)(piVar4 + 2);
                              lVar11 = lVar11 * (ulong)*puVar1;
                            }
                            if ((iVar2 == 0x2d) || (iVar2 == 10)) break;
                            bVar3 = (*param_2)();
                            lVar11 = lVar11 * (ulong)bVar3;
LAB_003d9740:
                            local_40 = (long *)*local_40;
                            local_38 = local_38 + lVar11;
                            if (local_40 == (long *)0x0) goto LAB_003d9938;
                          }
                          plVar19 = *(long **)(piVar4 + 8);
                          if (plVar19 == (long *)0x0) {
                            lVar11 = 0;
                            goto LAB_003d9740;
                          }
                          local_88 = 0;
                          do {
                            while( true ) {
                              piVar4 = (int *)plVar19[1];
                              local_90 = 1;
                              while( true ) {
                                iVar2 = *piVar4;
                                if (iVar2 != 0xc) break;
                                puVar1 = (uint *)(piVar4 + 4);
                                piVar4 = *(int **)(piVar4 + 2);
                                local_90 = local_90 * (ulong)*puVar1;
                              }
                              if ((iVar2 == 0x2d) || (iVar2 == 10)) break;
                              bVar3 = (*param_2)();
                              local_90 = local_90 * (ulong)bVar3;
LAB_003d97b4:
                              plVar19 = (long *)*plVar19;
                              local_88 = local_88 + local_90;
                              if (plVar19 == (long *)0x0) goto LAB_003d9910;
                            }
                            plVar16 = *(long **)(piVar4 + 8);
                            if (plVar16 == (long *)0x0) {
                              local_90 = 0;
                              goto LAB_003d97b4;
                            }
                            lVar17 = 0;
                            do {
                              while( true ) {
                                piVar4 = (int *)plVar16[1];
                                lVar20 = 1;
                                while( true ) {
                                  iVar2 = *piVar4;
                                  if (iVar2 != 0xc) break;
                                  puVar1 = (uint *)(piVar4 + 4);
                                  piVar4 = *(int **)(piVar4 + 2);
                                  lVar20 = lVar20 * (ulong)*puVar1;
                                }
                                if ((iVar2 == 0x2d) || (iVar2 == 10)) break;
                                bVar3 = (*param_2)();
                                lVar20 = lVar20 * (ulong)bVar3;
LAB_003d9824:
                                plVar16 = (long *)*plVar16;
                                lVar17 = lVar17 + lVar20;
                                if (plVar16 == (long *)0x0) goto LAB_003d98f4;
                              }
                              plVar15 = *(long **)(piVar4 + 8);
                              if (plVar15 == (long *)0x0) {
                                lVar20 = 0;
                                goto LAB_003d9824;
                              }
                              lVar18 = 0;
                              do {
                                while( true ) {
                                  piVar4 = (int *)plVar15[1];
                                  lVar14 = 1;
                                  while( true ) {
                                    iVar2 = *piVar4;
                                    if (iVar2 != 0xc) break;
                                    puVar1 = (uint *)(piVar4 + 4);
                                    piVar4 = *(int **)(piVar4 + 2);
                                    lVar14 = lVar14 * (ulong)*puVar1;
                                  }
                                  if ((iVar2 == 0x2d) || (iVar2 == 10)) break;
                                  bVar3 = (*param_2)();
                                  lVar14 = lVar14 * (ulong)bVar3;
LAB_003d9880:
                                  plVar15 = (long *)*plVar15;
                                  lVar18 = lVar18 + lVar14;
                                  if (plVar15 == (long *)0x0) goto LAB_003d98e4;
                                }
                                plVar12 = *(long **)(piVar4 + 8);
                                if (plVar12 == (long *)0x0) {
                                  lVar14 = 0;
                                  goto LAB_003d9880;
                                }
                                lVar13 = 0;
                                do {
                                  lVar5 = FUN_003d9420(plVar12[1],param_2);
                                  plVar12 = (long *)*plVar12;
                                  lVar13 = lVar13 + lVar5;
                                } while (plVar12 != (long *)0x0);
                                plVar15 = (long *)*plVar15;
                                lVar18 = lVar18 + lVar14 * lVar13;
                              } while (plVar15 != (long *)0x0);
LAB_003d98e4:
                              plVar16 = (long *)*plVar16;
                              lVar17 = lVar17 + lVar20 * lVar18;
                            } while (plVar16 != (long *)0x0);
LAB_003d98f4:
                            plVar19 = (long *)*plVar19;
                            local_88 = local_88 + local_90 * lVar17;
                          } while (plVar19 != (long *)0x0);
LAB_003d9910:
                          local_40 = (long *)*local_40;
                          local_38 = local_38 + lVar11 * local_88;
                        } while (local_40 != (long *)0x0);
LAB_003d9938:
                        lVar10 = lVar10 * local_38;
                      }
                    }
                    else {
                      bVar3 = (*param_2)();
                      lVar10 = lVar10 * (ulong)bVar3;
                    }
                    local_48 = (long *)*local_48;
                    local_50 = local_50 + lVar10;
                  } while (local_48 != (long *)0x0);
                  local_60 = local_60 + lVar9 * local_50;
                  local_58 = (long *)*local_58;
                } while (local_58 != (long *)0x0);
LAB_003d96e4:
                lVar8 = lVar8 * local_60;
              }
            }
            else {
              bVar3 = (*param_2)();
              lVar8 = lVar8 * (ulong)bVar3;
            }
            local_68 = (long *)*local_68;
            local_70 = local_70 + lVar8;
          } while (local_68 != (long *)0x0);
          lVar7 = lVar7 * local_70;
        }
      }
      else {
        bVar3 = (*param_2)();
        lVar7 = lVar7 * (ulong)bVar3;
      }
      local_78 = (long *)*local_78;
      local_80 = local_80 + lVar7;
    } while (local_78 != (long *)0x0);
  }
  else {
    bVar3 = (*param_2)();
    local_80 = (ulong)bVar3;
  }
  return local_80 * lVar6;
}

