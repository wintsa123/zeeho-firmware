// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00d7151c
// address: 0xd7151c
// body: available
// range: 0xd7151c-0xd71a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7151c(undefined8 param_1,void *param_2)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *local_20;
  void *local_18;
  void *local_10;
  void *local_8;
  
  local_8 = param_2;
  if (param_2 != (void *)0x0) {
    while( true ) {
      local_20 = *(void **)((long)local_8 + 0x18);
      if (*(void **)((long)local_8 + 0x18) != (void *)0x0) {
        while( true ) {
          local_18 = *(void **)((long)local_20 + 0x18);
          if (*(void **)((long)local_20 + 0x18) != (void *)0x0) {
            while( true ) {
              local_10 = *(void **)((long)local_18 + 0x18);
              if (*(void **)((long)local_18 + 0x18) != (void *)0x0) {
                while( true ) {
                  pvVar7 = *(void **)((long)local_10 + 0x18);
                  if (*(void **)((long)local_10 + 0x18) != (void *)0x0) {
                    while( true ) {
                      pvVar6 = *(void **)((long)pvVar7 + 0x18);
                      if (*(void **)((long)pvVar7 + 0x18) != (void *)0x0) {
                        while( true ) {
                          pvVar5 = *(void **)((long)pvVar6 + 0x18);
                          if (*(void **)((long)pvVar6 + 0x18) != (void *)0x0) {
                            while( true ) {
                              pvVar3 = *(void **)((long)pvVar5 + 0x18);
                              if (*(void **)((long)pvVar5 + 0x18) != (void *)0x0) {
                                while( true ) {
                                  pvVar2 = *(void **)((long)pvVar3 + 0x18);
                                  while (pvVar2 != (void *)0x0) {
                                    FUN_00d7151c(param_1,*(undefined8 *)((long)pvVar2 + 0x18));
                                    pvVar4 = *(void **)((long)pvVar2 + 0x28);
                                    pvVar8 = *(void **)((long)pvVar2 + 0x10);
                                    if (pvVar4 != (void *)0x0) {
                                      pvVar10 = *(void **)((long)pvVar4 + 8);
                                      pvVar9 = *(void **)((long)pvVar4 + 0x10);
                                      if (pvVar10 != pvVar9) {
                                        do {
                                          lVar1 = *(long *)((long)pvVar10 + 0x10);
                                          if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                                            FUN_00f0f6e0(pvVar10);
                                          }
                                          pvVar10 = (void *)((long)pvVar10 + 0x20);
                                        } while (pvVar9 != pvVar10);
                                        pvVar9 = *(void **)((long)pvVar4 + 8);
                                      }
                                      if (pvVar9 != (void *)0x0) {
                                        operator_delete(pvVar9);
                                      }
                                      operator_delete(pvVar4);
                                    }
                                    operator_delete(pvVar2);
                                    pvVar2 = pvVar8;
                                  }
                                  pvVar2 = *(void **)((long)pvVar3 + 0x28);
                                  pvVar4 = *(void **)((long)pvVar3 + 0x10);
                                  if (pvVar2 != (void *)0x0) {
                                    pvVar8 = *(void **)((long)pvVar2 + 8);
                                    pvVar10 = *(void **)((long)pvVar2 + 0x10);
                                    if (pvVar8 != pvVar10) {
                                      do {
                                        lVar1 = *(long *)((long)pvVar8 + 0x10);
                                        if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                                          FUN_00f0f6e0(pvVar8);
                                        }
                                        pvVar8 = (void *)((long)pvVar8 + 0x20);
                                      } while (pvVar10 != pvVar8);
                                      pvVar10 = *(void **)((long)pvVar2 + 8);
                                    }
                                    if (pvVar10 != (void *)0x0) {
                                      operator_delete(pvVar10);
                                    }
                                    operator_delete(pvVar2);
                                  }
                                  operator_delete(pvVar3);
                                  if (pvVar4 == (void *)0x0) break;
                                  pvVar3 = pvVar4;
                                }
                              }
                              pvVar3 = *(void **)((long)pvVar5 + 0x28);
                              pvVar2 = *(void **)((long)pvVar5 + 0x10);
                              if (pvVar3 != (void *)0x0) {
                                pvVar4 = *(void **)((long)pvVar3 + 8);
                                pvVar8 = *(void **)((long)pvVar3 + 0x10);
                                if (pvVar4 != pvVar8) {
                                  do {
                                    lVar1 = *(long *)((long)pvVar4 + 0x10);
                                    if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                                      FUN_00f0f6e0(pvVar4);
                                    }
                                    pvVar4 = (void *)((long)pvVar4 + 0x20);
                                  } while (pvVar8 != pvVar4);
                                  pvVar8 = *(void **)((long)pvVar3 + 8);
                                }
                                if (pvVar8 != (void *)0x0) {
                                  operator_delete(pvVar8);
                                }
                                operator_delete(pvVar3);
                              }
                              operator_delete(pvVar5);
                              if (pvVar2 == (void *)0x0) break;
                              pvVar5 = pvVar2;
                            }
                          }
                          pvVar5 = *(void **)((long)pvVar6 + 0x28);
                          pvVar3 = *(void **)((long)pvVar6 + 0x10);
                          if (pvVar5 != (void *)0x0) {
                            pvVar2 = *(void **)((long)pvVar5 + 8);
                            pvVar4 = *(void **)((long)pvVar5 + 0x10);
                            if (pvVar2 != pvVar4) {
                              do {
                                lVar1 = *(long *)((long)pvVar2 + 0x10);
                                if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                                  FUN_00f0f6e0(pvVar2);
                                }
                                pvVar2 = (void *)((long)pvVar2 + 0x20);
                              } while (pvVar4 != pvVar2);
                              pvVar4 = *(void **)((long)pvVar5 + 8);
                            }
                            if (pvVar4 != (void *)0x0) {
                              operator_delete(pvVar4);
                            }
                            operator_delete(pvVar5);
                          }
                          operator_delete(pvVar6);
                          if (pvVar3 == (void *)0x0) break;
                          pvVar6 = pvVar3;
                        }
                      }
                      pvVar6 = *(void **)((long)pvVar7 + 0x28);
                      pvVar5 = *(void **)((long)pvVar7 + 0x10);
                      if (pvVar6 != (void *)0x0) {
                        pvVar3 = *(void **)((long)pvVar6 + 8);
                        pvVar2 = *(void **)((long)pvVar6 + 0x10);
                        if (pvVar3 != pvVar2) {
                          do {
                            lVar1 = *(long *)((long)pvVar3 + 0x10);
                            if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                              FUN_00f0f6e0(pvVar3);
                            }
                            pvVar3 = (void *)((long)pvVar3 + 0x20);
                          } while (pvVar2 != pvVar3);
                          pvVar2 = *(void **)((long)pvVar6 + 8);
                        }
                        if (pvVar2 != (void *)0x0) {
                          operator_delete(pvVar2);
                        }
                        operator_delete(pvVar6);
                      }
                      operator_delete(pvVar7);
                      if (pvVar5 == (void *)0x0) break;
                      pvVar7 = pvVar5;
                    }
                  }
                  pvVar7 = *(void **)((long)local_10 + 0x28);
                  pvVar6 = *(void **)((long)local_10 + 0x10);
                  if (pvVar7 != (void *)0x0) {
                    pvVar5 = *(void **)((long)pvVar7 + 8);
                    pvVar3 = *(void **)((long)pvVar7 + 0x10);
                    if (pvVar5 != pvVar3) {
                      do {
                        lVar1 = *(long *)((long)pvVar5 + 0x10);
                        if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                          FUN_00f0f6e0(pvVar5);
                        }
                        pvVar5 = (void *)((long)pvVar5 + 0x20);
                      } while (pvVar3 != pvVar5);
                      pvVar3 = *(void **)((long)pvVar7 + 8);
                    }
                    if (pvVar3 != (void *)0x0) {
                      operator_delete(pvVar3);
                    }
                    operator_delete(pvVar7);
                  }
                  operator_delete(local_10);
                  if (pvVar6 == (void *)0x0) break;
                  local_10 = pvVar6;
                }
              }
              pvVar7 = *(void **)((long)local_18 + 0x28);
              pvVar6 = *(void **)((long)local_18 + 0x10);
              if (pvVar7 != (void *)0x0) {
                pvVar5 = *(void **)((long)pvVar7 + 8);
                pvVar3 = *(void **)((long)pvVar7 + 0x10);
                if (pvVar5 != pvVar3) {
                  do {
                    lVar1 = *(long *)((long)pvVar5 + 0x10);
                    if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                      FUN_00f0f6e0(pvVar5);
                    }
                    pvVar5 = (void *)((long)pvVar5 + 0x20);
                  } while (pvVar3 != pvVar5);
                  pvVar3 = *(void **)((long)pvVar7 + 8);
                }
                if (pvVar3 != (void *)0x0) {
                  operator_delete(pvVar3);
                }
                operator_delete(pvVar7);
              }
              operator_delete(local_18);
              if (pvVar6 == (void *)0x0) break;
              local_18 = pvVar6;
            }
          }
          pvVar7 = *(void **)((long)local_20 + 0x28);
          pvVar6 = *(void **)((long)local_20 + 0x10);
          if (pvVar7 != (void *)0x0) {
            pvVar5 = *(void **)((long)pvVar7 + 8);
            pvVar3 = *(void **)((long)pvVar7 + 0x10);
            if (pvVar5 != pvVar3) {
              do {
                lVar1 = *(long *)((long)pvVar5 + 0x10);
                if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
                  FUN_00f0f6e0(pvVar5);
                }
                pvVar5 = (void *)((long)pvVar5 + 0x20);
              } while (pvVar3 != pvVar5);
              pvVar3 = *(void **)((long)pvVar7 + 8);
            }
            if (pvVar3 != (void *)0x0) {
              operator_delete(pvVar3);
            }
            operator_delete(pvVar7);
          }
          operator_delete(local_20);
          if (pvVar6 == (void *)0x0) break;
          local_20 = pvVar6;
        }
      }
      pvVar7 = *(void **)((long)local_8 + 0x28);
      pvVar6 = *(void **)((long)local_8 + 0x10);
      if (pvVar7 != (void *)0x0) {
        pvVar5 = *(void **)((long)pvVar7 + 8);
        pvVar3 = *(void **)((long)pvVar7 + 0x10);
        if (pvVar5 != pvVar3) {
          do {
            lVar1 = *(long *)((long)pvVar5 + 0x10);
            if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
              FUN_00f0f6e0(pvVar5);
            }
            pvVar5 = (void *)((long)pvVar5 + 0x20);
          } while (pvVar3 != pvVar5);
          pvVar3 = *(void **)((long)pvVar7 + 8);
        }
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        operator_delete(pvVar7);
      }
      operator_delete(local_8);
      if (pvVar6 == (void *)0x0) break;
      local_8 = pvVar6;
    }
  }
  return;
}

