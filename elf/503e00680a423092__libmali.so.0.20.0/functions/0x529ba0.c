// 功能：功能未能确认；函数体调用了 FUN_0053bac0、FUN_00529ba0。
// rea decompile_all
// name: FUN_00529ba0
// address: 0x529ba0
// body: available
// range: 0x529ba0-0x52a28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00529ba0(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint local_10c;
  uint local_e4;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar2 = param_1 + 0x78;
  iVar3 = FUN_0053bac0(lVar2,param_2,&local_48);
  if (iVar3 == 0) {
    return local_48;
  }
  uVar4 = *(uint *)(param_2 + 0x14);
  local_a8 = 0;
  if (uVar4 != 0) {
    do {
      lVar6 = *(long *)(*(long *)(param_2 + 0x18) + (ulong)local_a8 * 8);
      if (lVar6 != 0) {
        iVar3 = FUN_0053bac0(lVar2,lVar6,&local_40);
        if (iVar3 == 0) {
          lVar7 = local_40;
          if (local_40 == 0) {
            return 0;
          }
        }
        else {
          uVar4 = *(uint *)(lVar6 + 0x14);
          local_a4 = 0;
          if (uVar4 != 0) {
            do {
              lVar7 = *(long *)(*(long *)(lVar6 + 0x18) + (ulong)local_a4 * 8);
              if (lVar7 != 0) {
                iVar3 = FUN_0053bac0(lVar2,lVar7,&local_38);
                if (iVar3 == 0) {
                  lVar8 = local_38;
                  if (local_38 == 0) {
                    return 0;
                  }
                }
                else {
                  uVar4 = *(uint *)(lVar7 + 0x14);
                  local_a0 = 0;
                  if (uVar4 != 0) {
                    do {
                      lVar8 = *(long *)(*(long *)(lVar7 + 0x18) + (ulong)local_a0 * 8);
                      if (lVar8 != 0) {
                        iVar3 = FUN_0053bac0(lVar2,lVar8,&local_30);
                        if (iVar3 == 0) {
                          lVar9 = local_30;
                          if (local_30 == 0) {
                            return 0;
                          }
                        }
                        else {
                          uVar4 = *(uint *)(lVar8 + 0x14);
                          local_9c = 0;
                          if (uVar4 != 0) {
                            do {
                              lVar9 = *(long *)(*(long *)(lVar8 + 0x18) + (ulong)local_9c * 8);
                              if (lVar9 != 0) {
                                iVar3 = FUN_0053bac0(lVar2,lVar9,&local_28);
                                if (iVar3 == 0) {
                                  lVar10 = local_28;
                                  if (local_28 == 0) {
                                    return 0;
                                  }
                                }
                                else {
                                  uVar4 = *(uint *)(lVar9 + 0x14);
                                  local_e4 = 0;
                                  if (uVar4 != 0) {
                                    do {
                                      lVar10 = *(long *)(*(long *)(lVar9 + 0x18) +
                                                        (ulong)local_e4 * 8);
                                      if (lVar10 != 0) {
                                        iVar3 = FUN_0053bac0(lVar2,lVar10,&local_20);
                                        if (iVar3 == 0) {
                                          lVar15 = local_20;
                                          if (local_20 == 0) {
                                            return 0;
                                          }
                                        }
                                        else {
                                          uVar4 = *(uint *)(lVar10 + 0x14);
                                          local_10c = 0;
                                          if (uVar4 != 0) {
                                            do {
                                              lVar15 = *(long *)(*(long *)(lVar10 + 0x18) +
                                                                (ulong)local_10c * 8);
                                              if (lVar15 != 0) {
                                                iVar3 = FUN_0053bac0(lVar2,lVar15,&local_18);
                                                if (iVar3 == 0) {
                                                  lVar12 = local_18;
                                                  if (local_18 == 0) {
                                                    return 0;
                                                  }
                                                }
                                                else {
                                                  uVar4 = *(uint *)(lVar15 + 0x14);
                                                  uVar14 = 0;
                                                  if (uVar4 != 0) {
                                                    do {
                                                      lVar12 = *(long *)(*(long *)(lVar15 + 0x18) +
                                                                        uVar14 * 8);
                                                      if (lVar12 != 0) {
                                                        iVar3 = FUN_0053bac0(lVar2,lVar12,&local_10)
                                                        ;
                                                        if (iVar3 == 0) {
                                                          lVar16 = local_10;
                                                          if (local_10 == 0) {
                                                            return 0;
                                                          }
                                                        }
                                                        else {
                                                          uVar4 = *(uint *)(lVar12 + 0x14);
                                                          uVar11 = 0;
                                                          if (uVar4 != 0) {
                                                            do {
                                                              lVar16 = *(long *)(*(long *)(lVar12 + 
                                                  0x18) + uVar11 * 8);
                                                  if (lVar16 != 0) {
                                                    iVar3 = FUN_0053bac0(lVar2,lVar16,&local_8);
                                                    if (iVar3 == 0) {
                                                      lVar5 = local_8;
                                                      if (local_8 == 0) {
                                                        return 0;
                                                      }
                                                    }
                                                    else {
                                                      uVar4 = *(uint *)(lVar16 + 0x14);
                                                      uVar13 = 0;
                                                      if (uVar4 != 0) {
                                                        do {
                                                          lVar5 = *(long *)(*(long *)(lVar16 + 0x18)
                                                                           + uVar13 * 8);
                                                          uVar1 = (int)uVar13 + 1;
                                                          if (lVar5 != 0) {
                                                            lVar5 = FUN_00529ba0(param_1,lVar5);
                                                            if (lVar5 == 0) {
                                                              return 0;
                                                            }
                                                            *(long *)(*(long *)(lVar16 + 0x18) +
                                                                     uVar13 * 8) = lVar5;
                                                            uVar4 = *(uint *)(lVar16 + 0x14);
                                                          }
                                                          uVar13 = (ulong)uVar1;
                                                        } while (uVar1 < uVar4);
                                                      }
                                                      lVar5 = FUN_00527860(param_1,lVar16);
                                                      if (lVar5 == 0) {
                                                        return 0;
                                                      }
                                                      iVar3 = FUN_0053bd20(lVar2,lVar16,lVar5);
                                                      if (iVar3 != 0) {
                                                        return 0;
                                                      }
                                                      if ((lVar16 != lVar5) &&
                                                         (iVar3 = FUN_0053bd20(lVar2,lVar5,lVar5),
                                                         iVar3 != 0)) {
                                                        return 0;
                                                      }
                                                    }
                                                    *(long *)(*(long *)(lVar12 + 0x18) + uVar11 * 8)
                                                         = lVar5;
                                                    uVar4 = *(uint *)(lVar12 + 0x14);
                                                  }
                                                  uVar1 = (int)uVar11 + 1;
                                                  uVar11 = (ulong)uVar1;
                                                  } while (uVar1 < uVar4);
                                                  }
                                                  lVar16 = FUN_00527860(param_1,lVar12);
                                                  if (lVar16 == 0) {
                                                    return 0;
                                                  }
                                                  iVar3 = FUN_0053bd20(lVar2,lVar12,lVar16);
                                                  if (iVar3 != 0) {
                                                    return 0;
                                                  }
                                                  if ((lVar12 != lVar16) &&
                                                     (iVar3 = FUN_0053bd20(lVar2,lVar16,lVar16),
                                                     iVar3 != 0)) {
                                                    return 0;
                                                  }
                                                  }
                                                  *(long *)(*(long *)(lVar15 + 0x18) + uVar14 * 8) =
                                                       lVar16;
                                                  uVar4 = *(uint *)(lVar15 + 0x14);
                                                  }
                                                  uVar1 = (int)uVar14 + 1;
                                                  uVar14 = (ulong)uVar1;
                                                  } while (uVar1 < uVar4);
                                                  }
                                                  lVar12 = FUN_00527860(param_1,lVar15);
                                                  if (lVar12 == 0) {
                                                    return 0;
                                                  }
                                                  iVar3 = FUN_0053bd20(lVar2,lVar15,lVar12);
                                                  if (iVar3 != 0) {
                                                    return 0;
                                                  }
                                                  if ((lVar15 != lVar12) &&
                                                     (iVar3 = FUN_0053bd20(lVar2,lVar12,lVar12),
                                                     iVar3 != 0)) {
                                                    return 0;
                                                  }
                                                }
                                                *(long *)(*(long *)(lVar10 + 0x18) +
                                                         (ulong)local_10c * 8) = lVar12;
                                                uVar4 = *(uint *)(lVar10 + 0x14);
                                              }
                                              local_10c = local_10c + 1;
                                            } while (local_10c < uVar4);
                                          }
                                          lVar15 = FUN_00527860(param_1,lVar10);
                                          if (lVar15 == 0) {
                                            return 0;
                                          }
                                          iVar3 = FUN_0053bd20(lVar2,lVar10,lVar15);
                                          if (iVar3 != 0) {
                                            return 0;
                                          }
                                          if ((lVar10 != lVar15) &&
                                             (iVar3 = FUN_0053bd20(lVar2,lVar15,lVar15), iVar3 != 0)
                                             ) {
                                            return 0;
                                          }
                                        }
                                        *(long *)(*(long *)(lVar9 + 0x18) + (ulong)local_e4 * 8) =
                                             lVar15;
                                        uVar4 = *(uint *)(lVar9 + 0x14);
                                      }
                                      local_e4 = local_e4 + 1;
                                    } while (local_e4 < uVar4);
                                  }
                                  lVar10 = FUN_00527860(param_1,lVar9);
                                  if (lVar10 == 0) {
                                    return 0;
                                  }
                                  iVar3 = FUN_0053bd20(lVar2,lVar9,lVar10);
                                  if (iVar3 != 0) {
                                    return 0;
                                  }
                                  if ((lVar9 != lVar10) &&
                                     (iVar3 = FUN_0053bd20(lVar2,lVar10,lVar10), iVar3 != 0)) {
                                    return 0;
                                  }
                                }
                                *(long *)(*(long *)(lVar8 + 0x18) + (ulong)local_9c * 8) = lVar10;
                                uVar4 = *(uint *)(lVar8 + 0x14);
                              }
                              local_9c = local_9c + 1;
                            } while (local_9c < uVar4);
                          }
                          lVar9 = FUN_00527860(param_1,lVar8);
                          if (lVar9 == 0) {
                            return 0;
                          }
                          iVar3 = FUN_0053bd20(lVar2,lVar8,lVar9);
                          if (iVar3 != 0) {
                            return 0;
                          }
                          if ((lVar8 != lVar9) &&
                             (iVar3 = FUN_0053bd20(lVar2,lVar9,lVar9), iVar3 != 0)) {
                            return 0;
                          }
                        }
                        *(long *)(*(long *)(lVar7 + 0x18) + (ulong)local_a0 * 8) = lVar9;
                        uVar4 = *(uint *)(lVar7 + 0x14);
                      }
                      local_a0 = local_a0 + 1;
                    } while (local_a0 < uVar4);
                  }
                  lVar8 = FUN_00527860(param_1,lVar7);
                  if (lVar8 == 0) {
                    return 0;
                  }
                  iVar3 = FUN_0053bd20(lVar2,lVar7,lVar8);
                  if (iVar3 != 0) {
                    return 0;
                  }
                  if ((lVar7 != lVar8) && (iVar3 = FUN_0053bd20(lVar2,lVar8,lVar8), iVar3 != 0)) {
                    return 0;
                  }
                }
                *(long *)(*(long *)(lVar6 + 0x18) + (ulong)local_a4 * 8) = lVar8;
                uVar4 = *(uint *)(lVar6 + 0x14);
              }
              local_a4 = local_a4 + 1;
            } while (local_a4 < uVar4);
          }
          lVar7 = FUN_00527860(param_1,lVar6);
          if (lVar7 == 0) {
            return 0;
          }
          iVar3 = FUN_0053bd20(lVar2,lVar6,lVar7);
          if (iVar3 != 0) {
            return 0;
          }
          if ((lVar6 != lVar7) && (iVar3 = FUN_0053bd20(lVar2,lVar7,lVar7), iVar3 != 0)) {
            return 0;
          }
        }
        *(long *)(*(long *)(param_2 + 0x18) + (ulong)local_a8 * 8) = lVar7;
        uVar4 = *(uint *)(param_2 + 0x14);
      }
      local_a8 = local_a8 + 1;
    } while (local_a8 < uVar4);
  }
  lVar6 = FUN_00527860(param_1,param_2);
  if ((lVar6 != 0) && (iVar3 = FUN_0053bd20(lVar2,param_2,lVar6), iVar3 == 0)) {
    if (lVar6 == param_2) {
      return param_2;
    }
    iVar3 = FUN_0053bd20(lVar2,lVar6,lVar6);
    if (iVar3 == 0) {
      return lVar6;
    }
  }
  return 0;
}

