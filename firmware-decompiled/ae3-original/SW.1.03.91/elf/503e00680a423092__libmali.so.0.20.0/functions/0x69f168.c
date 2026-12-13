// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_0069f168
// address: 0x69f168
// body: available
// range: 0x69f168-0x69f48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069f168(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *local_28;
  void *local_20;
  void *local_18;
  void *local_10;
  void *local_8;
  
  local_8 = param_2;
  if (param_2 != (void *)0x0) {
    while( true ) {
      local_28 = *(void **)((long)local_8 + 0x18);
      if (*(void **)((long)local_8 + 0x18) != (void *)0x0) {
        while( true ) {
          local_20 = *(void **)((long)local_28 + 0x18);
          if (*(void **)((long)local_28 + 0x18) != (void *)0x0) {
            while( true ) {
              local_18 = *(void **)((long)local_20 + 0x18);
              if (*(void **)((long)local_20 + 0x18) != (void *)0x0) {
                while( true ) {
                  local_10 = *(void **)((long)local_18 + 0x18);
                  if (*(void **)((long)local_18 + 0x18) != (void *)0x0) {
                    while( true ) {
                      pvVar4 = *(void **)((long)local_10 + 0x18);
                      if (*(void **)((long)local_10 + 0x18) != (void *)0x0) {
                        while( true ) {
                          pvVar3 = *(void **)((long)pvVar4 + 0x18);
                          if (*(void **)((long)pvVar4 + 0x18) != (void *)0x0) {
                            while( true ) {
                              pvVar2 = *(void **)((long)pvVar3 + 0x18);
                              if (*(void **)((long)pvVar3 + 0x18) != (void *)0x0) {
                                while( true ) {
                                  pvVar1 = *(void **)((long)pvVar2 + 0x18);
                                  while (pvVar1 != (void *)0x0) {
                                    FUN_0069f168(param_1,*(undefined8 *)((long)pvVar1 + 0x18));
                                    pvVar6 = *(void **)((long)pvVar1 + 0x10);
                                    if (*(void **)((long)pvVar1 + 0x238) !=
                                        (void *)((long)pvVar1 + 0x248)) {
                                      free(*(void **)((long)pvVar1 + 0x238));
                                    }
                                    if (*(void **)((long)pvVar1 + 0x1b8) !=
                                        (void *)((long)pvVar1 + 0x1c8)) {
                                      free(*(void **)((long)pvVar1 + 0x1b8));
                                    }
                                    if (*(void **)((long)pvVar1 + 0x138) !=
                                        (void *)((long)pvVar1 + 0x148)) {
                                      free(*(void **)((long)pvVar1 + 0x138));
                                    }
                                    if (*(void **)((long)pvVar1 + 0xb8) !=
                                        (void *)((long)pvVar1 + 200)) {
                                      free(*(void **)((long)pvVar1 + 0xb8));
                                    }
                                    puVar5 = *(undefined8 **)((long)pvVar1 + 0xa8);
                                    puVar7 = puVar5 + (ulong)*(uint *)((long)pvVar1 + 0xb0) * 3;
                                    if (puVar5 != puVar7) {
                                      do {
                                        puVar7 = puVar7 + -3;
                                        operator_delete((void *)*puVar7);
                                      } while (puVar5 != puVar7);
                                      puVar5 = *(undefined8 **)((long)pvVar1 + 0xa8);
                                    }
                                    if (puVar5 != (undefined8 *)((long)pvVar1 + 0xb8)) {
                                      free(puVar5);
                                    }
                                    if (*(void **)((long)pvVar1 + 0x28) !=
                                        (void *)((long)pvVar1 + 0x38)) {
                                      free(*(void **)((long)pvVar1 + 0x28));
                                    }
                                    operator_delete(pvVar1);
                                    pvVar1 = pvVar6;
                                  }
                                  pvVar1 = *(void **)((long)pvVar2 + 0x10);
                                  FUN_0069eef4((long)pvVar2 + 0x28);
                                  operator_delete(pvVar2);
                                  if (pvVar1 == (void *)0x0) break;
                                  pvVar2 = pvVar1;
                                }
                              }
                              pvVar2 = *(void **)((long)pvVar3 + 0x10);
                              FUN_0069eef4((long)pvVar3 + 0x28);
                              operator_delete(pvVar3);
                              if (pvVar2 == (void *)0x0) break;
                              pvVar3 = pvVar2;
                            }
                          }
                          pvVar3 = *(void **)((long)pvVar4 + 0x10);
                          if (*(void **)((long)pvVar4 + 0x238) != (void *)((long)pvVar4 + 0x248)) {
                            free(*(void **)((long)pvVar4 + 0x238));
                          }
                          if (*(void **)((long)pvVar4 + 0x1b8) != (void *)((long)pvVar4 + 0x1c8)) {
                            free(*(void **)((long)pvVar4 + 0x1b8));
                          }
                          if (*(void **)((long)pvVar4 + 0x138) != (void *)((long)pvVar4 + 0x148)) {
                            free(*(void **)((long)pvVar4 + 0x138));
                          }
                          if (*(void **)((long)pvVar4 + 0xb8) != (void *)((long)pvVar4 + 200)) {
                            free(*(void **)((long)pvVar4 + 0xb8));
                          }
                          puVar5 = *(undefined8 **)((long)pvVar4 + 0xa8);
                          puVar7 = puVar5 + (ulong)*(uint *)((long)pvVar4 + 0xb0) * 3;
                          if (puVar5 != puVar7) {
                            do {
                              puVar7 = puVar7 + -3;
                              operator_delete((void *)*puVar7);
                            } while (puVar5 != puVar7);
                            puVar5 = *(undefined8 **)((long)pvVar4 + 0xa8);
                          }
                          if (puVar5 != (undefined8 *)((long)pvVar4 + 0xb8)) {
                            free(puVar5);
                          }
                          if (*(void **)((long)pvVar4 + 0x28) != (void *)((long)pvVar4 + 0x38)) {
                            free(*(void **)((long)pvVar4 + 0x28));
                          }
                          operator_delete(pvVar4);
                          if (pvVar3 == (void *)0x0) break;
                          pvVar4 = pvVar3;
                        }
                      }
                      pvVar4 = *(void **)((long)local_10 + 0x10);
                      FUN_0069eef4((long)local_10 + 0x28);
                      operator_delete(local_10);
                      if (pvVar4 == (void *)0x0) break;
                      local_10 = pvVar4;
                    }
                  }
                  pvVar4 = *(void **)((long)local_18 + 0x10);
                  FUN_0069eef4((long)local_18 + 0x28);
                  operator_delete(local_18);
                  if (pvVar4 == (void *)0x0) break;
                  local_18 = pvVar4;
                }
              }
              pvVar4 = *(void **)((long)local_20 + 0x10);
              FUN_0069eef4((long)local_20 + 0x28);
              operator_delete(local_20);
              if (pvVar4 == (void *)0x0) break;
              local_20 = pvVar4;
            }
          }
          pvVar4 = *(void **)((long)local_28 + 0x10);
          FUN_0069eef4((long)local_28 + 0x28);
          operator_delete(local_28);
          if (pvVar4 == (void *)0x0) break;
          local_28 = pvVar4;
        }
      }
      pvVar4 = *(void **)((long)local_8 + 0x10);
      FUN_0069eef4((long)local_8 + 0x28);
      operator_delete(local_8);
      if (pvVar4 == (void *)0x0) break;
      local_8 = pvVar4;
    }
  }
  return;
}

