// 功能：功能未能确认；函数体调用了 FUN_00fa4968。
// rea decompile_all
// name: FUN_00fa4968
// address: 0xfa4968
// body: available
// range: 0xfa4968-0xfa4db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa4968(ulong *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = param_3 + param_4 * 0x40;
  lVar1 = param_3;
  do {
    if (lVar2 == lVar1) {
      return;
    }
    uVar4 = *(ulong *)(lVar1 + 0x10);
    if (*(ulong *)(param_2 + 0x10) == uVar4) {
      uVar5 = *(ulong *)(lVar1 + 0x18);
      uVar3 = *(ulong *)(lVar1 + 0x20);
      if ((*(ulong *)(param_2 + 0x18) != uVar5) ||
         (uVar5 = *(ulong *)(param_2 + 0x18), *(ulong *)(param_2 + 0x20) != uVar3))
      goto LAB_00fa4a10;
    }
    else {
      uVar5 = *(ulong *)(lVar1 + 0x18);
      uVar3 = *(ulong *)(lVar1 + 0x20);
LAB_00fa4a10:
      if ((((uVar4 & *(ulong *)(param_2 + 0x28)) != 0) ||
          ((uVar5 & *(ulong *)(param_2 + 0x30)) != 0)) ||
         ((uVar3 & *(ulong *)(param_2 + 0x38)) != 0)) {
        *param_1 = *param_1 | uVar4;
        param_1[1] = param_1[1] | *(ulong *)(lVar1 + 0x18);
        param_1[2] = param_1[2] | *(ulong *)(lVar1 + 0x20);
        lVar9 = param_3;
        do {
          uVar4 = *(ulong *)(lVar9 + 0x10);
          if (*(ulong *)(lVar1 + 0x10) == uVar4) {
            uVar5 = *(ulong *)(lVar9 + 0x18);
            uVar3 = *(ulong *)(lVar9 + 0x20);
            if ((*(ulong *)(lVar1 + 0x18) != uVar5) ||
               (uVar5 = *(ulong *)(lVar1 + 0x18), *(ulong *)(lVar1 + 0x20) != uVar3))
            goto LAB_00fa4ab0;
          }
          else {
            uVar3 = *(ulong *)(lVar9 + 0x20);
            uVar5 = *(ulong *)(lVar9 + 0x18);
LAB_00fa4ab0:
            if ((((uVar4 & *(ulong *)(lVar1 + 0x28)) != 0) ||
                ((uVar5 & *(ulong *)(lVar1 + 0x30)) != 0)) ||
               ((uVar3 & *(ulong *)(lVar1 + 0x38)) != 0)) {
              *param_1 = *param_1 | uVar4;
              param_1[1] = param_1[1] | *(ulong *)(lVar9 + 0x18);
              param_1[2] = param_1[2] | *(ulong *)(lVar9 + 0x20);
              lVar10 = param_3;
              do {
                uVar4 = *(ulong *)(lVar10 + 0x10);
                if (*(ulong *)(lVar9 + 0x10) == uVar4) {
                  uVar5 = *(ulong *)(lVar10 + 0x18);
                  uVar3 = *(ulong *)(lVar10 + 0x20);
                  if ((*(ulong *)(lVar9 + 0x18) != uVar5) ||
                     (uVar5 = *(ulong *)(lVar9 + 0x18), *(ulong *)(lVar9 + 0x20) != uVar3))
                  goto LAB_00fa4b4c;
                }
                else {
                  uVar3 = *(ulong *)(lVar10 + 0x20);
                  uVar5 = *(ulong *)(lVar10 + 0x18);
LAB_00fa4b4c:
                  if ((((uVar4 & *(ulong *)(lVar9 + 0x28)) != 0) ||
                      ((uVar5 & *(ulong *)(lVar9 + 0x30)) != 0)) ||
                     ((uVar3 & *(ulong *)(lVar9 + 0x38)) != 0)) {
                    *param_1 = *param_1 | uVar4;
                    param_1[1] = param_1[1] | *(ulong *)(lVar10 + 0x18);
                    param_1[2] = param_1[2] | *(ulong *)(lVar10 + 0x20);
                    lVar8 = param_3;
                    do {
                      uVar4 = *(ulong *)(lVar8 + 0x10);
                      if (*(ulong *)(lVar10 + 0x10) == uVar4) {
                        uVar5 = *(ulong *)(lVar8 + 0x18);
                        uVar3 = *(ulong *)(lVar8 + 0x20);
                        if ((*(ulong *)(lVar10 + 0x18) != uVar5) ||
                           (uVar5 = *(ulong *)(lVar10 + 0x18), *(ulong *)(lVar10 + 0x20) != uVar3))
                        goto LAB_00fa4be8;
                      }
                      else {
                        uVar3 = *(ulong *)(lVar8 + 0x20);
                        uVar5 = *(ulong *)(lVar8 + 0x18);
LAB_00fa4be8:
                        if ((((uVar4 & *(ulong *)(lVar10 + 0x28)) != 0) ||
                            ((uVar5 & *(ulong *)(lVar10 + 0x30)) != 0)) ||
                           ((uVar3 & *(ulong *)(lVar10 + 0x38)) != 0)) {
                          *param_1 = *param_1 | uVar4;
                          param_1[1] = param_1[1] | *(ulong *)(lVar8 + 0x18);
                          param_1[2] = param_1[2] | *(ulong *)(lVar8 + 0x20);
                          lVar6 = param_3;
                          do {
                            uVar4 = *(ulong *)(lVar6 + 0x10);
                            if (*(ulong *)(lVar8 + 0x10) == uVar4) {
                              uVar5 = *(ulong *)(lVar6 + 0x18);
                              uVar3 = *(ulong *)(lVar6 + 0x20);
                              if ((*(ulong *)(lVar8 + 0x18) != uVar5) ||
                                 (uVar5 = *(ulong *)(lVar8 + 0x18),
                                 *(ulong *)(lVar8 + 0x20) != uVar3)) goto LAB_00fa4c84;
                            }
                            else {
                              uVar3 = *(ulong *)(lVar6 + 0x20);
                              uVar5 = *(ulong *)(lVar6 + 0x18);
LAB_00fa4c84:
                              if ((((uVar4 & *(ulong *)(lVar8 + 0x28)) != 0) ||
                                  ((uVar5 & *(ulong *)(lVar8 + 0x30)) != 0)) ||
                                 ((uVar3 & *(ulong *)(lVar8 + 0x38)) != 0)) {
                                *param_1 = *param_1 | uVar4;
                                param_1[1] = param_1[1] | *(ulong *)(lVar6 + 0x18);
                                param_1[2] = param_1[2] | *(ulong *)(lVar6 + 0x20);
                                lVar7 = param_3;
                                do {
                                  uVar4 = *(ulong *)(lVar7 + 0x10);
                                  if (*(ulong *)(lVar6 + 0x10) == uVar4) {
                                    uVar3 = *(ulong *)(lVar7 + 0x20);
                                    uVar5 = *(ulong *)(lVar7 + 0x18);
                                    if (*(ulong *)(lVar6 + 0x18) != *(ulong *)(lVar7 + 0x18))
                                    goto LAB_00fa4d20;
                                    if (*(ulong *)(lVar6 + 0x20) != uVar3) {
                                      uVar5 = *(ulong *)(lVar6 + 0x18);
                                      goto LAB_00fa4d20;
                                    }
                                  }
                                  else {
                                    uVar3 = *(ulong *)(lVar7 + 0x20);
                                    uVar5 = *(ulong *)(lVar7 + 0x18);
LAB_00fa4d20:
                                    if ((((uVar4 & *(ulong *)(lVar6 + 0x28)) != 0) ||
                                        ((uVar5 & *(ulong *)(lVar6 + 0x30)) != 0)) ||
                                       ((uVar3 & *(ulong *)(lVar6 + 0x38)) != 0)) {
                                      *param_1 = *param_1 | uVar4;
                                      param_1[1] = param_1[1] | *(ulong *)(lVar7 + 0x18);
                                      param_1[2] = param_1[2] | *(ulong *)(lVar7 + 0x20);
                                      FUN_00fa4968(param_1,lVar7,param_3,param_4);
                                    }
                                  }
                                  lVar7 = lVar7 + 0x40;
                                } while (lVar2 != lVar7);
                              }
                            }
                            lVar6 = lVar6 + 0x40;
                          } while (lVar2 != lVar6);
                        }
                      }
                      lVar8 = lVar8 + 0x40;
                    } while (lVar2 != lVar8);
                  }
                }
                lVar10 = lVar10 + 0x40;
              } while (lVar2 != lVar10);
            }
          }
          lVar9 = lVar9 + 0x40;
        } while (lVar2 != lVar9);
      }
    }
    lVar1 = lVar1 + 0x40;
  } while( true );
}

