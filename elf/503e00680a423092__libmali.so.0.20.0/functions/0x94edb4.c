// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0094edb4
// address: 0x94edb4
// body: available
// range: 0x94edb4-0x94f0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0094edb4(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if (param_1 == 0) {
    local_2c = 0;
  }
  else if (*(char *)(param_1 + 0x10) == '\x03') {
    local_2c = 1;
  }
  else {
    lVar2 = *(long *)(param_1 + 8);
    local_2c = 0;
    for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      lVar3 = FUN_00f0b6b8(lVar2);
      if (*(byte *)(lVar3 + 0x10) < 0x11) {
        if (*(byte *)(lVar3 + 0x10) == 3) {
          local_24 = 1;
        }
        else {
          lVar3 = *(long *)(lVar3 + 8);
          local_24 = 0;
          for (; lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
            lVar4 = FUN_00f0b6b8(lVar3);
            if (*(byte *)(lVar4 + 0x10) < 0x11) {
              if (*(byte *)(lVar4 + 0x10) == 3) {
                local_28 = 1;
              }
              else {
                lVar4 = *(long *)(lVar4 + 8);
                local_28 = 0;
                for (; lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
                  lVar5 = FUN_00f0b6b8(lVar4);
                  if (*(byte *)(lVar5 + 0x10) < 0x11) {
                    if (*(byte *)(lVar5 + 0x10) == 3) {
                      local_20 = 1;
                    }
                    else {
                      lVar5 = *(long *)(lVar5 + 8);
                      local_20 = 0;
                      for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
                        lVar6 = FUN_00f0b6b8(lVar5);
                        if (*(byte *)(lVar6 + 0x10) < 0x11) {
                          if (*(byte *)(lVar6 + 0x10) != 3) {
                            lVar6 = *(long *)(lVar6 + 8);
                            local_1c = 0;
joined_r0x0094ef60:
                            if (lVar6 != 0) {
                              do {
                                iVar14 = 0;
                                lVar7 = FUN_00f0b6b8(lVar6);
                                if (*(byte *)(lVar7 + 0x10) < 0x11) {
                                  if (*(byte *)(lVar7 + 0x10) == 3) goto LAB_0094f0ac;
                                  iVar14 = 0;
                                  for (lVar7 = *(long *)(lVar7 + 8); lVar7 != 0;
                                      lVar7 = *(long *)(lVar7 + 8)) {
                                    while( true ) {
                                      iVar13 = 0;
                                      lVar8 = FUN_00f0b6b8(lVar7);
                                      if (*(byte *)(lVar8 + 0x10) < 0x11) break;
LAB_0094f054:
                                      lVar7 = *(long *)(lVar7 + 8);
                                      iVar14 = iVar14 + iVar13;
                                      if (lVar7 == 0) goto LAB_0094f060;
                                    }
                                    if (*(byte *)(lVar8 + 0x10) != 3) {
                                      lVar8 = *(long *)(lVar8 + 8);
                                      iVar13 = 0;
joined_r0x0094efb8:
                                      if (lVar8 != 0) {
                                        do {
                                          iVar12 = 0;
                                          lVar9 = FUN_00f0b6b8(lVar8);
                                          if (*(byte *)(lVar9 + 0x10) < 0x11) {
                                            if (*(byte *)(lVar9 + 0x10) == 3) goto LAB_0094f084;
                                            iVar12 = 0;
                                            for (lVar9 = *(long *)(lVar9 + 8); lVar9 != 0;
                                                lVar9 = *(long *)(lVar9 + 8)) {
                                              lVar10 = FUN_00f0b6b8(lVar9);
                                              iVar15 = 0;
                                              if (*(byte *)(lVar10 + 0x10) < 0x11) {
                                                if (*(byte *)(lVar10 + 0x10) == 3) {
                                                  iVar15 = 1;
                                                }
                                                else {
                                                  iVar15 = 0;
                                                  for (lVar10 = *(long *)(lVar10 + 8); lVar10 != 0;
                                                      lVar10 = *(long *)(lVar10 + 8)) {
                                                    lVar11 = FUN_00f0b6b8(lVar10);
                                                    if (0x10 < *(byte *)(lVar11 + 0x10)) {
                                                      lVar11 = 0;
                                                    }
                                                    iVar1 = FUN_0094edb4(lVar11);
                                                    iVar15 = iVar15 + iVar1;
                                                  }
                                                }
                                              }
                                              iVar12 = iVar12 + iVar15;
                                            }
                                          }
                                          lVar8 = *(long *)(lVar8 + 8);
                                          iVar13 = iVar13 + iVar12;
                                          if (lVar8 == 0) break;
                                        } while( true );
                                      }
                                      goto LAB_0094f054;
                                    }
                                    iVar14 = iVar14 + 1;
                                  }
                                }
LAB_0094f060:
                                lVar6 = *(long *)(lVar6 + 8);
                                local_1c = local_1c + iVar14;
                                if (lVar6 == 0) break;
                              } while( true );
                            }
                            goto LAB_0094ef2c;
                          }
                          local_1c = 1;
                        }
                        else {
                          local_1c = 0;
                        }
LAB_0094ef2c:
                        local_20 = local_20 + local_1c;
                      }
                    }
                  }
                  else {
                    local_20 = 0;
                  }
                  local_28 = local_28 + local_20;
                }
              }
            }
            else {
              local_28 = 0;
            }
            local_24 = local_24 + local_28;
          }
        }
      }
      else {
        local_24 = 0;
      }
      local_2c = local_2c + local_24;
    }
  }
  return local_2c;
LAB_0094f0ac:
  lVar6 = *(long *)(lVar6 + 8);
  local_1c = local_1c + 1;
  goto joined_r0x0094ef60;
LAB_0094f084:
  lVar8 = *(long *)(lVar8 + 8);
  iVar13 = iVar13 + 1;
  goto joined_r0x0094efb8;
}

