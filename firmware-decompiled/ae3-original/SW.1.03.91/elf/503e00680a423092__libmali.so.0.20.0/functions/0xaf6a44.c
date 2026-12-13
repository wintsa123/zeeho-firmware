// 功能：功能未能确认；可见将 param_5 写入 lVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00af6a44
// address: 0xaf6a44
// body: available
// range: 0xaf6a44-0xaf6f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00af6a44(long param_1,uint *param_2,uint param_3,long param_4,long param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  uVar2 = *param_2;
  if (uVar2 != 0) {
    uVar6 = uVar2 - 1;
    iVar1 = *(int *)(param_1 + ((ulong)uVar6 + 0x24) * 4);
    if ((iVar1 == param_6) &&
       (lVar8 = param_1 + (ulong)uVar6 * 0x10, param_4 == *(long *)(lVar8 + 8))) {
      *param_2 = uVar6;
      if (uVar2 != param_3) {
        lVar12 = (ulong)uVar2 + 0x24;
        if ((iVar1 == *(int *)(param_1 + lVar12 * 4)) &&
           (lVar13 = (ulong)uVar2 * 0x10, *(long *)(param_1 + lVar13) == param_5)) {
          uVar6 = uVar2 + 1;
          *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
          if (param_3 != uVar6) {
            lVar8 = (ulong)uVar6 + 0x24;
            lVar9 = (ulong)uVar6 * 0x10;
            uVar6 = uVar2 + 2;
            *(undefined8 *)(param_1 + lVar13) = *(undefined8 *)(param_1 + lVar9);
            *(undefined8 *)(param_1 + lVar13 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
            *(undefined4 *)(param_1 + lVar12 * 4) = *(undefined4 *)(param_1 + lVar8 * 4);
            if (param_3 != uVar6) {
              lVar12 = (ulong)uVar6 + 0x24;
              lVar13 = (ulong)uVar6 * 0x10;
              uVar11 = (ulong)(uVar2 + 3);
              *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar13);
              *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
              *(undefined4 *)(param_1 + lVar8 * 4) = *(undefined4 *)(param_1 + lVar12 * 4);
              if (param_3 != uVar2 + 3) {
                uVar6 = uVar2 + 4;
                *(undefined8 *)(param_1 + lVar13) = *(undefined8 *)(param_1 + uVar11 * 0x10);
                *(undefined8 *)(param_1 + lVar13 + 8) = *(undefined8 *)(param_1 + uVar11 * 0x10 + 8)
                ;
                *(undefined4 *)(param_1 + lVar12 * 4) =
                     *(undefined4 *)(param_1 + (uVar11 + 0x24) * 4);
                if (param_3 != uVar6) {
                  lVar8 = (ulong)uVar6 + 0x24;
                  lVar12 = (ulong)uVar6 * 0x10;
                  uVar6 = uVar2 + 5;
                  *(undefined8 *)(param_1 + uVar11 * 0x10) = *(undefined8 *)(param_1 + lVar12);
                  *(undefined8 *)(param_1 + uVar11 * 0x10 + 8) =
                       *(undefined8 *)(param_1 + lVar12 + 8);
                  *(undefined4 *)(param_1 + (uVar11 + 0x24) * 4) =
                       *(undefined4 *)(param_1 + lVar8 * 4);
                  if (param_3 != uVar6) {
                    lVar13 = (ulong)uVar6 + 0x24;
                    lVar9 = (ulong)uVar6 * 0x10;
                    uVar6 = uVar2 + 6;
                    *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar9);
                    *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
                    *(undefined4 *)(param_1 + lVar8 * 4) = *(undefined4 *)(param_1 + lVar13 * 4);
                    if (param_3 != uVar6) {
                      lVar8 = (ulong)uVar6 + 0x24;
                      lVar12 = (ulong)uVar6 * 0x10;
                      uVar6 = uVar2 + 7;
                      *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar12);
                      *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar12 + 8);
                      *(undefined4 *)(param_1 + lVar13 * 4) = *(undefined4 *)(param_1 + lVar8 * 4);
                      if (param_3 != uVar6) {
                        lVar13 = (ulong)uVar6 + 0x24;
                        lVar9 = (ulong)uVar6 * 0x10;
                        uVar6 = uVar2 + 8;
                        *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar9);
                        *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar9 + 8)
                        ;
                        *(undefined4 *)(param_1 + lVar8 * 4) = *(undefined4 *)(param_1 + lVar13 * 4)
                        ;
                        if (param_3 != uVar6) {
                          lVar8 = (ulong)uVar6 + 0x24;
                          lVar12 = (ulong)uVar6 * 0x10;
                          uVar2 = uVar2 + 9;
                          *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar12);
                          *(undefined8 *)(param_1 + lVar9 + 8) =
                               *(undefined8 *)(param_1 + lVar12 + 8);
                          *(undefined4 *)(param_1 + lVar13 * 4) =
                               *(undefined4 *)(param_1 + lVar8 * 4);
                          if (param_3 != uVar2) {
                            lVar13 = (ulong)uVar2 * 0x10;
                            *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                            *(undefined8 *)(param_1 + lVar12 + 8) =
                                 *(undefined8 *)(param_1 + lVar13 + 8);
                            *(undefined4 *)(param_1 + lVar8 * 4) =
                                 *(undefined4 *)(param_1 + ((ulong)uVar2 + 0x24) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          return param_3 - 1;
        }
      }
      *(long *)(lVar8 + 8) = param_5;
      return param_3;
    }
    if (uVar2 == 9) {
      return 10;
    }
  }
  if (uVar2 == param_3) {
    uVar6 = uVar2 + 1;
    lVar8 = (ulong)uVar2 * 0x10;
    *(long *)(param_1 + lVar8) = param_4;
    *(long *)(param_1 + lVar8 + 8) = param_5;
    *(int *)(param_1 + ((ulong)uVar2 + 0x24) * 4) = param_6;
  }
  else {
    uVar11 = (ulong)uVar2;
    lVar8 = param_1 + uVar11 * 4;
    if ((*(int *)(lVar8 + 0x90) == param_6) && (*(long *)(param_1 + uVar11 * 0x10) == param_5)) {
      *(long *)(param_1 + uVar11 * 0x10) = param_4;
      uVar6 = param_3;
    }
    else {
      uVar6 = 10;
      if (param_3 != 9) {
        iVar5 = param_3 - uVar2;
        iVar1 = uVar2 + 1;
        iVar3 = iVar5 + -1;
        if (iVar5 != 0) {
          lVar13 = (ulong)(uVar2 + iVar3) * 0x10;
          lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
          iVar4 = iVar5 + -2;
          *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
          *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
          *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar3) + 0x24) * 4) =
               *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar3) + 0x24) * 4);
          if (iVar3 != 0) {
            lVar13 = (ulong)(uVar2 + iVar4) * 0x10;
            lVar12 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
            iVar3 = iVar5 + -3;
            *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
            *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
            *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar4) + 0x24) * 4) =
                 *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar4) + 0x24) * 4);
            if (iVar4 != 0) {
              lVar13 = (ulong)(uVar2 + iVar3) * 0x10;
              lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
              iVar4 = iVar5 + -4;
              *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
              *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
              *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar3) + 0x24) * 4) =
                   *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar3) + 0x24) * 4);
              if (iVar3 != 0) {
                lVar13 = (ulong)(uVar2 + iVar4) * 0x10;
                lVar12 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                iVar3 = iVar5 + -5;
                *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
                *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar4) + 0x24) * 4) =
                     *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar4) + 0x24) * 4);
                if (iVar4 != 0) {
                  lVar13 = (ulong)(uVar2 + iVar3) * 0x10;
                  lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                  iVar4 = iVar5 + -6;
                  *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                  *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
                  *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar3) + 0x24) * 4) =
                       *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar3) + 0x24) * 4);
                  if (iVar3 != 0) {
                    lVar13 = (ulong)(uVar2 + iVar4) * 0x10;
                    lVar12 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                    iVar3 = iVar5 + -7;
                    *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                    *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
                    *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar4) + 0x24) * 4) =
                         *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar4) + 0x24) * 4);
                    if (iVar4 != 0) {
                      lVar13 = (ulong)(uVar2 + iVar3) * 0x10;
                      lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                      iVar4 = iVar5 + -8;
                      *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                      *(undefined8 *)(param_1 + lVar12 + 8) = *(undefined8 *)(param_1 + lVar13 + 8);
                      *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar3) + 0x24) * 4) =
                           *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar3) + 0x24) * 4);
                      if (iVar3 != 0) {
                        lVar13 = (ulong)(uVar2 + iVar4) * 0x10;
                        lVar12 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                        *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                        *(undefined8 *)(param_1 + lVar12 + 8) =
                             *(undefined8 *)(param_1 + lVar13 + 8);
                        *(undefined4 *)(param_1 + ((ulong)(uint)(iVar1 + iVar4) + 0x24) * 4) =
                             *(undefined4 *)(param_1 + ((ulong)(uVar2 + iVar4) + 0x24) * 4);
                        if (iVar4 != 0) {
                          uVar10 = (ulong)(uVar2 + iVar5 + -9);
                          uVar7 = (ulong)(uint)(iVar1 + iVar5 + -9);
                          lVar13 = uVar10 * 0x10;
                          lVar12 = uVar7 * 0x10;
                          *(undefined8 *)(param_1 + lVar12) = *(undefined8 *)(param_1 + lVar13);
                          *(undefined8 *)(param_1 + lVar12 + 8) =
                               *(undefined8 *)(param_1 + lVar13 + 8);
                          *(undefined4 *)(param_1 + (uVar7 + 0x24) * 4) =
                               *(undefined4 *)(param_1 + (uVar10 + 0x24) * 4);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(long *)(param_1 + uVar11 * 0x10) = param_4;
        *(long *)(param_1 + uVar11 * 0x10 + 8) = param_5;
        *(int *)(lVar8 + 0x90) = param_6;
        uVar6 = param_3 + 1;
      }
    }
  }
  return uVar6;
}

