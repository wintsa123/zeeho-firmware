// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00e2c660
// address: 0xe2c660
// body: available
// range: 0xe2c660-0xe2c917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2c660(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *local_10;
  void *local_8;
  
  local_8 = param_2;
  if (param_2 != (void *)0x0) {
    while( true ) {
      local_10 = *(void **)((long)local_8 + 0x18);
      if (*(void **)((long)local_8 + 0x18) != (void *)0x0) {
        while( true ) {
          pvVar8 = *(void **)((long)local_10 + 0x18);
          if (*(void **)((long)local_10 + 0x18) != (void *)0x0) {
            while( true ) {
              pvVar7 = *(void **)((long)pvVar8 + 0x18);
              if (*(void **)((long)pvVar8 + 0x18) != (void *)0x0) {
                while( true ) {
                  pvVar6 = *(void **)((long)pvVar7 + 0x18);
                  if (*(void **)((long)pvVar7 + 0x18) != (void *)0x0) {
                    while( true ) {
                      pvVar5 = *(void **)((long)pvVar6 + 0x18);
                      if (*(void **)((long)pvVar6 + 0x18) != (void *)0x0) {
                        while( true ) {
                          pvVar4 = *(void **)((long)pvVar5 + 0x18);
                          if (*(void **)((long)pvVar5 + 0x18) != (void *)0x0) {
                            while( true ) {
                              pvVar3 = *(void **)((long)pvVar4 + 0x18);
                              if (*(void **)((long)pvVar4 + 0x18) != (void *)0x0) {
                                while( true ) {
                                  pvVar1 = *(void **)((long)pvVar3 + 0x18);
                                  while (pvVar1 != (void *)0x0) {
                                    FUN_00e2c660(param_1,*(undefined8 *)((long)pvVar1 + 0x18));
                                    puVar9 = *(undefined8 **)((long)pvVar1 + 0x28);
                                    pvVar2 = *(void **)((long)pvVar1 + 0x10);
                                    if (puVar9 != (undefined8 *)0x0) {
                                      if ((void *)*puVar9 != (void *)puVar9[1]) {
                                        free((void *)puVar9[1]);
                                      }
                                      operator_delete(puVar9);
                                    }
                                    operator_delete(pvVar1);
                                    pvVar1 = pvVar2;
                                  }
                                  puVar9 = *(undefined8 **)((long)pvVar3 + 0x28);
                                  pvVar1 = *(void **)((long)pvVar3 + 0x10);
                                  if (puVar9 != (undefined8 *)0x0) {
                                    if ((void *)*puVar9 != (void *)puVar9[1]) {
                                      free((void *)puVar9[1]);
                                    }
                                    operator_delete(puVar9);
                                  }
                                  operator_delete(pvVar3);
                                  if (pvVar1 == (void *)0x0) break;
                                  pvVar3 = pvVar1;
                                }
                              }
                              puVar9 = *(undefined8 **)((long)pvVar4 + 0x28);
                              pvVar3 = *(void **)((long)pvVar4 + 0x10);
                              if (puVar9 != (undefined8 *)0x0) {
                                if ((void *)*puVar9 != (void *)puVar9[1]) {
                                  free((void *)puVar9[1]);
                                }
                                operator_delete(puVar9);
                              }
                              operator_delete(pvVar4);
                              if (pvVar3 == (void *)0x0) break;
                              pvVar4 = pvVar3;
                            }
                          }
                          puVar9 = *(undefined8 **)((long)pvVar5 + 0x28);
                          pvVar4 = *(void **)((long)pvVar5 + 0x10);
                          if (puVar9 != (undefined8 *)0x0) {
                            if ((void *)*puVar9 != (void *)puVar9[1]) {
                              free((void *)puVar9[1]);
                            }
                            operator_delete(puVar9);
                          }
                          operator_delete(pvVar5);
                          if (pvVar4 == (void *)0x0) break;
                          pvVar5 = pvVar4;
                        }
                      }
                      puVar9 = *(undefined8 **)((long)pvVar6 + 0x28);
                      pvVar5 = *(void **)((long)pvVar6 + 0x10);
                      if (puVar9 != (undefined8 *)0x0) {
                        if ((void *)*puVar9 != (void *)puVar9[1]) {
                          free((void *)puVar9[1]);
                        }
                        operator_delete(puVar9);
                      }
                      operator_delete(pvVar6);
                      if (pvVar5 == (void *)0x0) break;
                      pvVar6 = pvVar5;
                    }
                  }
                  puVar9 = *(undefined8 **)((long)pvVar7 + 0x28);
                  pvVar6 = *(void **)((long)pvVar7 + 0x10);
                  if (puVar9 != (undefined8 *)0x0) {
                    if ((void *)*puVar9 != (void *)puVar9[1]) {
                      free((void *)puVar9[1]);
                    }
                    operator_delete(puVar9);
                  }
                  operator_delete(pvVar7);
                  if (pvVar6 == (void *)0x0) break;
                  pvVar7 = pvVar6;
                }
              }
              puVar9 = *(undefined8 **)((long)pvVar8 + 0x28);
              pvVar7 = *(void **)((long)pvVar8 + 0x10);
              if (puVar9 != (undefined8 *)0x0) {
                if ((void *)*puVar9 != (void *)puVar9[1]) {
                  free((void *)puVar9[1]);
                }
                operator_delete(puVar9);
              }
              operator_delete(pvVar8);
              if (pvVar7 == (void *)0x0) break;
              pvVar8 = pvVar7;
            }
          }
          puVar9 = *(undefined8 **)((long)local_10 + 0x28);
          pvVar8 = *(void **)((long)local_10 + 0x10);
          if (puVar9 != (undefined8 *)0x0) {
            if ((void *)*puVar9 != (void *)puVar9[1]) {
              free((void *)puVar9[1]);
            }
            operator_delete(puVar9);
          }
          operator_delete(local_10);
          if (pvVar8 == (void *)0x0) break;
          local_10 = pvVar8;
        }
      }
      puVar9 = *(undefined8 **)((long)local_8 + 0x28);
      pvVar8 = *(void **)((long)local_8 + 0x10);
      if (puVar9 != (undefined8 *)0x0) {
        if ((void *)*puVar9 != (void *)puVar9[1]) {
          free((void *)puVar9[1]);
        }
        operator_delete(puVar9);
      }
      operator_delete(local_8);
      if (pvVar8 == (void *)0x0) break;
      local_8 = pvVar8;
    }
  }
  return;
}

