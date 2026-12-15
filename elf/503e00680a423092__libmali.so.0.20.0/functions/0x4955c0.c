// 功能：功能未能确认；函数体调用了 FUN_00495340、FUN_004955c0。
// rea decompile_all
// name: FUN_004955c0
// address: 0x4955c0
// body: available
// range: 0x4955c0-0x495873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004955c0(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_1 + 0x28);
  do {
    do {
      if (lVar12 == 0) {
        return 1;
      }
      lVar4 = *(long *)(lVar12 + 0x10);
      lVar12 = *(long *)(lVar12 + 0x20);
    } while ((*(long *)(lVar4 + 0x50) == param_3) || (*(long *)(lVar4 + 0x50) != param_2));
    uVar2 = FUN_00495340(lVar4,param_3);
    if ((int)uVar2 == 0) {
      return uVar2;
    }
    lVar4 = *(long *)(lVar4 + 0x28);
    while (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x10);
      lVar4 = *(long *)(lVar4 + 0x20);
      if ((param_3 != *(long *)(lVar5 + 0x50)) && (param_2 == *(long *)(lVar5 + 0x50))) {
        iVar1 = FUN_00495340(lVar5,param_3);
        if (iVar1 == 0) {
          return 0;
        }
        lVar5 = *(long *)(lVar5 + 0x28);
        while (lVar5 != 0) {
          lVar6 = *(long *)(lVar5 + 0x10);
          lVar5 = *(long *)(lVar5 + 0x20);
          if ((param_3 != *(long *)(lVar6 + 0x50)) && (param_2 == *(long *)(lVar6 + 0x50))) {
            iVar1 = FUN_00495340(lVar6,param_3);
            if (iVar1 == 0) {
              return 0;
            }
            lVar6 = *(long *)(lVar6 + 0x28);
            while (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x10);
              lVar6 = *(long *)(lVar6 + 0x20);
              if ((param_3 != *(long *)(lVar7 + 0x50)) && (param_2 == *(long *)(lVar7 + 0x50))) {
                iVar1 = FUN_00495340(lVar7,param_3);
                if (iVar1 == 0) {
                  return 0;
                }
                lVar7 = *(long *)(lVar7 + 0x28);
                while (lVar7 != 0) {
                  lVar8 = *(long *)(lVar7 + 0x10);
                  lVar7 = *(long *)(lVar7 + 0x20);
                  if ((param_3 != *(long *)(lVar8 + 0x50)) && (param_2 == *(long *)(lVar8 + 0x50)))
                  {
                    iVar1 = FUN_00495340(lVar8,param_3);
                    if (iVar1 == 0) {
                      return 0;
                    }
                    lVar8 = *(long *)(lVar8 + 0x28);
                    while (lVar8 != 0) {
                      lVar9 = *(long *)(lVar8 + 0x10);
                      lVar8 = *(long *)(lVar8 + 0x20);
                      if ((param_3 != *(long *)(lVar9 + 0x50)) &&
                         (param_2 == *(long *)(lVar9 + 0x50))) {
                        iVar1 = FUN_00495340(lVar9,param_3);
                        if (iVar1 == 0) {
                          return 0;
                        }
                        lVar9 = *(long *)(lVar9 + 0x28);
                        while (lVar9 != 0) {
                          lVar10 = *(long *)(lVar9 + 0x10);
                          lVar9 = *(long *)(lVar9 + 0x20);
                          if ((param_3 != *(long *)(lVar10 + 0x50)) &&
                             (param_2 == *(long *)(lVar10 + 0x50))) {
                            iVar1 = FUN_00495340(lVar10,param_3);
                            if (iVar1 == 0) {
                              return 0;
                            }
                            lVar10 = *(long *)(lVar10 + 0x28);
                            while (lVar10 != 0) {
                              lVar11 = *(long *)(lVar10 + 0x10);
                              lVar10 = *(long *)(lVar10 + 0x20);
                              if ((param_3 != *(long *)(lVar11 + 0x50)) &&
                                 (param_2 == *(long *)(lVar11 + 0x50))) {
                                iVar1 = FUN_00495340(lVar11,param_3);
                                if (iVar1 == 0) {
                                  return 0;
                                }
                                lVar11 = *(long *)(lVar11 + 0x28);
                                while (lVar11 != 0) {
                                  lVar3 = *(long *)(lVar11 + 0x10);
                                  lVar11 = *(long *)(lVar11 + 0x20);
                                  if ((param_3 != *(long *)(lVar3 + 0x50)) &&
                                     (param_2 == *(long *)(lVar3 + 0x50))) {
                                    iVar1 = FUN_00495340(lVar3,param_3);
                                    if (iVar1 == 0) {
                                      return 0;
                                    }
                                    iVar1 = FUN_004955c0(lVar3,param_2,param_3);
                                    if (iVar1 == 0) {
                                      return 0;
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
  } while( true );
}

