// 功能：功能未能确认；可见返回表达式 uVar4 == 0x27。
// rea decompile_all
// name: FUN_003f5cfc
// address: 0x3f5cfc
// body: available
// range: 0x3f5cfc-0x3f5cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f5cfc(ushort *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ushort *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uStack_80;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  
  uVar4 = *param_1;
  while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
    if (**(int **)(param_1 + 4) != 0xc) {
      return false;
    }
    param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
    uVar4 = *param_1;
  }
  if (uVar4 == 0x2b) {
    uVar2 = *(uint *)(param_1 + 10);
    if (uVar2 != 0) {
      lVar7 = *(long *)(param_1 + 0xc);
      uStack_70 = 0;
      do {
        puVar18 = *(ushort **)(lVar7 + uStack_70 * 8);
        uVar4 = *puVar18;
        while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
          if (**(int **)(puVar18 + 4) != 0xc) {
            return false;
          }
          puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
          uVar4 = *puVar18;
        }
        if (uVar4 == 0x2b) {
          uVar8 = (ulong)*(uint *)(puVar18 + 10);
          if (uVar8 != 0) {
            lVar9 = *(long *)(puVar18 + 0xc);
            uStack_68 = 0;
            do {
              while( true ) {
                puVar18 = *(ushort **)(lVar9 + uStack_68 * 8);
                uVar4 = *puVar18;
                while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                  if (**(int **)(puVar18 + 4) != 0xc) {
                    return false;
                  }
                  puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                  uVar4 = *puVar18;
                }
                if (uVar4 == 0x2b) break;
                if (uVar4 != 0x27) {
                  return uVar4 == 0x27;
                }
LAB_003f5f00:
                uStack_68 = uStack_68 + 1;
                if (uStack_68 == uVar8) goto LAB_003f5e04;
              }
              uVar10 = (ulong)*(uint *)(puVar18 + 10);
              if (uVar10 == 0) goto LAB_003f5f00;
              lVar11 = *(long *)(puVar18 + 0xc);
              uStack_60 = 0;
              do {
                while( true ) {
                  puVar18 = *(ushort **)(lVar11 + uStack_60 * 8);
                  uVar4 = *puVar18;
                  while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                    if (**(int **)(puVar18 + 4) != 0xc) {
                      return false;
                    }
                    puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                    uVar4 = *puVar18;
                  }
                  if (uVar4 != 0x2b) break;
                  uVar12 = (ulong)*(uint *)(puVar18 + 10);
                  if (uVar12 != 0) {
                    lVar13 = *(long *)(puVar18 + 0xc);
                    uStack_58 = 0;
                    do {
                      while( true ) {
                        puVar18 = *(ushort **)(lVar13 + uStack_58 * 8);
                        uVar4 = *puVar18;
                        while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                          if (**(int **)(puVar18 + 4) != 0xc) {
                            return false;
                          }
                          puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                          uVar4 = *puVar18;
                        }
                        if (uVar4 != 0x2b) break;
                        uVar14 = (ulong)*(uint *)(puVar18 + 10);
                        if (uVar14 != 0) {
                          lVar15 = *(long *)(puVar18 + 0xc);
                          uStack_80 = 0;
                          do {
                            while( true ) {
                              puVar18 = *(ushort **)(lVar15 + uStack_80 * 8);
                              uVar4 = *puVar18;
                              while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                                if (**(int **)(puVar18 + 4) != 0xc) {
                                  return false;
                                }
                                puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                                uVar4 = *puVar18;
                              }
                              if (uVar4 != 0x2b) break;
                              uVar16 = (ulong)*(uint *)(puVar18 + 10);
                              if (uVar16 != 0) {
                                lVar17 = *(long *)(puVar18 + 0xc);
                                uVar24 = 0;
                                do {
                                  while( true ) {
                                    puVar18 = *(ushort **)(lVar17 + uVar24 * 8);
                                    uVar4 = *puVar18;
                                    while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                                      if (**(int **)(puVar18 + 4) != 0xc) {
                                        return false;
                                      }
                                      puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                                      uVar4 = *puVar18;
                                    }
                                    if (uVar4 != 0x2b) break;
                                    uVar25 = (ulong)*(uint *)(puVar18 + 10);
                                    if (uVar25 != 0) {
                                      lVar26 = *(long *)(puVar18 + 0xc);
                                      uVar21 = 0;
                                      do {
                                        while( true ) {
                                          puVar18 = *(ushort **)(lVar26 + uVar21 * 8);
                                          uVar4 = *puVar18;
                                          while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                                            if (**(int **)(puVar18 + 4) != 0xc) {
                                              return false;
                                            }
                                            puVar18 = (ushort *)**(undefined8 **)(puVar18 + 0xc);
                                            uVar4 = *puVar18;
                                          }
                                          if (uVar4 != 0x2b) break;
                                          uVar22 = (ulong)*(uint *)(puVar18 + 10);
                                          if (uVar22 != 0) {
                                            lVar23 = *(long *)(puVar18 + 0xc);
                                            uVar19 = 0;
                                            do {
                                              while( true ) {
                                                puVar18 = *(ushort **)(lVar23 + uVar19 * 8);
                                                uVar4 = *puVar18;
                                                while (uVar4 = uVar4 & 0x1ff, uVar4 == 0x2a) {
                                                  if (**(int **)(puVar18 + 4) != 0xc) {
                                                    return false;
                                                  }
                                                  puVar18 = (ushort *)
                                                            **(undefined8 **)(puVar18 + 0xc);
                                                  uVar4 = *puVar18;
                                                }
                                                if (uVar4 != 0x2b) break;
                                                uVar3 = *(uint *)(puVar18 + 10);
                                                if ((ulong)uVar3 != 0) {
                                                  lVar20 = *(long *)(puVar18 + 0xc);
                                                  uVar27 = 0;
                                                  do {
                                                    lVar1 = uVar27 * 8;
                                                    uVar27 = uVar27 + 1;
                                                    cVar6 = FUN_003f5d00(*(undefined8 *)
                                                                          (lVar20 + lVar1));
                                                    if (cVar6 == '\0') {
                                                      return false;
                                                    }
                                                  } while (uVar27 != uVar3);
                                                }
                                                uVar19 = uVar19 + 1;
                                                if (uVar22 == uVar19) goto LAB_003f6154;
                                              }
                                              if (uVar4 != 0x27) {
                                                return false;
                                              }
                                              uVar19 = uVar19 + 1;
                                            } while (uVar22 != uVar19);
                                          }
LAB_003f6154:
                                          uVar21 = uVar21 + 1;
                                          if (uVar25 == uVar21) goto LAB_003f6160;
                                        }
                                        if (uVar4 != 0x27) {
                                          return false;
                                        }
                                        uVar21 = uVar21 + 1;
                                      } while (uVar25 != uVar21);
                                    }
LAB_003f6160:
                                    uVar24 = uVar24 + 1;
                                    if (uVar16 == uVar24) goto LAB_003f6170;
                                  }
                                  if (uVar4 != 0x27) {
                                    return false;
                                  }
                                  uVar24 = uVar24 + 1;
                                } while (uVar16 != uVar24);
                              }
LAB_003f6170:
                              uStack_80 = uStack_80 + 1;
                              if (uStack_80 == uVar14) goto LAB_003f6188;
                            }
                            if (uVar4 != 0x27) {
                              return false;
                            }
                            uStack_80 = uStack_80 + 1;
                          } while (uStack_80 != uVar14);
                        }
LAB_003f6188:
                        uStack_58 = uStack_58 + 1;
                        if (uStack_58 == uVar12) goto LAB_003f61a0;
                      }
                      if (uVar4 != 0x27) {
                        return false;
                      }
                      uStack_58 = uStack_58 + 1;
                    } while (uStack_58 != uVar12);
                  }
LAB_003f61a0:
                  uStack_60 = uStack_60 + 1;
                  if (uStack_60 == uVar10) goto LAB_003f61b8;
                }
                if (uVar4 != 0x27) {
                  return uVar4 == 0x27;
                }
                uStack_60 = uStack_60 + 1;
              } while (uStack_60 != uVar10);
LAB_003f61b8:
              uStack_68 = uStack_68 + 1;
            } while (uStack_68 != uVar8);
          }
        }
        else if (uVar4 != 0x27) {
          return uVar4 == 0x27;
        }
LAB_003f5e04:
        uStack_70 = uStack_70 + 1;
      } while (uStack_70 != uVar2);
    }
    bVar5 = true;
  }
  else {
    bVar5 = uVar4 == 0x27;
  }
  return bVar5;
}

