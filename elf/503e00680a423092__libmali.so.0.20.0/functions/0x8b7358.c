// 功能：功能未能确认。
// rea decompile_all
// name: FUN_008b7358
// address: 0x8b7358
// body: available
// range: 0x8b7358-0x8b8187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b7358(long param_1,uint param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint *puVar11;
  ulong uVar12;
  long *plVar13;
  uint *puVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  
  uVar5 = param_2 - 1;
  if (uVar5 == 0) {
LAB_008b7a88:
    if (1 < param_2) {
      uVar17 = 1;
      lVar15 = 0;
      do {
        uVar8 = *(uint *)(param_3 + lVar15 * 4);
        uVar10 = *(uint *)(param_4 + lVar15 * 4);
        uVar3 = uVar17;
        if (uVar8 != uVar10) {
          for (; param_2 != uVar3; uVar3 = uVar3 + 1) {
            uVar12 = (ulong)uVar3;
            uVar1 = *(uint *)(param_3 + uVar12 * 4);
            uVar10 = uVar8 - uVar10;
            puVar7 = *(undefined8 **)(param_1 + uVar12 * 8);
            lVar9 = *(long *)(param_1 + lVar15 * 8);
            if ((int)uVar10 < 1) {
              uVar2 = uVar1;
              if (-uVar10 < uVar1) {
                uVar2 = -uVar10;
              }
              uVar10 = 0xc - uVar8;
              if (uVar2 < 0xc - uVar8) {
                uVar10 = uVar2;
              }
              if (uVar10 != 0) {
                *(undefined8 *)(lVar9 + (ulong)uVar8 * 8) = *puVar7;
                *(undefined8 *)(lVar9 + (ulong)uVar8 * 8 + 0x60) = puVar7[0xc];
                if (uVar10 != 1) {
                  *(undefined8 *)(lVar9 + (ulong)(uVar8 + 1) * 8) = puVar7[1];
                  *(undefined8 *)(lVar9 + (ulong)(uVar8 + 1) * 8 + 0x60) = puVar7[0xd];
                  if (uVar10 != 2) {
                    *(undefined8 *)(lVar9 + (ulong)(uVar8 + 2) * 8) = puVar7[2];
                    *(undefined8 *)(lVar9 + (ulong)(uVar8 + 2) * 8 + 0x60) = puVar7[0xe];
                    if (uVar10 != 3) {
                      *(undefined8 *)(lVar9 + (ulong)(uVar8 + 3) * 8) = puVar7[3];
                      *(undefined8 *)(lVar9 + (ulong)(uVar8 + 3) * 8 + 0x60) = puVar7[0xf];
                      if (uVar10 != 4) {
                        *(undefined8 *)(lVar9 + (ulong)(uVar8 + 4) * 8) = puVar7[4];
                        *(undefined8 *)(lVar9 + (ulong)(uVar8 + 4) * 8 + 0x60) = puVar7[0x10];
                        if (uVar10 != 5) {
                          *(undefined8 *)(lVar9 + (ulong)(uVar8 + 5) * 8) = puVar7[5];
                          *(undefined8 *)(lVar9 + (ulong)(uVar8 + 5) * 8 + 0x60) = puVar7[0x11];
                          if (uVar10 != 6) {
                            *(undefined8 *)(lVar9 + (ulong)(uVar8 + 6) * 8) = puVar7[6];
                            *(undefined8 *)(lVar9 + (ulong)(uVar8 + 6) * 8 + 0x60) = puVar7[0x12];
                            if (uVar10 != 7) {
                              *(undefined8 *)(lVar9 + (ulong)(uVar8 + 7) * 8) = puVar7[7];
                              *(undefined8 *)(lVar9 + (ulong)(uVar8 + 7) * 8 + 0x60) = puVar7[0x13];
                              if (uVar10 != 8) {
                                *(undefined8 *)(lVar9 + (ulong)(uVar8 + 8) * 8) = puVar7[8];
                                *(undefined8 *)(lVar9 + (ulong)(uVar8 + 8) * 8 + 0x60) =
                                     puVar7[0x14];
                                if (uVar10 != 9) {
                                  *(undefined8 *)(lVar9 + (ulong)(uVar8 + 9) * 8) = puVar7[9];
                                  *(undefined8 *)(lVar9 + (ulong)(uVar8 + 9) * 8 + 0x60) =
                                       puVar7[0x15];
                                  if (uVar10 != 10) {
                                    *(undefined8 *)(lVar9 + (ulong)(uVar8 + 10) * 8) = puVar7[10];
                                    *(undefined8 *)(lVar9 + (ulong)(uVar8 + 10) * 8 + 0x60) =
                                         puVar7[0x16];
                                    if (uVar10 != 0xb) {
                                      *(undefined8 *)(lVar9 + (ulong)(uVar8 + 0xb) * 8) =
                                           puVar7[0xb];
                                      *(undefined8 *)(lVar9 + (ulong)(uVar8 + 0xb) * 8 + 0x60) =
                                           puVar7[0x17];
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
              if (uVar1 != uVar10) {
                *puVar7 = puVar7[uVar10];
                uVar8 = uVar10 + 1;
                puVar7[0xc] = puVar7[(ulong)uVar10 + 0xc];
                if (uVar1 != uVar8) {
                  puVar7[1] = puVar7[uVar8];
                  uVar2 = uVar10 + 2;
                  puVar7[0xd] = puVar7[(ulong)uVar8 + 0xc];
                  if (uVar1 != uVar2) {
                    puVar7[2] = puVar7[uVar2];
                    uVar8 = uVar10 + 3;
                    puVar7[0xe] = puVar7[(ulong)uVar2 + 0xc];
                    if (uVar1 != uVar8) {
                      puVar7[3] = puVar7[uVar8];
                      uVar2 = uVar10 + 4;
                      puVar7[0xf] = puVar7[(ulong)uVar8 + 0xc];
                      if (uVar1 != uVar2) {
                        puVar7[4] = puVar7[uVar2];
                        uVar8 = uVar10 + 5;
                        puVar7[0x10] = puVar7[(ulong)uVar2 + 0xc];
                        if (uVar1 != uVar8) {
                          puVar7[5] = puVar7[uVar8];
                          uVar2 = uVar10 + 6;
                          puVar7[0x11] = puVar7[(ulong)uVar8 + 0xc];
                          if (uVar1 != uVar2) {
                            puVar7[6] = puVar7[uVar2];
                            uVar8 = uVar10 + 7;
                            puVar7[0x12] = puVar7[(ulong)uVar2 + 0xc];
                            if (uVar1 != uVar8) {
                              puVar7[7] = puVar7[uVar8];
                              uVar2 = uVar10 + 8;
                              puVar7[0x13] = puVar7[(ulong)uVar8 + 0xc];
                              if (uVar1 != uVar2) {
                                puVar7[8] = puVar7[uVar2];
                                uVar8 = uVar10 + 9;
                                puVar7[0x14] = puVar7[(ulong)uVar2 + 0xc];
                                if (uVar1 != uVar8) {
                                  puVar7[9] = puVar7[uVar8];
                                  uVar2 = uVar10 + 10;
                                  puVar7[0x15] = puVar7[(ulong)uVar8 + 0xc];
                                  if (uVar1 != uVar2) {
                                    puVar7[10] = puVar7[uVar2];
                                    uVar8 = uVar10 + 0xb;
                                    puVar7[0x16] = puVar7[(ulong)uVar2 + 0xc];
                                    if (uVar1 != uVar8) {
                                      puVar7[0xb] = puVar7[uVar8];
                                      puVar7[0x17] = puVar7[(ulong)uVar8 + 0xc];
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
              uVar10 = -uVar10;
            }
            else {
              uVar2 = uVar8;
              if (uVar10 < uVar8) {
                uVar2 = uVar10;
              }
              uVar4 = uVar1 - 1;
              uVar10 = 0xc - uVar1;
              if (uVar2 < 0xc - uVar1) {
                uVar10 = uVar2;
              }
              if (uVar1 != 0) {
                uVar2 = uVar1 - 2;
                puVar7[uVar10 + uVar4] = puVar7[uVar4];
                puVar7[(ulong)(uVar10 + uVar4) + 0xc] = puVar7[(ulong)uVar4 + 0xc];
                if (uVar4 != 0) {
                  uVar4 = uVar1 - 3;
                  puVar7[uVar10 + uVar2] = puVar7[uVar2];
                  puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                  if (uVar2 != 0) {
                    uVar2 = uVar1 - 4;
                    puVar7[uVar10 + uVar4] = puVar7[uVar4];
                    puVar7[(ulong)(uVar10 + uVar4) + 0xc] = puVar7[(ulong)uVar4 + 0xc];
                    if (uVar4 != 0) {
                      uVar4 = uVar1 - 5;
                      puVar7[uVar10 + uVar2] = puVar7[uVar2];
                      puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                      if (uVar2 != 0) {
                        uVar2 = uVar1 - 6;
                        puVar7[uVar10 + uVar4] = puVar7[uVar4];
                        puVar7[(ulong)(uVar10 + uVar4) + 0xc] = puVar7[(ulong)uVar4 + 0xc];
                        if (uVar4 != 0) {
                          uVar4 = uVar1 - 7;
                          puVar7[uVar10 + uVar2] = puVar7[uVar2];
                          puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                          if (uVar2 != 0) {
                            uVar2 = uVar1 - 8;
                            puVar7[uVar10 + uVar4] = puVar7[uVar4];
                            puVar7[(ulong)(uVar10 + uVar4) + 0xc] = puVar7[(ulong)uVar4 + 0xc];
                            if (uVar4 != 0) {
                              uVar4 = uVar1 - 9;
                              puVar7[uVar10 + uVar2] = puVar7[uVar2];
                              puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                              if (uVar2 != 0) {
                                uVar2 = uVar1 - 10;
                                puVar7[uVar10 + uVar4] = puVar7[uVar4];
                                puVar7[(ulong)(uVar10 + uVar4) + 0xc] = puVar7[(ulong)uVar4 + 0xc];
                                if (uVar4 != 0) {
                                  uVar4 = uVar1 - 0xb;
                                  puVar7[uVar10 + uVar2] = puVar7[uVar2];
                                  puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc]
                                  ;
                                  if (uVar2 != 0) {
                                    uVar1 = uVar1 - 0xc;
                                    puVar7[uVar10 + uVar4] = puVar7[uVar4];
                                    puVar7[(ulong)(uVar10 + uVar4) + 0xc] =
                                         puVar7[(ulong)uVar4 + 0xc];
                                    if (uVar4 != 0) {
                                      puVar7[uVar10 + uVar1] = puVar7[uVar1];
                                      puVar7[(ulong)(uVar10 + uVar1) + 0xc] =
                                           puVar7[(ulong)uVar1 + 0xc];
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
              uVar1 = uVar8 - uVar10;
              if (uVar1 != uVar8) {
                *puVar7 = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                uVar2 = uVar1 + 1;
                puVar7[0xc] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
                if (uVar2 != uVar8) {
                  puVar7[1] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                  uVar4 = uVar1 + 2;
                  puVar7[0xd] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                  if (uVar4 != uVar8) {
                    puVar7[2] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8);
                    uVar2 = uVar1 + 3;
                    puVar7[0xe] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8 + 0x60);
                    if (uVar2 != uVar8) {
                      puVar7[3] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                      uVar4 = uVar1 + 4;
                      puVar7[0xf] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                      if (uVar4 != uVar8) {
                        puVar7[4] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8);
                        uVar2 = uVar1 + 5;
                        puVar7[0x10] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8 + 0x60);
                        if (uVar2 != uVar8) {
                          puVar7[5] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                          uVar4 = uVar1 + 6;
                          puVar7[0x11] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                          if (uVar4 != uVar8) {
                            puVar7[6] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8);
                            uVar2 = uVar1 + 7;
                            puVar7[0x12] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8 + 0x60);
                            if (uVar2 != uVar8) {
                              puVar7[7] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                              uVar4 = uVar1 + 8;
                              puVar7[0x13] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                              if (uVar4 != uVar8) {
                                puVar7[8] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8);
                                uVar2 = uVar1 + 9;
                                puVar7[0x14] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8 + 0x60);
                                if (uVar2 != uVar8) {
                                  puVar7[9] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                                  uVar4 = uVar1 + 10;
                                  puVar7[0x15] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                                  if (uVar4 != uVar8) {
                                    puVar7[10] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8);
                                    uVar1 = uVar1 + 0xb;
                                    puVar7[0x16] = *(undefined8 *)(lVar9 + (ulong)uVar4 * 8 + 0x60);
                                    if (uVar1 != uVar8) {
                                      puVar7[0xb] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                                      puVar7[0x17] = *(undefined8 *)
                                                      (lVar9 + (ulong)uVar1 * 8 + 0x60);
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
            *(uint *)(param_3 + uVar12 * 4) = *(int *)(param_3 + uVar12 * 4) + uVar10;
            uVar8 = *(int *)(param_3 + lVar15 * 4) - uVar10;
            *(uint *)(param_3 + lVar15 * 4) = uVar8;
            uVar10 = *(uint *)(param_4 + lVar15 * 4);
            if (uVar10 <= uVar8) break;
          }
        }
        bVar6 = uVar5 != uVar17;
        lVar15 = lVar15 + 1;
        uVar17 = uVar17 + 1;
      } while (bVar6);
    }
    return;
  }
  uVar17 = param_2 - 2;
  plVar16 = (long *)(param_1 + (long)(int)uVar5 * 8 + -8);
  puVar14 = (uint *)(param_3 + (long)(int)uVar5 * 4 + -4);
  lVar15 = (long)(int)uVar5;
  do {
    uVar8 = puVar14[1];
    uVar10 = *(uint *)(param_4 + lVar15 * 4);
    if (uVar8 == uVar10) {
LAB_008b7a70:
      if (uVar17 == 0) goto LAB_008b7a88;
    }
    else if (uVar17 != 0xffffffff) {
      puVar11 = puVar14;
      plVar13 = plVar16;
      do {
        uVar3 = *puVar11;
        uVar10 = uVar10 - uVar8;
        puVar7 = (undefined8 *)plVar16[1];
        lVar9 = *plVar13;
        if ((int)uVar10 < 1) {
          uVar1 = uVar8;
          if (-uVar10 < uVar8) {
            uVar1 = -uVar10;
          }
          uVar10 = 0xc - uVar3;
          if (uVar1 < 0xc - uVar3) {
            uVar10 = uVar1;
          }
          if (uVar10 != 0) {
            *(undefined8 *)(lVar9 + (ulong)uVar3 * 8) = *puVar7;
            *(undefined8 *)(lVar9 + (ulong)uVar3 * 8 + 0x60) = puVar7[0xc];
            if (uVar10 != 1) {
              *(undefined8 *)(lVar9 + (ulong)(uVar3 + 1) * 8) = puVar7[1];
              *(undefined8 *)(lVar9 + (ulong)(uVar3 + 1) * 8 + 0x60) = puVar7[0xd];
              if (uVar10 != 2) {
                *(undefined8 *)(lVar9 + (ulong)(uVar3 + 2) * 8) = puVar7[2];
                *(undefined8 *)(lVar9 + (ulong)(uVar3 + 2) * 8 + 0x60) = puVar7[0xe];
                if (uVar10 != 3) {
                  *(undefined8 *)(lVar9 + (ulong)(uVar3 + 3) * 8) = puVar7[3];
                  *(undefined8 *)(lVar9 + (ulong)(uVar3 + 3) * 8 + 0x60) = puVar7[0xf];
                  if (uVar10 != 4) {
                    *(undefined8 *)(lVar9 + (ulong)(uVar3 + 4) * 8) = puVar7[4];
                    *(undefined8 *)(lVar9 + (ulong)(uVar3 + 4) * 8 + 0x60) = puVar7[0x10];
                    if (uVar10 != 5) {
                      *(undefined8 *)(lVar9 + (ulong)(uVar3 + 5) * 8) = puVar7[5];
                      *(undefined8 *)(lVar9 + (ulong)(uVar3 + 5) * 8 + 0x60) = puVar7[0x11];
                      if (uVar10 != 6) {
                        *(undefined8 *)(lVar9 + (ulong)(uVar3 + 6) * 8) = puVar7[6];
                        *(undefined8 *)(lVar9 + (ulong)(uVar3 + 6) * 8 + 0x60) = puVar7[0x12];
                        if (uVar10 != 7) {
                          *(undefined8 *)(lVar9 + (ulong)(uVar3 + 7) * 8) = puVar7[7];
                          *(undefined8 *)(lVar9 + (ulong)(uVar3 + 7) * 8 + 0x60) = puVar7[0x13];
                          if (uVar10 != 8) {
                            *(undefined8 *)(lVar9 + (ulong)(uVar3 + 8) * 8) = puVar7[8];
                            *(undefined8 *)(lVar9 + (ulong)(uVar3 + 8) * 8 + 0x60) = puVar7[0x14];
                            if (uVar10 != 9) {
                              *(undefined8 *)(lVar9 + (ulong)(uVar3 + 9) * 8) = puVar7[9];
                              *(undefined8 *)(lVar9 + (ulong)(uVar3 + 9) * 8 + 0x60) = puVar7[0x15];
                              if (uVar10 != 10) {
                                *(undefined8 *)(lVar9 + (ulong)(uVar3 + 10) * 8) = puVar7[10];
                                *(undefined8 *)(lVar9 + (ulong)(uVar3 + 10) * 8 + 0x60) =
                                     puVar7[0x16];
                                if (uVar10 != 0xb) {
                                  *(undefined8 *)(lVar9 + (ulong)(uVar3 + 0xb) * 8) = puVar7[0xb];
                                  *(undefined8 *)(lVar9 + (ulong)(uVar3 + 0xb) * 8 + 0x60) =
                                       puVar7[0x17];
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
          if (uVar8 != uVar10) {
            *puVar7 = puVar7[uVar10];
            uVar3 = uVar10 + 1;
            puVar7[0xc] = puVar7[(ulong)uVar10 + 0xc];
            if (uVar8 != uVar3) {
              puVar7[1] = puVar7[uVar3];
              uVar1 = uVar10 + 2;
              puVar7[0xd] = puVar7[(ulong)uVar3 + 0xc];
              if (uVar8 != uVar1) {
                puVar7[2] = puVar7[uVar1];
                uVar3 = uVar10 + 3;
                puVar7[0xe] = puVar7[(ulong)uVar1 + 0xc];
                if (uVar8 != uVar3) {
                  puVar7[3] = puVar7[uVar3];
                  uVar1 = uVar10 + 4;
                  puVar7[0xf] = puVar7[(ulong)uVar3 + 0xc];
                  if (uVar8 != uVar1) {
                    puVar7[4] = puVar7[uVar1];
                    uVar3 = uVar10 + 5;
                    puVar7[0x10] = puVar7[(ulong)uVar1 + 0xc];
                    if (uVar8 != uVar3) {
                      puVar7[5] = puVar7[uVar3];
                      uVar1 = uVar10 + 6;
                      puVar7[0x11] = puVar7[(ulong)uVar3 + 0xc];
                      if (uVar8 != uVar1) {
                        puVar7[6] = puVar7[uVar1];
                        uVar3 = uVar10 + 7;
                        puVar7[0x12] = puVar7[(ulong)uVar1 + 0xc];
                        if (uVar8 != uVar3) {
                          puVar7[7] = puVar7[uVar3];
                          uVar1 = uVar10 + 8;
                          puVar7[0x13] = puVar7[(ulong)uVar3 + 0xc];
                          if (uVar8 != uVar1) {
                            puVar7[8] = puVar7[uVar1];
                            uVar3 = uVar10 + 9;
                            puVar7[0x14] = puVar7[(ulong)uVar1 + 0xc];
                            if (uVar8 != uVar3) {
                              puVar7[9] = puVar7[uVar3];
                              uVar1 = uVar10 + 10;
                              puVar7[0x15] = puVar7[(ulong)uVar3 + 0xc];
                              if (uVar8 != uVar1) {
                                puVar7[10] = puVar7[uVar1];
                                uVar3 = uVar10 + 0xb;
                                puVar7[0x16] = puVar7[(ulong)uVar1 + 0xc];
                                if (uVar8 != uVar3) {
                                  puVar7[0xb] = puVar7[uVar3];
                                  puVar7[0x17] = puVar7[(ulong)uVar3 + 0xc];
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
          uVar10 = -uVar10;
        }
        else {
          uVar1 = uVar3;
          if (uVar10 < uVar3) {
            uVar1 = uVar10;
          }
          uVar2 = uVar8 - 1;
          uVar10 = 0xc - uVar8;
          if (uVar1 < 0xc - uVar8) {
            uVar10 = uVar1;
          }
          if (uVar8 != 0) {
            uVar1 = uVar8 - 2;
            puVar7[uVar10 + uVar2] = puVar7[uVar2];
            puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
            if (uVar2 != 0) {
              uVar2 = uVar8 - 3;
              puVar7[uVar10 + uVar1] = puVar7[uVar1];
              puVar7[(ulong)(uVar10 + uVar1) + 0xc] = puVar7[(ulong)uVar1 + 0xc];
              if (uVar1 != 0) {
                uVar1 = uVar8 - 4;
                puVar7[uVar10 + uVar2] = puVar7[uVar2];
                puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                if (uVar2 != 0) {
                  uVar2 = uVar8 - 5;
                  puVar7[uVar10 + uVar1] = puVar7[uVar1];
                  puVar7[(ulong)(uVar10 + uVar1) + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                  if (uVar1 != 0) {
                    uVar1 = uVar8 - 6;
                    puVar7[uVar10 + uVar2] = puVar7[uVar2];
                    puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                    if (uVar2 != 0) {
                      uVar2 = uVar8 - 7;
                      puVar7[uVar10 + uVar1] = puVar7[uVar1];
                      puVar7[(ulong)(uVar10 + uVar1) + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                      if (uVar1 != 0) {
                        uVar1 = uVar8 - 8;
                        puVar7[uVar10 + uVar2] = puVar7[uVar2];
                        puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                        if (uVar2 != 0) {
                          uVar2 = uVar8 - 9;
                          puVar7[uVar10 + uVar1] = puVar7[uVar1];
                          puVar7[(ulong)(uVar10 + uVar1) + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                          if (uVar1 != 0) {
                            uVar1 = uVar8 - 10;
                            puVar7[uVar10 + uVar2] = puVar7[uVar2];
                            puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                            if (uVar2 != 0) {
                              uVar2 = uVar8 - 0xb;
                              puVar7[uVar10 + uVar1] = puVar7[uVar1];
                              puVar7[(ulong)(uVar10 + uVar1) + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                              if (uVar1 != 0) {
                                uVar8 = uVar8 - 0xc;
                                puVar7[uVar10 + uVar2] = puVar7[uVar2];
                                puVar7[(ulong)(uVar10 + uVar2) + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                                if (uVar2 != 0) {
                                  puVar7[uVar10 + uVar8] = puVar7[uVar8];
                                  puVar7[(ulong)(uVar10 + uVar8) + 0xc] = puVar7[(ulong)uVar8 + 0xc]
                                  ;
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
          uVar8 = uVar3 - uVar10;
          if (uVar3 != uVar8) {
            *puVar7 = *(undefined8 *)(lVar9 + (ulong)uVar8 * 8);
            uVar1 = uVar8 + 1;
            puVar7[0xc] = *(undefined8 *)(lVar9 + (ulong)uVar8 * 8 + 0x60);
            if (uVar3 != uVar1) {
              puVar7[1] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
              uVar2 = uVar8 + 2;
              puVar7[0xd] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
              if (uVar3 != uVar2) {
                puVar7[2] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                uVar1 = uVar8 + 3;
                puVar7[0xe] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                if (uVar3 != uVar1) {
                  puVar7[3] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                  uVar2 = uVar8 + 4;
                  puVar7[0xf] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
                  if (uVar3 != uVar2) {
                    puVar7[4] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                    uVar1 = uVar8 + 5;
                    puVar7[0x10] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                    if (uVar3 != uVar1) {
                      puVar7[5] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                      uVar2 = uVar8 + 6;
                      puVar7[0x11] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
                      if (uVar3 != uVar2) {
                        puVar7[6] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                        uVar1 = uVar8 + 7;
                        puVar7[0x12] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                        if (uVar3 != uVar1) {
                          puVar7[7] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                          uVar2 = uVar8 + 8;
                          puVar7[0x13] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
                          if (uVar3 != uVar2) {
                            puVar7[8] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                            uVar1 = uVar8 + 9;
                            puVar7[0x14] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                            if (uVar3 != uVar1) {
                              puVar7[9] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8);
                              uVar2 = uVar8 + 10;
                              puVar7[0x15] = *(undefined8 *)(lVar9 + (ulong)uVar1 * 8 + 0x60);
                              if (uVar3 != uVar2) {
                                puVar7[10] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8);
                                uVar8 = uVar8 + 0xb;
                                puVar7[0x16] = *(undefined8 *)(lVar9 + (ulong)uVar2 * 8 + 0x60);
                                if (uVar3 != uVar8) {
                                  puVar7[0xb] = *(undefined8 *)(lVar9 + (ulong)uVar8 * 8);
                                  puVar7[0x17] = *(undefined8 *)(lVar9 + (ulong)uVar8 * 8 + 0x60);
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
        *puVar11 = *puVar11 - uVar10;
        uVar8 = uVar10 + puVar14[1];
        puVar14[1] = uVar8;
        uVar10 = *(uint *)(param_4 + lVar15 * 4);
        if (uVar10 <= uVar8) break;
        puVar11 = puVar11 + -1;
        plVar13 = plVar13 + -1;
      } while (puVar11 != (uint *)(param_3 + ((lVar15 + -1) - (ulong)uVar17) * 4 + -4));
      goto LAB_008b7a70;
    }
    uVar17 = uVar17 - 1;
    plVar16 = plVar16 + -1;
    puVar14 = puVar14 + -1;
    lVar15 = lVar15 + -1;
  } while( true );
}

