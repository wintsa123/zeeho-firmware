// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00426ec0
// address: 0x426ec0
// body: available
// range: 0x426ec0-0x427233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00426ec0(uint param_1,uint *param_2,char param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *local_48;
  long *local_38;
  long *local_28;
  
  if (param_1 != 1) {
    do {
      switch(*param_2) {
      case 1:
      case 2:
      case 0xb:
        goto switchD_00426f10_caseD_1;
      default:
        goto LAB_00426f30;
      case 10:
        if ((param_3 != '\0') || (param_4 != '\0')) {
          if ((param_1 & 0xfffffffb) == 2) {
            return 0;
          }
          if ((param_4 != '\0') && ((param_1 & 0xfffffffd) == 5)) {
            return 0;
          }
        }
        local_28 = *(long **)(param_2 + 8);
        if (local_28 == (long *)0x0) {
          return 1;
        }
        goto LAB_00427048;
      case 0xc:
        if (param_3 != '\0') {
          return 0;
        }
        if (param_4 != '\0') {
          return 0;
        }
        param_2 = *(uint **)(param_2 + 2);
        param_3 = '\x01';
      }
    } while( true );
  }
  uVar1 = *param_2;
  if ((uVar1 != 0) && ((uVar1 < 3 || (uVar1 == 0xb)))) {
switchD_00426f10_caseD_1:
    return 1;
  }
LAB_00426f30:
  return 0;
LAB_00427048:
  do {
    switch(*(undefined4 *)local_28[1]) {
    default:
      goto LAB_00426f30;
    case 10:
      if (param_1 == 2) {
        return 0;
      }
      if (param_1 - 5 < 3) {
        return 0;
      }
      local_38 = *(long **)((undefined4 *)local_28[1] + 8);
      if (local_38 != (long *)0x0) {
        do {
          switch(*(undefined4 *)local_38[1]) {
          case 1:
          case 2:
          case 0xb:
            break;
          default:
            goto LAB_00426f30;
          case 10:
            local_48 = *(long **)((undefined4 *)local_38[1] + 8);
            if (local_48 != (long *)0x0) {
              do {
                switch(*(undefined4 *)local_48[1]) {
                case 1:
                case 2:
                case 0xb:
                  break;
                default:
                  goto LAB_00426f30;
                case 10:
                  plVar6 = *(long **)((undefined4 *)local_48[1] + 8);
                  while (plVar6 != (long *)0x0) {
                    switch(*(undefined4 *)plVar6[1]) {
                    default:
                      goto LAB_00426f30;
                    case 10:
                      plVar5 = *(long **)((undefined4 *)plVar6[1] + 8);
                      while (plVar5 != (long *)0x0) {
                        switch(*(undefined4 *)plVar5[1]) {
                        default:
                          goto LAB_00426f30;
                        case 10:
                          plVar4 = *(long **)((undefined4 *)plVar5[1] + 8);
                          while (plVar4 != (long *)0x0) {
                            switch(*(undefined4 *)plVar4[1]) {
                            default:
                              goto LAB_00426f30;
                            case 10:
                              plVar3 = *(long **)((undefined4 *)plVar4[1] + 8);
                              while (plVar3 != (long *)0x0) {
                                switch(*(undefined4 *)plVar3[1]) {
                                default:
                                  goto LAB_00426f30;
                                case 10:
                                  plVar8 = *(long **)((undefined4 *)plVar3[1] + 8);
                                  while (plVar8 != (long *)0x0) {
                                    switch(*(undefined4 *)plVar8[1]) {
                                    default:
                                      goto LAB_00426f30;
                                    case 10:
                                      for (plVar7 = *(long **)((undefined4 *)plVar8[1] + 8);
                                          plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
                                        cVar2 = FUN_00426ec0(param_1,plVar7[1],param_3,1);
                                        if (cVar2 == '\0') {
                                          return 0;
                                        }
                                      }
                                    case 1:
                                    case 2:
                                    case 0xb:
                                      plVar8 = (long *)*plVar8;
                                    }
                                  }
                                case 1:
                                case 2:
                                case 0xb:
                                  plVar3 = (long *)*plVar3;
                                }
                              }
                            case 1:
                            case 2:
                            case 0xb:
                              plVar4 = (long *)*plVar4;
                            }
                          }
                        case 1:
                        case 2:
                        case 0xb:
                          plVar5 = (long *)*plVar5;
                        }
                      }
                    case 1:
                    case 2:
                    case 0xb:
                      plVar6 = (long *)*plVar6;
                    }
                  }
                }
                local_48 = (long *)*local_48;
              } while (local_48 != (long *)0x0);
            }
          }
          local_38 = (long *)*local_38;
        } while (local_38 != (long *)0x0);
      }
    case 1:
    case 2:
    case 0xb:
      local_28 = (long *)*local_28;
      if (local_28 == (long *)0x0) {
        return 1;
      }
    }
  } while( true );
}

