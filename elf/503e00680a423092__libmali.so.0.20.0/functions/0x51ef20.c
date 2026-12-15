// 功能：功能未能确认；函数体调用了 FUN_00513ea0、FUN_0051ed60。
// rea decompile_all
// name: FUN_0051ef20
// address: 0x51ef20
// body: available
// range: 0x51ef20-0x51f3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051ef20(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *local_90;
  long *local_70;
  long *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  cVar3 = thunk_FUN_0053bc00(param_3);
  if (cVar3 == '\0') {
    iVar4 = FUN_00513ea0(param_3,param_2);
    if ((iVar4 == 0) ||
       (iVar4 = FUN_0051ed60(param_1,param_2,*(undefined8 *)(param_2 + 0x70)), iVar4 == 0)) {
      return 0;
    }
    iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),param_2,&local_48);
    if ((iVar4 == 0) && (local_70 = local_48, local_48 != (long *)0x0)) {
      do {
        lVar6 = local_70[1];
        cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
        if (cVar3 == '\0') {
          iVar4 = FUN_00513ea0(param_3,lVar6);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0051ed60(param_1,lVar6,*(undefined8 *)(lVar6 + 0x70));
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,&local_40);
          plVar5 = local_40;
          if ((iVar4 == 0) && (local_40 != (long *)0x0)) {
            lVar6 = local_40[1];
            cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
            while( true ) {
              if (cVar3 == '\0') {
                iVar4 = FUN_00513ea0(param_3,lVar6);
                if (iVar4 == 0) {
                  return 0;
                }
                iVar4 = FUN_0051ed60(param_1,lVar6,*(undefined8 *)(lVar6 + 0x70));
                if (iVar4 == 0) {
                  return 0;
                }
                iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,&local_38);
                if ((iVar4 == 0) && (local_90 = local_38, local_38 != (long *)0x0)) {
                  do {
                    lVar6 = local_90[1];
                    cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                    if (cVar3 == '\0') {
                      iVar4 = FUN_00513ea0(param_3,lVar6);
                      if (iVar4 == 0) {
                        return 0;
                      }
                      iVar4 = FUN_0051ed60(param_1,lVar6,*(undefined8 *)(lVar6 + 0x70));
                      if (iVar4 == 0) {
                        return 0;
                      }
                      iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,&local_30);
                      plVar10 = local_30;
                      if ((iVar4 == 0) && (local_30 != (long *)0x0)) {
                        lVar6 = local_30[1];
                        cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                        while( true ) {
                          if (cVar3 == '\0') {
                            iVar4 = FUN_00513ea0(param_3,lVar6);
                            if (iVar4 == 0) {
                              return 0;
                            }
                            iVar4 = FUN_0051ed60(param_1,lVar6,*(undefined8 *)(lVar6 + 0x70));
                            if (iVar4 == 0) {
                              return 0;
                            }
                            iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,&local_28);
                            plVar9 = local_28;
                            if ((iVar4 == 0) && (local_28 != (long *)0x0)) {
                              lVar6 = local_28[1];
                              cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                              while( true ) {
                                if (cVar3 == '\0') {
                                  iVar4 = FUN_00513ea0(param_3,lVar6);
                                  if (iVar4 == 0) {
                                    return 0;
                                  }
                                  iVar4 = FUN_0051ed60(param_1,lVar6,*(undefined8 *)(lVar6 + 0x70));
                                  if (iVar4 == 0) {
                                    return 0;
                                  }
                                  iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,&local_20)
                                  ;
                                  plVar8 = local_20;
                                  if ((iVar4 == 0) && (local_20 != (long *)0x0)) {
                                    lVar6 = local_20[1];
                                    cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                                    while( true ) {
                                      if (cVar3 == '\0') {
                                        iVar4 = FUN_00513ea0(param_3,lVar6);
                                        if (iVar4 == 0) {
                                          return 0;
                                        }
                                        iVar4 = FUN_0051ed60(param_1,lVar6,
                                                             *(undefined8 *)(lVar6 + 0x70));
                                        if (iVar4 == 0) {
                                          return 0;
                                        }
                                        iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),lVar6,
                                                             &local_18);
                                        plVar7 = local_18;
                                        if ((iVar4 == 0) && (local_18 != (long *)0x0)) {
                                          lVar6 = local_18[1];
                                          cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                                          while( true ) {
                                            if (cVar3 == '\0') {
                                              iVar4 = FUN_00513ea0(param_3,lVar6);
                                              if (iVar4 == 0) {
                                                return 0;
                                              }
                                              iVar4 = FUN_0051ed60(param_1,lVar6,
                                                                   *(undefined8 *)(lVar6 + 0x70));
                                              if (iVar4 == 0) {
                                                return 0;
                                              }
                                              iVar4 = FUN_0053bac0(*(undefined8 *)(param_1 + 8),
                                                                   lVar6,&local_10);
                                              plVar1 = local_10;
                                              if (iVar4 == 0) {
                                                for (; plVar1 != (long *)0x0;
                                                    plVar1 = (long *)*plVar1) {
                                                  lVar6 = plVar1[1];
                                                  cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                                                  if (cVar3 == '\0') {
                                                    iVar4 = FUN_00513ea0(param_3,lVar6);
                                                    if (iVar4 == 0) {
                                                      return 0;
                                                    }
                                                    iVar4 = FUN_0051ed60(param_1,lVar6,
                                                                         *(undefined8 *)
                                                                          (lVar6 + 0x70));
                                                    if (iVar4 == 0) {
                                                      return 0;
                                                    }
                                                    iVar4 = FUN_0053bac0(*(undefined8 *)
                                                                          (param_1 + 8),lVar6,
                                                                         &local_8);
                                                    plVar2 = local_8;
                                                    if (iVar4 == 0) {
                                                      for (; plVar2 != (long *)0x0;
                                                          plVar2 = (long *)*plVar2) {
                                                        iVar4 = FUN_0051ef20(param_1,plVar2[1],
                                                                             param_3);
                                                        if (iVar4 == 0) {
                                                          return 0;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            plVar7 = (long *)*plVar7;
                                            if (plVar7 == (long *)0x0) break;
                                            lVar6 = plVar7[1];
                                            cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                                          }
                                        }
                                      }
                                      plVar8 = (long *)*plVar8;
                                      if (plVar8 == (long *)0x0) break;
                                      lVar6 = plVar8[1];
                                      cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                                    }
                                  }
                                }
                                plVar9 = (long *)*plVar9;
                                if (plVar9 == (long *)0x0) break;
                                lVar6 = plVar9[1];
                                cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                              }
                            }
                          }
                          plVar10 = (long *)*plVar10;
                          if (plVar10 == (long *)0x0) break;
                          lVar6 = plVar10[1];
                          cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
                        }
                      }
                    }
                    local_90 = (long *)*local_90;
                  } while (local_90 != (long *)0x0);
                }
              }
              plVar5 = (long *)*plVar5;
              if (plVar5 == (long *)0x0) break;
              lVar6 = plVar5[1];
              cVar3 = thunk_FUN_0053bc00(param_3,lVar6);
            }
          }
        }
        local_70 = (long *)*local_70;
      } while (local_70 != (long *)0x0);
    }
  }
  return 1;
}

