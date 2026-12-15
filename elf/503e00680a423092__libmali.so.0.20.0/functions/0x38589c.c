// 功能：功能未能确认；函数体调用了 FUN_003858a0。
// rea decompile_all
// name: FUN_0038589c
// address: 0x38589c
// body: available
// range: 0x38589c-0x38589f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038589c(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uStack_2c;
  long lStack_18;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  lStack_18 = param_1;
  if (iVar2 == 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    do {
      lStack_18 = *(long *)(lStack_18 + 0x18);
      iVar2 = *(int *)(lStack_18 + 0x3c);
      *(undefined4 *)(lStack_18 + 0x44) = uVar3;
    } while (iVar2 == 8);
  }
  if (iVar2 == 6) {
    uStack_10 = 0;
    if (*(int *)(lStack_18 + 0x18) != 0) {
      do {
        uVar3 = *(undefined4 *)(lStack_18 + 0x44);
        lVar4 = *(long *)(*(long *)(lStack_18 + 0x20) + (ulong)uStack_10 * 8);
        while( true ) {
          iVar2 = *(int *)(lVar4 + 0x3c);
          *(undefined4 *)(lVar4 + 0x44) = uVar3;
          if (iVar2 != 8) break;
          lVar4 = *(long *)(lVar4 + 0x18);
        }
        if (iVar2 == 6) {
          if (*(int *)(lVar4 + 0x18) != 0) {
            uStack_c = 0;
            while( true ) {
              lVar5 = *(long *)(*(long *)(lVar4 + 0x20) + (ulong)uStack_c * 8);
              while( true ) {
                iVar2 = *(int *)(lVar5 + 0x3c);
                *(undefined4 *)(lVar5 + 0x44) = uVar3;
                if (iVar2 != 8) break;
                lVar5 = *(long *)(lVar5 + 0x18);
              }
              if (iVar2 == 6) {
                if (*(int *)(lVar5 + 0x18) != 0) {
                  uStack_8 = 0;
                  while( true ) {
                    lVar8 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uStack_8 * 8);
                    iVar2 = *(int *)(lVar8 + 0x3c);
                    *(undefined4 *)(lVar8 + 0x44) = uVar3;
                    while (iVar2 == 8) {
                      lVar8 = *(long *)(lVar8 + 0x18);
                      iVar2 = *(int *)(lVar8 + 0x3c);
                      *(undefined4 *)(lVar8 + 0x44) = uVar3;
                    }
                    if (iVar2 == 6) {
                      if (*(int *)(lVar8 + 0x18) != 0) {
                        uStack_4 = 0;
                        while( true ) {
                          lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + (ulong)uStack_4 * 8);
                          iVar2 = *(int *)(lVar7 + 0x3c);
                          *(undefined4 *)(lVar7 + 0x44) = uVar3;
                          while (iVar2 == 8) {
                            lVar7 = *(long *)(lVar7 + 0x18);
                            iVar2 = *(int *)(lVar7 + 0x3c);
                            *(undefined4 *)(lVar7 + 0x44) = uVar3;
                          }
                          if (iVar2 == 6) {
                            if (*(int *)(lVar7 + 0x18) != 0) {
                              uVar11 = 0;
                              while( true ) {
                                lVar13 = *(long *)(*(long *)(lVar7 + 0x20) + uVar11 * 8);
                                iVar2 = *(int *)(lVar13 + 0x3c);
                                *(undefined4 *)(lVar13 + 0x44) = uVar3;
                                while (iVar2 == 8) {
                                  lVar13 = *(long *)(lVar13 + 0x18);
                                  iVar2 = *(int *)(lVar13 + 0x3c);
                                  *(undefined4 *)(lVar13 + 0x44) = uVar3;
                                }
                                if (iVar2 == 6) {
                                  if (*(int *)(lVar13 + 0x18) != 0) {
                                    uVar14 = 0;
                                    while( true ) {
                                      lVar12 = *(long *)(*(long *)(lVar13 + 0x20) + uVar14 * 8);
                                      uVar1 = (int)uVar14 + 1;
                                      uVar14 = (ulong)uVar1;
                                      *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                      FUN_003858a0(lVar12);
                                      if (*(uint *)(lVar13 + 0x18) <= uVar1) break;
                                      uVar3 = *(undefined4 *)(lVar13 + 0x44);
                                    }
                                  }
                                }
                                else if ((iVar2 == 10) && (*(int *)(lVar13 + 0x18) != 0)) {
                                  uVar14 = 0;
                                  while( true ) {
                                    lVar12 = *(long *)(*(long *)(lVar13 + 0x20) + uVar14 * 8);
                                    uVar1 = (int)uVar14 + 1;
                                    uVar14 = (ulong)uVar1;
                                    *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                    FUN_003858a0(lVar12);
                                    if (*(uint *)(lVar13 + 0x18) <= uVar1) break;
                                    uVar3 = *(undefined4 *)(lVar13 + 0x44);
                                  }
                                }
                                uVar1 = (int)uVar11 + 1;
                                uVar11 = (ulong)uVar1;
                                if (*(uint *)(lVar7 + 0x18) <= uVar1) break;
                                uVar3 = *(undefined4 *)(lVar7 + 0x44);
                              }
                            }
                          }
                          else if ((iVar2 == 10) && (*(int *)(lVar7 + 0x18) != 0)) {
                            uStack_2c = 0;
                            while( true ) {
                              lVar13 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uStack_2c * 8);
                              iVar2 = *(int *)(lVar13 + 0x3c);
                              *(undefined4 *)(lVar13 + 0x44) = uVar3;
                              while (iVar2 == 8) {
                                lVar13 = *(long *)(lVar13 + 0x18);
                                iVar2 = *(int *)(lVar13 + 0x3c);
                                *(undefined4 *)(lVar13 + 0x44) = uVar3;
                              }
                              if (iVar2 == 6) {
                                if (*(int *)(lVar13 + 0x18) != 0) {
                                  uVar11 = 0;
                                  while( true ) {
                                    lVar12 = *(long *)(*(long *)(lVar13 + 0x20) + uVar11 * 8);
                                    iVar2 = *(int *)(lVar12 + 0x3c);
                                    *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                    while (iVar2 == 8) {
                                      lVar12 = *(long *)(lVar12 + 0x18);
                                      iVar2 = *(int *)(lVar12 + 0x3c);
                                      *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                    }
                                    if (iVar2 == 6) {
                                      if (*(int *)(lVar12 + 0x18) != 0) {
                                        uVar14 = 0;
                                        while( true ) {
                                          lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + uVar14 * 8);
                                          iVar2 = *(int *)(lVar6 + 0x3c);
                                          *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                          while (iVar2 == 8) {
                                            lVar6 = *(long *)(lVar6 + 0x18);
                                            iVar2 = *(int *)(lVar6 + 0x3c);
                                            *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                          }
                                          if (iVar2 == 6) {
                                            if (*(int *)(lVar6 + 0x18) != 0) {
                                              uVar15 = 0;
                                              while( true ) {
                                                lVar9 = *(long *)(*(long *)(lVar6 + 0x20) +
                                                                 uVar15 * 8);
                                                iVar2 = *(int *)(lVar9 + 0x3c);
                                                *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                                while (iVar2 == 8) {
                                                  lVar9 = *(long *)(lVar9 + 0x18);
                                                  iVar2 = *(int *)(lVar9 + 0x3c);
                                                  *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                                }
                                                if (iVar2 == 6) {
                                                  if (*(int *)(lVar9 + 0x18) != 0) {
                                                    uVar16 = 0;
                                                    while( true ) {
                                                      lVar10 = *(long *)(*(long *)(lVar9 + 0x20) +
                                                                        uVar16 * 8);
                                                      uVar1 = (int)uVar16 + 1;
                                                      uVar16 = (ulong)uVar1;
                                                      *(undefined4 *)(lVar10 + 0x44) = uVar3;
                                                      FUN_003858a0(lVar10);
                                                      if (*(uint *)(lVar9 + 0x18) <= uVar1) break;
                                                      uVar3 = *(undefined4 *)(lVar9 + 0x44);
                                                    }
                                                  }
                                                }
                                                else if ((iVar2 == 10) &&
                                                        (*(int *)(lVar9 + 0x18) != 0)) {
                                                  uVar16 = 0;
                                                  while( true ) {
                                                    lVar10 = *(long *)(*(long *)(lVar9 + 0x20) +
                                                                      uVar16 * 8);
                                                    uVar1 = (int)uVar16 + 1;
                                                    uVar16 = (ulong)uVar1;
                                                    *(undefined4 *)(lVar10 + 0x44) = uVar3;
                                                    FUN_003858a0(lVar10);
                                                    if (*(uint *)(lVar9 + 0x18) <= uVar1) break;
                                                    uVar3 = *(undefined4 *)(lVar9 + 0x44);
                                                  }
                                                }
                                                uVar1 = (int)uVar15 + 1;
                                                uVar15 = (ulong)uVar1;
                                                if (*(uint *)(lVar6 + 0x18) <= uVar1) break;
                                                uVar3 = *(undefined4 *)(lVar6 + 0x44);
                                              }
                                            }
                                          }
                                          else if ((iVar2 == 10) && (*(int *)(lVar6 + 0x18) != 0)) {
                                            uVar15 = 0;
                                            while( true ) {
                                              lVar9 = *(long *)(*(long *)(lVar6 + 0x20) + uVar15 * 8
                                                               );
                                              iVar2 = *(int *)(lVar9 + 0x3c);
                                              *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                              while (iVar2 == 8) {
                                                lVar9 = *(long *)(lVar9 + 0x18);
                                                iVar2 = *(int *)(lVar9 + 0x3c);
                                                *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                              }
                                              if (iVar2 == 6) {
                                                if (*(int *)(lVar9 + 0x18) != 0) {
                                                  uVar16 = 0;
                                                  while( true ) {
                                                    lVar10 = *(long *)(*(long *)(lVar9 + 0x20) +
                                                                      uVar16 * 8);
                                                    uVar1 = (int)uVar16 + 1;
                                                    uVar16 = (ulong)uVar1;
                                                    *(undefined4 *)(lVar10 + 0x44) = uVar3;
                                                    FUN_003858a0(lVar10);
                                                    if (*(uint *)(lVar9 + 0x18) <= uVar1) break;
                                                    uVar3 = *(undefined4 *)(lVar9 + 0x44);
                                                  }
                                                }
                                              }
                                              else if ((iVar2 == 10) &&
                                                      (*(int *)(lVar9 + 0x18) != 0)) {
                                                uVar16 = 0;
                                                while( true ) {
                                                  lVar10 = *(long *)(*(long *)(lVar9 + 0x20) +
                                                                    uVar16 * 8);
                                                  uVar1 = (int)uVar16 + 1;
                                                  uVar16 = (ulong)uVar1;
                                                  *(undefined4 *)(lVar10 + 0x44) = uVar3;
                                                  FUN_003858a0(lVar10);
                                                  if (*(uint *)(lVar9 + 0x18) <= uVar1) break;
                                                  uVar3 = *(undefined4 *)(lVar9 + 0x44);
                                                }
                                              }
                                              uVar1 = (int)uVar15 + 1;
                                              uVar15 = (ulong)uVar1;
                                              if (*(uint *)(lVar6 + 0x18) <= uVar1) break;
                                              uVar3 = *(undefined4 *)(lVar6 + 0x44);
                                            }
                                          }
                                          uVar1 = (int)uVar14 + 1;
                                          uVar14 = (ulong)uVar1;
                                          if (*(uint *)(lVar12 + 0x18) <= uVar1) break;
                                          uVar3 = *(undefined4 *)(lVar12 + 0x44);
                                        }
                                      }
                                    }
                                    else if ((iVar2 == 10) && (*(int *)(lVar12 + 0x18) != 0)) {
                                      uVar14 = 0;
                                      while( true ) {
                                        lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + uVar14 * 8);
                                        iVar2 = *(int *)(lVar6 + 0x3c);
                                        *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                        while (iVar2 == 8) {
                                          lVar6 = *(long *)(lVar6 + 0x18);
                                          iVar2 = *(int *)(lVar6 + 0x3c);
                                          *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                        }
                                        if (iVar2 == 6) {
                                          if (*(int *)(lVar6 + 0x18) != 0) {
                                            uVar15 = 0;
                                            while( true ) {
                                              lVar9 = *(long *)(*(long *)(lVar6 + 0x20) + uVar15 * 8
                                                               );
                                              uVar1 = (int)uVar15 + 1;
                                              uVar15 = (ulong)uVar1;
                                              *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                              FUN_003858a0(lVar9);
                                              if (*(uint *)(lVar6 + 0x18) <= uVar1) break;
                                              uVar3 = *(undefined4 *)(lVar6 + 0x44);
                                            }
                                          }
                                        }
                                        else if ((iVar2 == 10) && (*(int *)(lVar6 + 0x18) != 0)) {
                                          uVar15 = 0;
                                          while( true ) {
                                            lVar9 = *(long *)(*(long *)(lVar6 + 0x20) + uVar15 * 8);
                                            uVar1 = (int)uVar15 + 1;
                                            uVar15 = (ulong)uVar1;
                                            *(undefined4 *)(lVar9 + 0x44) = uVar3;
                                            FUN_003858a0(lVar9);
                                            if (*(uint *)(lVar6 + 0x18) <= uVar1) break;
                                            uVar3 = *(undefined4 *)(lVar6 + 0x44);
                                          }
                                        }
                                        uVar1 = (int)uVar14 + 1;
                                        uVar14 = (ulong)uVar1;
                                        if (*(uint *)(lVar12 + 0x18) <= uVar1) break;
                                        uVar3 = *(undefined4 *)(lVar12 + 0x44);
                                      }
                                    }
                                    uVar1 = (int)uVar11 + 1;
                                    uVar11 = (ulong)uVar1;
                                    if (*(uint *)(lVar13 + 0x18) <= uVar1) break;
                                    uVar3 = *(undefined4 *)(lVar13 + 0x44);
                                  }
                                }
                              }
                              else if ((iVar2 == 10) && (*(int *)(lVar13 + 0x18) != 0)) {
                                uVar11 = 0;
                                while( true ) {
                                  lVar12 = *(long *)(*(long *)(lVar13 + 0x20) + uVar11 * 8);
                                  iVar2 = *(int *)(lVar12 + 0x3c);
                                  *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                  while (iVar2 == 8) {
                                    lVar12 = *(long *)(lVar12 + 0x18);
                                    iVar2 = *(int *)(lVar12 + 0x3c);
                                    *(undefined4 *)(lVar12 + 0x44) = uVar3;
                                  }
                                  if (iVar2 == 6) {
                                    if (*(int *)(lVar12 + 0x18) != 0) {
                                      uVar14 = 0;
                                      while( true ) {
                                        lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + uVar14 * 8);
                                        uVar1 = (int)uVar14 + 1;
                                        uVar14 = (ulong)uVar1;
                                        *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                        FUN_003858a0(lVar6);
                                        if (*(uint *)(lVar12 + 0x18) <= uVar1) break;
                                        uVar3 = *(undefined4 *)(lVar12 + 0x44);
                                      }
                                    }
                                  }
                                  else if ((iVar2 == 10) && (*(int *)(lVar12 + 0x18) != 0)) {
                                    uVar14 = 0;
                                    while( true ) {
                                      lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + uVar14 * 8);
                                      uVar1 = (int)uVar14 + 1;
                                      uVar14 = (ulong)uVar1;
                                      *(undefined4 *)(lVar6 + 0x44) = uVar3;
                                      FUN_003858a0(lVar6);
                                      if (*(uint *)(lVar12 + 0x18) <= uVar1) break;
                                      uVar3 = *(undefined4 *)(lVar12 + 0x44);
                                    }
                                  }
                                  uVar1 = (int)uVar11 + 1;
                                  uVar11 = (ulong)uVar1;
                                  if (*(uint *)(lVar13 + 0x18) <= uVar1) break;
                                  uVar3 = *(undefined4 *)(lVar13 + 0x44);
                                }
                              }
                              uStack_2c = uStack_2c + 1;
                              if (*(uint *)(lVar7 + 0x18) <= uStack_2c) break;
                              uVar3 = *(undefined4 *)(lVar7 + 0x44);
                            }
                          }
                          uStack_4 = uStack_4 + 1;
                          if (*(uint *)(lVar8 + 0x18) <= uStack_4) break;
                          uVar3 = *(undefined4 *)(lVar8 + 0x44);
                        }
                      }
                    }
                    else if ((iVar2 == 10) && (*(int *)(lVar8 + 0x18) != 0)) {
                      uVar11 = 0;
                      while( true ) {
                        lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + uVar11 * 8);
                        uVar1 = (int)uVar11 + 1;
                        uVar11 = (ulong)uVar1;
                        *(undefined4 *)(lVar7 + 0x44) = uVar3;
                        FUN_003858a0(lVar7);
                        if (*(uint *)(lVar8 + 0x18) <= uVar1) break;
                        uVar3 = *(undefined4 *)(lVar8 + 0x44);
                      }
                    }
                    uStack_8 = uStack_8 + 1;
                    if (*(uint *)(lVar5 + 0x18) <= uStack_8) break;
                    uVar3 = *(undefined4 *)(lVar5 + 0x44);
                  }
                }
              }
              else if ((iVar2 == 10) && (*(int *)(lVar5 + 0x18) != 0)) {
                uVar11 = 0;
                while( true ) {
                  lVar8 = *(long *)(*(long *)(lVar5 + 0x20) + uVar11 * 8);
                  uVar1 = (int)uVar11 + 1;
                  uVar11 = (ulong)uVar1;
                  *(undefined4 *)(lVar8 + 0x44) = uVar3;
                  FUN_003858a0(lVar8);
                  if (*(uint *)(lVar5 + 0x18) <= uVar1) break;
                  uVar3 = *(undefined4 *)(lVar5 + 0x44);
                }
              }
              uStack_c = uStack_c + 1;
              if (*(uint *)(lVar4 + 0x18) <= uStack_c) break;
              uVar3 = *(undefined4 *)(lVar4 + 0x44);
            }
          }
        }
        else if ((iVar2 == 10) && (*(int *)(lVar4 + 0x18) != 0)) {
          uVar11 = 0;
          while( true ) {
            lVar5 = *(long *)(*(long *)(lVar4 + 0x20) + uVar11 * 8);
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar1;
            *(undefined4 *)(lVar5 + 0x44) = uVar3;
            FUN_003858a0(lVar5);
            if (*(uint *)(lVar4 + 0x18) <= uVar1) break;
            uVar3 = *(undefined4 *)(lVar4 + 0x44);
          }
        }
        uStack_10 = uStack_10 + 1;
      } while (uStack_10 < *(uint *)(lStack_18 + 0x18));
    }
  }
  else if ((iVar2 == 10) && (*(int *)(lStack_18 + 0x18) != 0)) {
    uVar11 = 0;
    do {
      lVar4 = *(long *)(*(long *)(lStack_18 + 0x20) + uVar11 * 8);
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar1;
      *(undefined4 *)(lVar4 + 0x44) = *(undefined4 *)(lStack_18 + 0x44);
      FUN_003858a0(lVar4);
    } while (uVar1 < *(uint *)(lStack_18 + 0x18));
  }
  return;
}

