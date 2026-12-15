// 功能：功能未能确认；函数体调用了 FUN_00d91bb4。
// rea decompile_all
// name: FUN_00d91bb4
// address: 0xd91bb4
// body: available
// range: 0xd91bb4-0xd91f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d91bb4(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  short sVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *local_48;
  long *local_40;
  long *local_38;
  
  sVar10 = *(short *)(param_1 + 0x18);
  while (sVar10 == 7) {
    if (*(long *)(param_1 + 0x30) == param_2) {
      return param_1;
    }
    param_1 = **(long **)(param_1 + 0x20);
    sVar10 = *(short *)(param_1 + 0x18);
  }
  if (sVar10 == 4) {
    local_48 = *(long **)(param_1 + 0x20);
    plVar1 = local_48 + *(long *)(param_1 + 0x28);
    if (local_48 != plVar1) {
      do {
        lVar11 = *local_48;
        sVar10 = *(short *)(lVar11 + 0x18);
        while (sVar10 == 7) {
          if (param_2 == *(long *)(lVar11 + 0x30)) {
            return lVar11;
          }
          lVar11 = **(long **)(lVar11 + 0x20);
          sVar10 = *(short *)(lVar11 + 0x18);
        }
        if (sVar10 == 4) {
          local_40 = *(long **)(lVar11 + 0x20);
          plVar2 = local_40 + *(long *)(lVar11 + 0x28);
          if (local_40 != plVar2) {
            do {
              lVar11 = *local_40;
              sVar10 = *(short *)(lVar11 + 0x18);
              while (sVar10 == 7) {
                if (param_2 == *(long *)(lVar11 + 0x30)) {
                  return lVar11;
                }
                lVar11 = **(long **)(lVar11 + 0x20);
                sVar10 = *(short *)(lVar11 + 0x18);
              }
              if (sVar10 == 4) {
                local_38 = *(long **)(lVar11 + 0x20);
                plVar3 = local_38 + *(long *)(lVar11 + 0x28);
                if (local_38 != plVar3) {
                  do {
                    lVar11 = *local_38;
                    sVar10 = *(short *)(lVar11 + 0x18);
                    while (sVar10 == 7) {
                      if (param_2 == *(long *)(lVar11 + 0x30)) {
                        return lVar11;
                      }
                      lVar11 = **(long **)(lVar11 + 0x20);
                      sVar10 = *(short *)(lVar11 + 0x18);
                    }
                    if (sVar10 == 4) {
                      plVar17 = *(long **)(lVar11 + 0x20);
                      plVar4 = plVar17 + *(long *)(lVar11 + 0x28);
                      for (; plVar17 != plVar4; plVar17 = plVar17 + 1) {
                        lVar11 = *plVar17;
                        sVar10 = *(short *)(lVar11 + 0x18);
                        while (sVar10 == 7) {
                          if (param_2 == *(long *)(lVar11 + 0x30)) {
                            return lVar11;
                          }
                          lVar11 = **(long **)(lVar11 + 0x20);
                          sVar10 = *(short *)(lVar11 + 0x18);
                        }
                        if (sVar10 == 4) {
                          plVar18 = *(long **)(lVar11 + 0x20);
                          plVar5 = plVar18 + *(long *)(lVar11 + 0x28);
                          for (; plVar18 != plVar5; plVar18 = plVar18 + 1) {
                            lVar11 = *plVar18;
                            sVar10 = *(short *)(lVar11 + 0x18);
                            while (sVar10 == 7) {
                              if (param_2 == *(long *)(lVar11 + 0x30)) {
                                return lVar11;
                              }
                              lVar11 = **(long **)(lVar11 + 0x20);
                              sVar10 = *(short *)(lVar11 + 0x18);
                            }
                            if (sVar10 == 4) {
                              plVar16 = *(long **)(lVar11 + 0x20);
                              plVar6 = plVar16 + *(long *)(lVar11 + 0x28);
                              for (; plVar16 != plVar6; plVar16 = plVar16 + 1) {
                                lVar11 = *plVar16;
                                sVar10 = *(short *)(lVar11 + 0x18);
                                while (sVar10 == 7) {
                                  if (param_2 == *(long *)(lVar11 + 0x30)) {
                                    return lVar11;
                                  }
                                  lVar11 = **(long **)(lVar11 + 0x20);
                                  sVar10 = *(short *)(lVar11 + 0x18);
                                }
                                if (sVar10 == 4) {
                                  plVar15 = *(long **)(lVar11 + 0x20);
                                  plVar7 = plVar15 + *(long *)(lVar11 + 0x28);
                                  for (; plVar15 != plVar7; plVar15 = plVar15 + 1) {
                                    lVar11 = *plVar15;
                                    sVar10 = *(short *)(lVar11 + 0x18);
                                    while (sVar10 == 7) {
                                      if (param_2 == *(long *)(lVar11 + 0x30)) {
                                        return lVar11;
                                      }
                                      lVar11 = **(long **)(lVar11 + 0x20);
                                      sVar10 = *(short *)(lVar11 + 0x18);
                                    }
                                    if (sVar10 == 4) {
                                      plVar14 = *(long **)(lVar11 + 0x20);
                                      plVar8 = plVar14 + *(long *)(lVar11 + 0x28);
                                      for (; plVar14 != plVar8; plVar14 = plVar14 + 1) {
                                        lVar11 = *plVar14;
                                        sVar10 = *(short *)(lVar11 + 0x18);
                                        while (sVar10 == 7) {
                                          if (param_2 == *(long *)(lVar11 + 0x30)) {
                                            return lVar11;
                                          }
                                          lVar11 = **(long **)(lVar11 + 0x20);
                                          sVar10 = *(short *)(lVar11 + 0x18);
                                        }
                                        if (sVar10 == 4) {
                                          puVar13 = *(undefined8 **)(lVar11 + 0x20);
                                          puVar9 = puVar13 + *(long *)(lVar11 + 0x28);
                                          if (puVar13 != puVar9) {
                                            do {
                                              uVar12 = *puVar13;
                                              puVar13 = puVar13 + 1;
                                              lVar11 = FUN_00d91bb4(uVar12,param_2);
                                              if (lVar11 != 0) {
                                                return lVar11;
                                              }
                                            } while (puVar9 != puVar13);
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
                    local_38 = local_38 + 1;
                  } while (plVar3 != local_38);
                }
              }
              local_40 = local_40 + 1;
            } while (plVar2 != local_40);
          }
        }
        local_48 = local_48 + 1;
      } while (plVar1 != local_48);
    }
  }
  return 0;
}

