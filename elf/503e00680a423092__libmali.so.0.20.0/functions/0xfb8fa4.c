// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00fb8fa4
// address: 0xfb8fa4
// body: available
// range: 0xfb8fa4-0xfb94b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb8fa4(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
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
                  pvVar5 = *(void **)((long)local_10 + 0x18);
                  if (*(void **)((long)local_10 + 0x18) != (void *)0x0) {
                    while( true ) {
                      pvVar4 = *(void **)((long)pvVar5 + 0x18);
                      if (*(void **)((long)pvVar5 + 0x18) != (void *)0x0) {
                        while( true ) {
                          pvVar3 = *(void **)((long)pvVar4 + 0x18);
                          if (*(void **)((long)pvVar4 + 0x18) != (void *)0x0) {
                            while( true ) {
                              pvVar2 = *(void **)((long)pvVar3 + 0x18);
                              if (*(void **)((long)pvVar3 + 0x18) != (void *)0x0) {
                                while( true ) {
                                  pvVar1 = *(void **)((long)pvVar2 + 0x18);
                                  while (pvVar1 != (void *)0x0) {
                                    FUN_00fb8fa4(param_1,*(undefined8 *)((long)pvVar1 + 0x18));
                                    pvVar7 = *(void **)((long)pvVar1 + 0x28);
                                    pvVar6 = *(void **)((long)pvVar1 + 0x10);
                                    if (pvVar7 != (void *)0x0) {
                                      FUN_006ecf8c((long)pvVar7 + 0x290,
                                                   *(undefined8 *)((long)pvVar7 + 0x2a0));
                                      FUN_006ece2c((long)pvVar7 + 0x260,
                                                   *(undefined8 *)((long)pvVar7 + 0x270));
                                      if (*(void **)((long)pvVar7 + 0x50) !=
                                          (void *)((long)pvVar7 + 0x60)) {
                                        free(*(void **)((long)pvVar7 + 0x50));
                                      }
                                      *(undefined **)((long)pvVar7 + 0x20) = &DAT_013b0710;
                                      FUN_0101eec8((void *)((long)pvVar7 + 0x20));
                                      if ((void *)((long)pvVar7 + 0x20) !=
                                          *(void **)((long)pvVar7 + 0x10)) {
                                        free(*(void **)((long)pvVar7 + 0x10));
                                      }
                                      operator_delete(pvVar7);
                                    }
                                    operator_delete(pvVar1);
                                    pvVar1 = pvVar6;
                                  }
                                  pvVar6 = *(void **)((long)pvVar2 + 0x28);
                                  pvVar1 = *(void **)((long)pvVar2 + 0x10);
                                  if (pvVar6 != (void *)0x0) {
                                    FUN_006ecf8c((long)pvVar6 + 0x290,
                                                 *(undefined8 *)((long)pvVar6 + 0x2a0));
                                    FUN_006ece2c((long)pvVar6 + 0x260,
                                                 *(undefined8 *)((long)pvVar6 + 0x270));
                                    if (*(void **)((long)pvVar6 + 0x50) !=
                                        (void *)((long)pvVar6 + 0x60)) {
                                      free(*(void **)((long)pvVar6 + 0x50));
                                    }
                                    *(undefined **)((long)pvVar6 + 0x20) = &DAT_013b0710;
                                    FUN_0101eec8((void *)((long)pvVar6 + 0x20));
                                    if ((void *)((long)pvVar6 + 0x20) !=
                                        *(void **)((long)pvVar6 + 0x10)) {
                                      free(*(void **)((long)pvVar6 + 0x10));
                                    }
                                    operator_delete(pvVar6);
                                  }
                                  operator_delete(pvVar2);
                                  if (pvVar1 == (void *)0x0) break;
                                  pvVar2 = pvVar1;
                                }
                              }
                              pvVar1 = *(void **)((long)pvVar3 + 0x28);
                              pvVar2 = *(void **)((long)pvVar3 + 0x10);
                              if (pvVar1 != (void *)0x0) {
                                FUN_006ecf8c((long)pvVar1 + 0x290,
                                             *(undefined8 *)((long)pvVar1 + 0x2a0));
                                FUN_006ece2c((long)pvVar1 + 0x260,
                                             *(undefined8 *)((long)pvVar1 + 0x270));
                                if (*(void **)((long)pvVar1 + 0x50) != (void *)((long)pvVar1 + 0x60)
                                   ) {
                                  free(*(void **)((long)pvVar1 + 0x50));
                                }
                                *(undefined **)((long)pvVar1 + 0x20) = &DAT_013b0710;
                                FUN_0101eec8((void *)((long)pvVar1 + 0x20));
                                if ((void *)((long)pvVar1 + 0x20) != *(void **)((long)pvVar1 + 0x10)
                                   ) {
                                  free(*(void **)((long)pvVar1 + 0x10));
                                }
                                operator_delete(pvVar1);
                              }
                              operator_delete(pvVar3);
                              if (pvVar2 == (void *)0x0) break;
                              pvVar3 = pvVar2;
                            }
                          }
                          pvVar3 = *(void **)((long)pvVar4 + 0x28);
                          pvVar2 = *(void **)((long)pvVar4 + 0x10);
                          if (pvVar3 != (void *)0x0) {
                            FUN_006ecf8c((long)pvVar3 + 0x290,*(undefined8 *)((long)pvVar3 + 0x2a0))
                            ;
                            FUN_006ece2c((long)pvVar3 + 0x260,*(undefined8 *)((long)pvVar3 + 0x270))
                            ;
                            if (*(void **)((long)pvVar3 + 0x50) != (void *)((long)pvVar3 + 0x60)) {
                              free(*(void **)((long)pvVar3 + 0x50));
                            }
                            *(undefined **)((long)pvVar3 + 0x20) = &DAT_013b0710;
                            FUN_0101eec8((void *)((long)pvVar3 + 0x20));
                            if ((void *)((long)pvVar3 + 0x20) != *(void **)((long)pvVar3 + 0x10)) {
                              free(*(void **)((long)pvVar3 + 0x10));
                            }
                            operator_delete(pvVar3);
                          }
                          operator_delete(pvVar4);
                          if (pvVar2 == (void *)0x0) break;
                          pvVar4 = pvVar2;
                        }
                      }
                      pvVar4 = *(void **)((long)pvVar5 + 0x28);
                      pvVar3 = *(void **)((long)pvVar5 + 0x10);
                      if (pvVar4 != (void *)0x0) {
                        FUN_006ecf8c((long)pvVar4 + 0x290,*(undefined8 *)((long)pvVar4 + 0x2a0));
                        FUN_006ece2c((long)pvVar4 + 0x260,*(undefined8 *)((long)pvVar4 + 0x270));
                        if (*(void **)((long)pvVar4 + 0x50) != (void *)((long)pvVar4 + 0x60)) {
                          free(*(void **)((long)pvVar4 + 0x50));
                        }
                        *(undefined **)((long)pvVar4 + 0x20) = &DAT_013b0710;
                        FUN_0101eec8((void *)((long)pvVar4 + 0x20));
                        if ((void *)((long)pvVar4 + 0x20) != *(void **)((long)pvVar4 + 0x10)) {
                          free(*(void **)((long)pvVar4 + 0x10));
                        }
                        operator_delete(pvVar4);
                      }
                      operator_delete(pvVar5);
                      if (pvVar3 == (void *)0x0) break;
                      pvVar5 = pvVar3;
                    }
                  }
                  pvVar5 = *(void **)((long)local_10 + 0x28);
                  pvVar4 = *(void **)((long)local_10 + 0x10);
                  if (pvVar5 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar5 + 0x290,*(undefined8 *)((long)pvVar5 + 0x2a0));
                    FUN_006ece2c((long)pvVar5 + 0x260,*(undefined8 *)((long)pvVar5 + 0x270));
                    if (*(void **)((long)pvVar5 + 0x50) != (void *)((long)pvVar5 + 0x60)) {
                      free(*(void **)((long)pvVar5 + 0x50));
                    }
                    *(undefined **)((long)pvVar5 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar5 + 0x20));
                    if ((void *)((long)pvVar5 + 0x20) != *(void **)((long)pvVar5 + 0x10)) {
                      free(*(void **)((long)pvVar5 + 0x10));
                    }
                    operator_delete(pvVar5);
                  }
                  operator_delete(local_10);
                  if (pvVar4 == (void *)0x0) break;
                  local_10 = pvVar4;
                }
              }
              pvVar5 = *(void **)((long)local_18 + 0x28);
              pvVar4 = *(void **)((long)local_18 + 0x10);
              if (pvVar5 != (void *)0x0) {
                FUN_006ecf8c((long)pvVar5 + 0x290,*(undefined8 *)((long)pvVar5 + 0x2a0));
                FUN_006ece2c((long)pvVar5 + 0x260,*(undefined8 *)((long)pvVar5 + 0x270));
                if (*(void **)((long)pvVar5 + 0x50) != (void *)((long)pvVar5 + 0x60)) {
                  free(*(void **)((long)pvVar5 + 0x50));
                }
                *(undefined **)((long)pvVar5 + 0x20) = &DAT_013b0710;
                FUN_0101eec8((void *)((long)pvVar5 + 0x20));
                if ((void *)((long)pvVar5 + 0x20) != *(void **)((long)pvVar5 + 0x10)) {
                  free(*(void **)((long)pvVar5 + 0x10));
                }
                operator_delete(pvVar5);
              }
              operator_delete(local_18);
              if (pvVar4 == (void *)0x0) break;
              local_18 = pvVar4;
            }
          }
          pvVar5 = *(void **)((long)local_20 + 0x28);
          pvVar4 = *(void **)((long)local_20 + 0x10);
          if (pvVar5 != (void *)0x0) {
            FUN_006ecf8c((long)pvVar5 + 0x290,*(undefined8 *)((long)pvVar5 + 0x2a0));
            FUN_006ece2c((long)pvVar5 + 0x260,*(undefined8 *)((long)pvVar5 + 0x270));
            if (*(void **)((long)pvVar5 + 0x50) != (void *)((long)pvVar5 + 0x60)) {
              free(*(void **)((long)pvVar5 + 0x50));
            }
            *(undefined **)((long)pvVar5 + 0x20) = &DAT_013b0710;
            FUN_0101eec8((void *)((long)pvVar5 + 0x20));
            if ((void *)((long)pvVar5 + 0x20) != *(void **)((long)pvVar5 + 0x10)) {
              free(*(void **)((long)pvVar5 + 0x10));
            }
            operator_delete(pvVar5);
          }
          operator_delete(local_20);
          if (pvVar4 == (void *)0x0) break;
          local_20 = pvVar4;
        }
      }
      pvVar5 = *(void **)((long)local_8 + 0x28);
      pvVar4 = *(void **)((long)local_8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        FUN_006ecf8c((long)pvVar5 + 0x290,*(undefined8 *)((long)pvVar5 + 0x2a0));
        FUN_006ece2c((long)pvVar5 + 0x260,*(undefined8 *)((long)pvVar5 + 0x270));
        if (*(void **)((long)pvVar5 + 0x50) != (void *)((long)pvVar5 + 0x60)) {
          free(*(void **)((long)pvVar5 + 0x50));
        }
        *(undefined **)((long)pvVar5 + 0x20) = &DAT_013b0710;
        FUN_0101eec8((void *)((long)pvVar5 + 0x20));
        if ((void *)((long)pvVar5 + 0x20) != *(void **)((long)pvVar5 + 0x10)) {
          free(*(void **)((long)pvVar5 + 0x10));
        }
        operator_delete(pvVar5);
      }
      operator_delete(local_8);
      if (pvVar4 == (void *)0x0) break;
      local_8 = pvVar4;
    }
  }
  return;
}

