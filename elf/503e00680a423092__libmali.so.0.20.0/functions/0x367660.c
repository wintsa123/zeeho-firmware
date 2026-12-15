// 功能：功能未能确认；可见将 param_2 写入 lVar10 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_00367660
// address: 0x367660
// body: available
// range: 0x367660-0x367e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367660(long param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint local_1c;
  long local_18;
  long local_10;
  uint local_8;
  uint local_4;
  
  local_10 = param_1;
  while( true ) {
    iVar3 = *(int *)(local_10 + 0x3c);
    *(undefined4 *)(local_10 + 0x7c) = param_2;
    if (iVar3 != 8) break;
    local_10 = *(long *)(local_10 + 0x18);
  }
  if (iVar3 == 10) {
    local_4 = 0;
    if (*(int *)(local_10 + 0x18) != 0) {
      do {
        local_18 = *(long *)(*(long *)(local_10 + 0x20) + (ulong)local_4 * 8);
        while( true ) {
          iVar3 = *(int *)(local_18 + 0x3c);
          *(undefined4 *)(local_18 + 0x7c) = param_2;
          if (iVar3 != 8) break;
          local_18 = *(long *)(local_18 + 0x18);
        }
        if (iVar3 == 10) {
          local_8 = 0;
          if (*(int *)(local_18 + 0x18) != 0) {
            do {
              lVar10 = *(long *)(*(long *)(local_18 + 0x20) + (ulong)local_8 * 8);
              while( true ) {
                iVar3 = *(int *)(lVar10 + 0x3c);
                *(undefined4 *)(lVar10 + 0x7c) = param_2;
                if (iVar3 != 8) break;
                lVar10 = *(long *)(lVar10 + 0x18);
              }
              if (iVar3 == 10) {
                local_1c = 0;
                if (*(int *)(lVar10 + 0x18) != 0) {
                  do {
                    lVar9 = *(long *)(*(long *)(lVar10 + 0x20) + (ulong)local_1c * 8);
                    while( true ) {
                      iVar3 = *(int *)(lVar9 + 0x3c);
                      *(undefined4 *)(lVar9 + 0x7c) = param_2;
                      if (iVar3 != 8) break;
                      lVar9 = *(long *)(lVar9 + 0x18);
                    }
                    if (iVar3 == 10) {
                      uVar12 = 0;
                      if (*(int *)(lVar9 + 0x18) != 0) {
                        do {
                          lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + (ulong)uVar12 * 8);
                          while( true ) {
                            iVar3 = *(int *)(lVar7 + 0x3c);
                            *(undefined4 *)(lVar7 + 0x7c) = param_2;
                            if (iVar3 != 8) break;
                            lVar7 = *(long *)(lVar7 + 0x18);
                          }
                          if (iVar3 == 10) {
                            uVar8 = 0;
                            if (*(int *)(lVar7 + 0x18) != 0) {
                              do {
                                lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uVar8 * 8);
                                while( true ) {
                                  iVar3 = *(int *)(lVar5 + 0x3c);
                                  *(undefined4 *)(lVar5 + 0x7c) = param_2;
                                  if (iVar3 != 8) break;
                                  lVar5 = *(long *)(lVar5 + 0x18);
                                }
                                if (iVar3 == 10) {
                                  uVar4 = 0;
                                  if (*(int *)(lVar5 + 0x18) != 0) {
                                    do {
                                      lVar11 = uVar4 * 8;
                                      uVar6 = (int)uVar4 + 1;
                                      uVar4 = (ulong)uVar6;
                                      FUN_00367660(*(undefined8 *)(*(long *)(lVar5 + 0x20) + lVar11)
                                                   ,param_2);
                                    } while (uVar6 < *(uint *)(lVar5 + 0x18));
                                  }
                                }
                                else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar5 + 0x18) != 0)) {
                                  do {
                                    lVar11 = uVar4 * 8;
                                    uVar6 = (int)uVar4 + 1;
                                    uVar4 = (ulong)uVar6;
                                    FUN_00367660(*(undefined8 *)(*(long *)(lVar5 + 0x20) + lVar11),
                                                 param_2);
                                  } while (uVar6 < *(uint *)(lVar5 + 0x18));
                                }
                                uVar8 = uVar8 + 1;
                              } while (uVar8 < *(uint *)(lVar7 + 0x18));
                            }
                          }
                          else if ((iVar3 == 6) && (uVar8 = 0, *(int *)(lVar7 + 0x18) != 0)) {
                            do {
                              lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uVar8 * 8);
                              while( true ) {
                                iVar3 = *(int *)(lVar5 + 0x3c);
                                *(undefined4 *)(lVar5 + 0x7c) = param_2;
                                if (iVar3 != 8) break;
                                lVar5 = *(long *)(lVar5 + 0x18);
                              }
                              if (iVar3 == 10) {
                                uVar6 = 0;
                                if (*(int *)(lVar5 + 0x18) != 0) {
                                  do {
                                    lVar11 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uVar6 * 8);
                                    while( true ) {
                                      iVar3 = *(int *)(lVar11 + 0x3c);
                                      *(undefined4 *)(lVar11 + 0x7c) = param_2;
                                      if (iVar3 != 8) break;
                                      lVar11 = *(long *)(lVar11 + 0x18);
                                    }
                                    if (iVar3 == 10) {
                                      uVar4 = 0;
                                      if (*(int *)(lVar11 + 0x18) != 0) {
                                        do {
                                          lVar1 = uVar4 * 8;
                                          uVar2 = (int)uVar4 + 1;
                                          uVar4 = (ulong)uVar2;
                                          FUN_00367660(*(undefined8 *)
                                                        (*(long *)(lVar11 + 0x20) + lVar1),param_2);
                                        } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                      }
                                    }
                                    else if ((iVar3 == 6) &&
                                            (uVar4 = 0, *(int *)(lVar11 + 0x18) != 0)) {
                                      do {
                                        lVar1 = uVar4 * 8;
                                        uVar2 = (int)uVar4 + 1;
                                        uVar4 = (ulong)uVar2;
                                        FUN_00367660(*(undefined8 *)
                                                      (*(long *)(lVar11 + 0x20) + lVar1),param_2);
                                      } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                    }
                                    uVar6 = uVar6 + 1;
                                  } while (uVar6 < *(uint *)(lVar5 + 0x18));
                                }
                              }
                              else if ((iVar3 == 6) && (uVar6 = 0, *(int *)(lVar5 + 0x18) != 0)) {
                                do {
                                  lVar11 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uVar6 * 8);
                                  while( true ) {
                                    iVar3 = *(int *)(lVar11 + 0x3c);
                                    *(undefined4 *)(lVar11 + 0x7c) = param_2;
                                    if (iVar3 != 8) break;
                                    lVar11 = *(long *)(lVar11 + 0x18);
                                  }
                                  if (iVar3 == 10) {
                                    uVar4 = 0;
                                    if (*(int *)(lVar11 + 0x18) != 0) {
                                      do {
                                        lVar1 = uVar4 * 8;
                                        uVar2 = (int)uVar4 + 1;
                                        uVar4 = (ulong)uVar2;
                                        FUN_00367660(*(undefined8 *)
                                                      (*(long *)(lVar11 + 0x20) + lVar1),param_2);
                                      } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                    }
                                  }
                                  else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar11 + 0x18) != 0)
                                          ) {
                                    do {
                                      lVar1 = uVar4 * 8;
                                      uVar2 = (int)uVar4 + 1;
                                      uVar4 = (ulong)uVar2;
                                      FUN_00367660(*(undefined8 *)(*(long *)(lVar11 + 0x20) + lVar1)
                                                   ,param_2);
                                    } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                  }
                                  uVar6 = uVar6 + 1;
                                } while (uVar6 < *(uint *)(lVar5 + 0x18));
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 < *(uint *)(lVar7 + 0x18));
                          }
                          uVar12 = uVar12 + 1;
                        } while (uVar12 < *(uint *)(lVar9 + 0x18));
                      }
                    }
                    else if ((iVar3 == 6) && (uVar12 = 0, *(int *)(lVar9 + 0x18) != 0)) {
                      do {
                        lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + (ulong)uVar12 * 8);
                        while( true ) {
                          iVar3 = *(int *)(lVar7 + 0x3c);
                          *(undefined4 *)(lVar7 + 0x7c) = param_2;
                          if (iVar3 != 8) break;
                          lVar7 = *(long *)(lVar7 + 0x18);
                        }
                        if (iVar3 == 10) {
                          uVar8 = 0;
                          if (*(int *)(lVar7 + 0x18) != 0) {
                            do {
                              lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uVar8 * 8);
                              while( true ) {
                                iVar3 = *(int *)(lVar5 + 0x3c);
                                *(undefined4 *)(lVar5 + 0x7c) = param_2;
                                if (iVar3 != 8) break;
                                lVar5 = *(long *)(lVar5 + 0x18);
                              }
                              if (iVar3 == 10) {
                                uVar4 = 0;
                                if (*(int *)(lVar5 + 0x18) != 0) {
                                  do {
                                    lVar11 = uVar4 * 8;
                                    uVar6 = (int)uVar4 + 1;
                                    uVar4 = (ulong)uVar6;
                                    FUN_00367660(*(undefined8 *)(*(long *)(lVar5 + 0x20) + lVar11),
                                                 param_2);
                                  } while (uVar6 < *(uint *)(lVar5 + 0x18));
                                }
                              }
                              else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar5 + 0x18) != 0)) {
                                do {
                                  lVar11 = uVar4 * 8;
                                  uVar6 = (int)uVar4 + 1;
                                  uVar4 = (ulong)uVar6;
                                  FUN_00367660(*(undefined8 *)(*(long *)(lVar5 + 0x20) + lVar11),
                                               param_2);
                                } while (uVar6 < *(uint *)(lVar5 + 0x18));
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 < *(uint *)(lVar7 + 0x18));
                          }
                        }
                        else if ((iVar3 == 6) && (uVar8 = 0, *(int *)(lVar7 + 0x18) != 0)) {
                          do {
                            lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uVar8 * 8);
                            while( true ) {
                              iVar3 = *(int *)(lVar5 + 0x3c);
                              *(undefined4 *)(lVar5 + 0x7c) = param_2;
                              if (iVar3 != 8) break;
                              lVar5 = *(long *)(lVar5 + 0x18);
                            }
                            if (iVar3 == 10) {
                              uVar6 = 0;
                              if (*(int *)(lVar5 + 0x18) != 0) {
                                do {
                                  lVar11 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uVar6 * 8);
                                  while( true ) {
                                    iVar3 = *(int *)(lVar11 + 0x3c);
                                    *(undefined4 *)(lVar11 + 0x7c) = param_2;
                                    if (iVar3 != 8) break;
                                    lVar11 = *(long *)(lVar11 + 0x18);
                                  }
                                  if (iVar3 == 10) {
                                    uVar4 = 0;
                                    if (*(int *)(lVar11 + 0x18) != 0) {
                                      do {
                                        lVar1 = uVar4 * 8;
                                        uVar2 = (int)uVar4 + 1;
                                        uVar4 = (ulong)uVar2;
                                        FUN_00367660(*(undefined8 *)
                                                      (*(long *)(lVar11 + 0x20) + lVar1),param_2);
                                      } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                    }
                                  }
                                  else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar11 + 0x18) != 0)
                                          ) {
                                    do {
                                      lVar1 = uVar4 * 8;
                                      uVar2 = (int)uVar4 + 1;
                                      uVar4 = (ulong)uVar2;
                                      FUN_00367660(*(undefined8 *)(*(long *)(lVar11 + 0x20) + lVar1)
                                                   ,param_2);
                                    } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                  }
                                  uVar6 = uVar6 + 1;
                                } while (uVar6 < *(uint *)(lVar5 + 0x18));
                              }
                            }
                            else if ((iVar3 == 6) && (uVar6 = 0, *(int *)(lVar5 + 0x18) != 0)) {
                              do {
                                lVar11 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uVar6 * 8);
                                while( true ) {
                                  iVar3 = *(int *)(lVar11 + 0x3c);
                                  *(undefined4 *)(lVar11 + 0x7c) = param_2;
                                  if (iVar3 != 8) break;
                                  lVar11 = *(long *)(lVar11 + 0x18);
                                }
                                if (iVar3 == 10) {
                                  uVar4 = 0;
                                  if (*(int *)(lVar11 + 0x18) != 0) {
                                    do {
                                      lVar1 = uVar4 * 8;
                                      uVar2 = (int)uVar4 + 1;
                                      uVar4 = (ulong)uVar2;
                                      FUN_00367660(*(undefined8 *)(*(long *)(lVar11 + 0x20) + lVar1)
                                                   ,param_2);
                                    } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                  }
                                }
                                else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar11 + 0x18) != 0))
                                {
                                  do {
                                    lVar1 = uVar4 * 8;
                                    uVar2 = (int)uVar4 + 1;
                                    uVar4 = (ulong)uVar2;
                                    FUN_00367660(*(undefined8 *)(*(long *)(lVar11 + 0x20) + lVar1),
                                                 param_2);
                                  } while (uVar2 < *(uint *)(lVar11 + 0x18));
                                }
                                uVar6 = uVar6 + 1;
                              } while (uVar6 < *(uint *)(lVar5 + 0x18));
                            }
                            uVar8 = uVar8 + 1;
                          } while (uVar8 < *(uint *)(lVar7 + 0x18));
                        }
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < *(uint *)(lVar9 + 0x18));
                    }
                    local_1c = local_1c + 1;
                  } while (local_1c < *(uint *)(lVar10 + 0x18));
                }
              }
              else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(lVar10 + 0x18) != 0)) {
                do {
                  lVar9 = uVar4 * 8;
                  uVar12 = (int)uVar4 + 1;
                  uVar4 = (ulong)uVar12;
                  FUN_00367660(*(undefined8 *)(*(long *)(lVar10 + 0x20) + lVar9),param_2);
                } while (uVar12 < *(uint *)(lVar10 + 0x18));
              }
              local_8 = local_8 + 1;
            } while (local_8 < *(uint *)(local_18 + 0x18));
          }
        }
        else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(local_18 + 0x18) != 0)) {
          do {
            lVar10 = uVar4 * 8;
            uVar12 = (int)uVar4 + 1;
            uVar4 = (ulong)uVar12;
            FUN_00367660(*(undefined8 *)(*(long *)(local_18 + 0x20) + lVar10),param_2);
          } while (uVar12 < *(uint *)(local_18 + 0x18));
        }
        local_4 = local_4 + 1;
      } while (local_4 < *(uint *)(local_10 + 0x18));
    }
  }
  else if ((iVar3 == 6) && (uVar4 = 0, *(int *)(local_10 + 0x18) != 0)) {
    do {
      lVar10 = uVar4 * 8;
      uVar12 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar12;
      FUN_00367660(*(undefined8 *)(*(long *)(local_10 + 0x20) + lVar10),param_2);
    } while (uVar12 < *(uint *)(local_10 + 0x18));
    return;
  }
  return;
}

