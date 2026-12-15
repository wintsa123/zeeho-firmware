// 功能：功能未能确认；函数体调用了 FUN_00e8e9b0、FUN_00ba9b70。
// rea decompile_all
// name: FUN_00ba9b70
// address: 0xba9b70
// body: available
// range: 0xba9b70-0xbaa057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00ba9b70(long param_1)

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
  ulong uVar10;
  char cVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *local_50;
  long *local_40;
  long *local_28;
  long *local_20;
  
  cVar11 = FUN_00e8e9b0();
  if ((cVar11 == '\0') && (*(char *)(param_1 + 0x10) != '\t')) {
    if (2 < (byte)(*(char *)(param_1 + 0x10) - 6U)) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar10 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      local_28 = (long *)(param_1 + uVar10 * -0x18);
    }
    else {
      local_28 = *(long **)(param_1 + -8);
      uVar10 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    plVar1 = local_28 + uVar10 * 3;
    if (local_28 != plVar1) {
      do {
        lVar14 = *local_28;
        cVar11 = FUN_00e8e9b0(lVar14);
        if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
          if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
            return 0;
          }
          if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
            uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
            local_20 = (long *)(lVar14 + uVar10 * -0x18);
          }
          else {
            local_20 = *(long **)(lVar14 + -8);
            uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
          }
          plVar2 = local_20 + uVar10 * 3;
          if (local_20 != plVar2) {
            do {
              lVar14 = *local_20;
              cVar11 = FUN_00e8e9b0(lVar14);
              if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
                if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                  return 0;
                }
                if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                  uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                  local_40 = (long *)(lVar14 + uVar10 * -0x18);
                }
                else {
                  local_40 = *(long **)(lVar14 + -8);
                  uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                }
                plVar3 = local_40 + uVar10 * 3;
                if (local_40 != plVar3) {
                  do {
                    lVar14 = *local_40;
                    cVar11 = FUN_00e8e9b0(lVar14);
                    if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
                      if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                        return 0;
                      }
                      if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                        uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                        local_50 = (long *)(lVar14 + uVar10 * -0x18);
                      }
                      else {
                        local_50 = *(long **)(lVar14 + -8);
                        uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                      }
                      plVar4 = local_50 + uVar10 * 3;
                      if (local_50 != plVar4) {
                        do {
                          lVar14 = *local_50;
                          cVar11 = FUN_00e8e9b0(lVar14);
                          if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
                            if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                              return 0;
                            }
                            if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                              uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                              plVar15 = (long *)(lVar14 + uVar10 * -0x18);
                            }
                            else {
                              plVar15 = *(long **)(lVar14 + -8);
                              uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                            }
                            plVar5 = plVar15 + uVar10 * 3;
                            if (plVar15 != plVar5) {
                              do {
                                lVar14 = *plVar15;
                                cVar11 = FUN_00e8e9b0(lVar14);
                                if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
                                  if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                                    return 0;
                                  }
                                  if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                                    uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                    plVar18 = (long *)(lVar14 + uVar10 * -0x18);
                                  }
                                  else {
                                    plVar18 = *(long **)(lVar14 + -8);
                                    uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                  }
                                  plVar6 = plVar18 + uVar10 * 3;
                                  for (; plVar18 != plVar6; plVar18 = plVar18 + 3) {
                                    lVar14 = *plVar18;
                                    cVar11 = FUN_00e8e9b0(lVar14);
                                    if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t')) {
                                      if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                                        return 0;
                                      }
                                      if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                                        uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                        plVar17 = (long *)(lVar14 + uVar10 * -0x18);
                                      }
                                      else {
                                        plVar17 = *(long **)(lVar14 + -8);
                                        uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                      }
                                      plVar7 = plVar17 + uVar10 * 3;
                                      for (; plVar17 != plVar7; plVar17 = plVar17 + 3) {
                                        lVar14 = *plVar17;
                                        cVar11 = FUN_00e8e9b0(lVar14);
                                        if ((cVar11 == '\0') && (*(char *)(lVar14 + 0x10) != '\t'))
                                        {
                                          if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                                            return 0;
                                          }
                                          if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                                            uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                            plVar16 = (long *)(lVar14 + uVar10 * -0x18);
                                          }
                                          else {
                                            plVar16 = *(long **)(lVar14 + -8);
                                            uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
                                          }
                                          plVar8 = plVar16 + uVar10 * 3;
                                          for (; plVar16 != plVar8; plVar16 = plVar16 + 3) {
                                            lVar14 = *plVar16;
                                            cVar11 = FUN_00e8e9b0(lVar14);
                                            if ((cVar11 == '\0') &&
                                               (*(char *)(lVar14 + 0x10) != '\t')) {
                                              if (2 < (byte)(*(char *)(lVar14 + 0x10) - 6U)) {
                                                return 0;
                                              }
                                              if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
                                                uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff
                                                ;
                                                puVar13 = (undefined8 *)(lVar14 + uVar10 * -0x18);
                                              }
                                              else {
                                                puVar13 = *(undefined8 **)(lVar14 + -8);
                                                uVar10 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff
                                                ;
                                              }
                                              puVar9 = puVar13 + uVar10 * 3;
                                              if (puVar13 != puVar9) {
                                                do {
                                                  uVar12 = *puVar13;
                                                  puVar13 = puVar13 + 3;
                                                  cVar11 = FUN_00ba9b70(uVar12);
                                                  if (cVar11 == '\0') {
                                                    return 0;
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
                                plVar15 = plVar15 + 3;
                              } while (plVar5 != plVar15);
                            }
                          }
                          local_50 = local_50 + 3;
                        } while (plVar4 != local_50);
                      }
                    }
                    local_40 = local_40 + 3;
                  } while (plVar3 != local_40);
                }
              }
              local_20 = local_20 + 3;
            } while (plVar2 != local_20);
          }
        }
        local_28 = local_28 + 3;
      } while (plVar1 != local_28);
    }
  }
  return 1;
}

