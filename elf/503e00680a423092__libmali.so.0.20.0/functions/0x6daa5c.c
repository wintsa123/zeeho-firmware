// 功能：功能未能确认；函数体调用了 FUN_006daa5c。
// rea decompile_all
// name: FUN_006daa5c
// address: 0x6daa5c
// body: available
// range: 0x6daa5c-0x6daf0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006daa5c(int *param_1,long *param_2)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long *plVar18;
  char cVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  
  iVar9 = *param_1;
  if (iVar9 == 0) {
    return '\0';
  }
  lVar29 = *param_2;
  if ((*(uint *)(lVar29 + 0x14) >> 2 & 1) == 0) {
    plVar30 = (long *)(lVar29 + 0x70);
    do {
      lVar20 = *plVar30;
      if ((lVar20 != 0) && (iVar10 = *(int *)(lVar20 + 4), iVar10 != 0)) {
        lVar20 = *(long *)(lVar20 + 0x18);
        if ((*(uint *)(lVar20 + 0x14) >> 2 & 1) != 0) {
          return '\x01';
        }
        plVar2 = (long *)(lVar20 + 0x70);
        lVar21 = *plVar2;
        while( true ) {
          if ((lVar21 != 0) && (iVar11 = *(int *)(lVar21 + 4), iVar11 != 0)) {
            lVar21 = *(long *)(lVar21 + 0x18);
            if ((*(uint *)(lVar21 + 0x14) >> 2 & 1) != 0) {
              return '\x01';
            }
            plVar3 = (long *)(lVar21 + 0x70);
            lVar22 = *plVar3;
            while( true ) {
              if ((lVar22 != 0) && (iVar12 = *(int *)(lVar22 + 4), iVar12 != 0)) {
                lVar22 = *(long *)(lVar22 + 0x18);
                if ((*(uint *)(lVar22 + 0x14) >> 2 & 1) != 0) {
                  return '\x01';
                }
                plVar4 = (long *)(lVar22 + 0x70);
                lVar23 = *plVar4;
                while( true ) {
                  if ((lVar23 != 0) && (iVar13 = *(int *)(lVar23 + 4), iVar13 != 0)) {
                    lVar23 = *(long *)(lVar23 + 0x18);
                    if ((*(uint *)(lVar23 + 0x14) >> 2 & 1) != 0) {
                      return '\x01';
                    }
                    plVar5 = (long *)(lVar23 + 0x70);
                    lVar24 = *plVar5;
                    while( true ) {
                      if ((lVar24 != 0) && (iVar14 = *(int *)(lVar24 + 4), iVar14 != 0)) {
                        lVar24 = *(long *)(lVar24 + 0x18);
                        if ((*(uint *)(lVar24 + 0x14) >> 2 & 1) != 0) {
                          return '\x01';
                        }
                        plVar6 = (long *)(lVar24 + 0x70);
                        lVar25 = *plVar6;
                        while( true ) {
                          if ((lVar25 != 0) && (iVar15 = *(int *)(lVar25 + 4), iVar15 != 0)) {
                            lVar25 = *(long *)(lVar25 + 0x18);
                            if ((*(uint *)(lVar25 + 0x14) >> 2 & 1) != 0) {
                              return '\x01';
                            }
                            plVar7 = (long *)(lVar25 + 0x70);
                            lVar26 = *plVar7;
                            while( true ) {
                              if ((lVar26 != 0) && (iVar16 = *(int *)(lVar26 + 4), iVar16 != 0)) {
                                lVar26 = *(long *)(lVar26 + 0x18);
                                if ((*(uint *)(lVar26 + 0x14) >> 2 & 1) != 0) {
                                  return '\x01';
                                }
                                plVar8 = (long *)(lVar26 + 0x70);
                                lVar27 = *plVar8;
                                while( true ) {
                                  if ((lVar27 != 0) && (iVar17 = *(int *)(lVar27 + 4), iVar17 != 0))
                                  {
                                    lVar27 = *(long *)(lVar27 + 0x18);
                                    if ((*(uint *)(lVar27 + 0x14) >> 2 & 1) != 0) {
                                      return '\x01';
                                    }
                                    lVar28 = *(long *)(lVar27 + 0x70);
                                    plVar18 = (long *)(lVar27 + 0x70);
                                    while( true ) {
                                      if (lVar28 != 0) {
                                        cVar19 = FUN_006daa5c(lVar28 + 4,lVar28 + 0x18);
                                        if (cVar19 != '\0') {
                                          return cVar19;
                                        }
                                      }
                                      if (plVar18 ==
                                          (long *)(lVar27 + (ulong)(iVar17 - 1) * 0x78 + 0x70))
                                      break;
                                      if ((*(uint *)((long)plVar18 + 0x1c) >> 2 & 1) != 0) {
                                        return '\x01';
                                      }
                                      lVar28 = plVar18[0xf];
                                      plVar18 = plVar18 + 0xf;
                                    }
                                  }
                                  if (plVar8 == (long *)(lVar26 + (ulong)(iVar16 - 1) * 0x78 + 0x70)
                                     ) break;
                                  puVar1 = (uint *)((long)plVar8 + 0x1c);
                                  plVar8 = plVar8 + 0xf;
                                  if ((*puVar1 >> 2 & 1) != 0) {
                                    return '\x01';
                                  }
                                  lVar27 = *plVar8;
                                }
                              }
                              if (plVar7 == (long *)(lVar25 + (ulong)(iVar15 - 1) * 0x78 + 0x70))
                              break;
                              puVar1 = (uint *)((long)plVar7 + 0x1c);
                              plVar7 = plVar7 + 0xf;
                              if ((*puVar1 >> 2 & 1) != 0) {
                                return '\x01';
                              }
                              lVar26 = *plVar7;
                            }
                          }
                          if (plVar6 == (long *)(lVar24 + (ulong)(iVar14 - 1) * 0x78 + 0x70)) break;
                          puVar1 = (uint *)((long)plVar6 + 0x1c);
                          plVar6 = plVar6 + 0xf;
                          if ((*puVar1 >> 2 & 1) != 0) {
                            return '\x01';
                          }
                          lVar25 = *plVar6;
                        }
                      }
                      if (plVar5 == (long *)(lVar23 + (ulong)(iVar13 - 1) * 0x78 + 0x70)) break;
                      puVar1 = (uint *)((long)plVar5 + 0x1c);
                      plVar5 = plVar5 + 0xf;
                      if ((*puVar1 >> 2 & 1) != 0) {
                        return '\x01';
                      }
                      lVar24 = *plVar5;
                    }
                  }
                  if (plVar4 == (long *)(lVar22 + (ulong)(iVar12 - 1) * 0x78 + 0x70)) break;
                  puVar1 = (uint *)((long)plVar4 + 0x1c);
                  plVar4 = plVar4 + 0xf;
                  if ((*puVar1 >> 2 & 1) != 0) {
                    return '\x01';
                  }
                  lVar23 = *plVar4;
                }
              }
              if (plVar3 == (long *)(lVar21 + (ulong)(iVar11 - 1) * 0x78 + 0x70)) break;
              puVar1 = (uint *)((long)plVar3 + 0x1c);
              plVar3 = plVar3 + 0xf;
              if ((*puVar1 >> 2 & 1) != 0) {
                return '\x01';
              }
              lVar22 = *plVar3;
            }
          }
          if (plVar2 == (long *)(lVar20 + (ulong)(iVar10 - 1) * 0x78 + 0x70)) break;
          puVar1 = (uint *)((long)plVar2 + 0x1c);
          plVar2 = plVar2 + 0xf;
          if ((*puVar1 >> 2 & 1) != 0) {
            return '\x01';
          }
          lVar21 = *plVar2;
        }
      }
      if (plVar30 == (long *)(lVar29 + (ulong)(iVar9 - 1) * 0x78 + 0x70)) {
        return '\0';
      }
      puVar1 = (uint *)((long)plVar30 + 0x1c);
      plVar30 = plVar30 + 0xf;
    } while ((*puVar1 >> 2 & 1) == 0);
  }
  return '\x01';
}

