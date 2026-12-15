// 功能：功能未能确认；函数体调用了 FUN_00346e00、FUN_003487a0。
// rea decompile_all
// name: FUN_003487a0
// address: 0x3487a0
// body: available
// range: 0x3487a0-0x348acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003487a0(long param_1,undefined8 param_2,undefined8 param_3)

{
  short sVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  plVar12 = *(long **)(param_1 + 0x4a8);
  while( true ) {
    if ((plVar12 == (long *)0x0) || (plVar12 + -0x94 == (long *)0x0)) {
      return 0;
    }
    if ((*(short *)((long)plVar12 + -0x47e) != 0) &&
       (uVar2 = FUN_00346e00(plVar12 + -0x94,plVar12 + -0x43,param_3,param_2), (int)uVar2 != 0))
    break;
    if (*(short *)((long)plVar12 + -0x47a) != 0) {
      for (plVar11 = (long *)plVar12[1];
          (plVar11 != (long *)0x0 && (plVar11 + -0x94 != (long *)0x0)); plVar11 = (long *)*plVar11)
      {
        if (*(short *)((long)plVar11 + -0x47e) == 0) {
          sVar1 = *(short *)((long)plVar11 + -0x47a);
        }
        else {
          uVar2 = FUN_00346e00(plVar11 + -0x94,plVar11 + -0x43,param_3,param_2);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          sVar1 = *(short *)((long)plVar11 + -0x47a);
        }
        if (sVar1 != 0) {
          for (plVar10 = (long *)plVar11[1];
              (plVar10 != (long *)0x0 && (plVar10 + -0x94 != (long *)0x0));
              plVar10 = (long *)*plVar10) {
            if (*(short *)((long)plVar10 + -0x47e) == 0) {
              sVar1 = *(short *)((long)plVar10 + -0x47a);
            }
            else {
              uVar2 = FUN_00346e00(plVar10 + -0x94,plVar10 + -0x43,param_3,param_2);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              sVar1 = *(short *)((long)plVar10 + -0x47a);
            }
            if (sVar1 != 0) {
              for (plVar9 = (long *)plVar10[1];
                  (plVar9 != (long *)0x0 && (plVar9 + -0x94 != (long *)0x0));
                  plVar9 = (long *)*plVar9) {
                if (*(short *)((long)plVar9 + -0x47e) == 0) {
                  sVar1 = *(short *)((long)plVar9 + -0x47a);
                }
                else {
                  uVar2 = FUN_00346e00(plVar9 + -0x94,plVar9 + -0x43,param_3,param_2);
                  if ((int)uVar2 != 0) {
                    return uVar2;
                  }
                  sVar1 = *(short *)((long)plVar9 + -0x47a);
                }
                if (sVar1 != 0) {
                  for (plVar8 = (long *)plVar9[1];
                      (plVar8 != (long *)0x0 && (plVar8 + -0x94 != (long *)0x0));
                      plVar8 = (long *)*plVar8) {
                    if (*(short *)((long)plVar8 + -0x47e) == 0) {
                      sVar1 = *(short *)((long)plVar8 + -0x47a);
                    }
                    else {
                      uVar2 = FUN_00346e00(plVar8 + -0x94,plVar8 + -0x43,param_3,param_2);
                      if ((int)uVar2 != 0) {
                        return uVar2;
                      }
                      sVar1 = *(short *)((long)plVar8 + -0x47a);
                    }
                    if (sVar1 != 0) {
                      for (plVar7 = (long *)plVar8[1];
                          (plVar7 != (long *)0x0 && (plVar7 + -0x94 != (long *)0x0));
                          plVar7 = (long *)*plVar7) {
                        if (*(short *)((long)plVar7 + -0x47e) == 0) {
                          sVar1 = *(short *)((long)plVar7 + -0x47a);
                        }
                        else {
                          uVar2 = FUN_00346e00(plVar7 + -0x94,plVar7 + -0x43,param_3,param_2);
                          if ((int)uVar2 != 0) {
                            return uVar2;
                          }
                          sVar1 = *(short *)((long)plVar7 + -0x47a);
                        }
                        if (sVar1 != 0) {
                          for (plVar6 = (long *)plVar7[1];
                              (plVar6 != (long *)0x0 && (plVar6 + -0x94 != (long *)0x0));
                              plVar6 = (long *)*plVar6) {
                            if (*(short *)((long)plVar6 + -0x47e) == 0) {
                              sVar1 = *(short *)((long)plVar6 + -0x47a);
                            }
                            else {
                              uVar2 = FUN_00346e00(plVar6 + -0x94,plVar6 + -0x43,param_3,param_2);
                              if ((int)uVar2 != 0) {
                                return uVar2;
                              }
                              sVar1 = *(short *)((long)plVar6 + -0x47a);
                            }
                            if (sVar1 != 0) {
                              for (plVar3 = (long *)plVar6[1];
                                  (plVar3 != (long *)0x0 && (plVar3 + -0x94 != (long *)0x0));
                                  plVar3 = (long *)*plVar3) {
                                if (*(short *)((long)plVar3 + -0x47e) == 0) {
                                  sVar1 = *(short *)((long)plVar3 + -0x47a);
                                }
                                else {
                                  uVar2 = FUN_00346e00(plVar3 + -0x94,plVar3 + -0x43,param_3,param_2
                                                      );
                                  if ((int)uVar2 != 0) {
                                    return uVar2;
                                  }
                                  sVar1 = *(short *)((long)plVar3 + -0x47a);
                                }
                                if (sVar1 != 0) {
                                  for (plVar4 = (long *)plVar3[1];
                                      (plVar4 != (long *)0x0 &&
                                      (lVar5 = (long)(plVar4 + -0x94), lVar5 != 0));
                                      plVar4 = (long *)*plVar4) {
                                    if (*(short *)((long)plVar4 + -0x47e) == 0) {
                                      sVar1 = *(short *)((long)plVar4 + -0x47a);
                                    }
                                    else {
                                      uVar2 = FUN_00346e00(lVar5,plVar4 + -0x43,param_3,param_2);
                                      if ((int)uVar2 != 0) {
                                        return uVar2;
                                      }
                                      sVar1 = *(short *)((long)plVar4 + -0x47a);
                                    }
                                    if ((sVar1 != 0) &&
                                       (uVar2 = FUN_003487a0(lVar5,param_2,param_3), (int)uVar2 != 0
                                       )) {
                                      return uVar2;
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
          }
        }
      }
    }
    plVar12 = (long *)*plVar12;
  }
  return uVar2;
}

