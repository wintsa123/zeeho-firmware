// 功能：功能未能确认；可见将 param_5 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00877cdc
// address: 0x877cdc
// body: available
// range: 0x877cdc-0x878057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00877cdc(long param_1,uint *param_2,uint param_3,long param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  uVar2 = *param_2;
  uVar8 = (ulong)uVar2;
  if (uVar2 != 0) {
    lVar6 = param_1 + (ulong)(uVar2 - 1) * 0x10;
    if (*(long *)(lVar6 + 8) == param_4) {
      *param_2 = uVar2 - 1;
      if (uVar2 != param_3) {
        lVar9 = uVar8 * 0x10;
        if (*(long *)(param_1 + lVar9) == param_5) {
          *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
          if (param_3 != uVar2 + 1) {
            lVar6 = (ulong)(uVar2 + 1) * 0x10;
            *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar6);
            *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar6 + 8);
            if (param_3 != uVar2 + 2) {
              lVar9 = (ulong)(uVar2 + 2) * 0x10;
              *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar9);
              *(undefined8 *)(param_1 + lVar6 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
              if (param_3 != uVar2 + 3) {
                lVar6 = (ulong)(uVar2 + 3) * 0x10;
                *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar6);
                *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar6 + 8);
                if (param_3 != uVar2 + 4) {
                  lVar9 = (ulong)(uVar2 + 4) * 0x10;
                  *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar9);
                  *(undefined8 *)(param_1 + lVar6 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
                  if (param_3 != uVar2 + 5) {
                    lVar6 = (ulong)(uVar2 + 5) * 0x10;
                    *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar6);
                    *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar6 + 8);
                    if (param_3 != uVar2 + 6) {
                      lVar9 = (ulong)(uVar2 + 6) * 0x10;
                      *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar9);
                      *(undefined8 *)(param_1 + lVar6 + 8) = *(undefined8 *)(param_1 + lVar9 + 8);
                      if (param_3 != uVar2 + 7) {
                        lVar6 = (ulong)(uVar2 + 7) * 0x10;
                        *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar6);
                        *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar6 + 8);
                        if (param_3 != uVar2 + 8) {
                          lVar9 = (ulong)(uVar2 + 8) * 0x10;
                          *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar9);
                          *(undefined8 *)(param_1 + lVar6 + 8) =
                               *(undefined8 *)(param_1 + lVar9 + 8);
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
      *(long *)(lVar6 + 8) = param_5;
      return param_3;
    }
    if (uVar2 == 8) {
      return 9;
    }
  }
  if (uVar2 == param_3) {
    uVar7 = uVar2 + 1;
    *(long *)(param_1 + uVar8 * 0x10) = param_4;
    *(long *)(param_1 + uVar8 * 0x10 + 8) = param_5;
  }
  else {
    lVar6 = uVar8 * 0x10;
    if (*(long *)(param_1 + lVar6) == param_5) {
      *(long *)(param_1 + lVar6) = param_4;
      uVar7 = param_3;
    }
    else {
      uVar7 = 9;
      if (param_3 != 8) {
        iVar5 = param_3 - uVar2;
        iVar1 = uVar2 + 1;
        iVar3 = iVar5 + -1;
        if (iVar5 != 0) {
          lVar10 = (ulong)(uVar2 + iVar3) * 0x10;
          lVar9 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
          iVar4 = iVar5 + -2;
          *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
          *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
          if (iVar3 != 0) {
            lVar10 = (ulong)(uVar2 + iVar4) * 0x10;
            lVar9 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
            iVar3 = iVar5 + -3;
            *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
            *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
            if (iVar4 != 0) {
              lVar10 = (ulong)(uVar2 + iVar3) * 0x10;
              lVar9 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
              iVar4 = iVar5 + -4;
              *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
              *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
              if (iVar3 != 0) {
                lVar10 = (ulong)(uVar2 + iVar4) * 0x10;
                lVar9 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                iVar3 = iVar5 + -5;
                *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
                *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
                if (iVar4 != 0) {
                  lVar10 = (ulong)(uVar2 + iVar3) * 0x10;
                  lVar9 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                  iVar4 = iVar5 + -6;
                  *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
                  *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
                  if (iVar3 != 0) {
                    lVar10 = (ulong)(uVar2 + iVar4) * 0x10;
                    lVar9 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                    iVar3 = iVar5 + -7;
                    *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
                    *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
                    if (iVar4 != 0) {
                      lVar10 = (ulong)(uVar2 + iVar3) * 0x10;
                      lVar9 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                      *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
                      *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8);
                      if (iVar3 != 0) {
                        lVar10 = (ulong)(uVar2 + iVar5 + -8) * 0x10;
                        lVar9 = (ulong)(uint)(iVar1 + iVar5 + -8) * 0x10;
                        *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar10);
                        *(undefined8 *)(param_1 + lVar9 + 8) = *(undefined8 *)(param_1 + lVar10 + 8)
                        ;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(long *)(param_1 + lVar6) = param_4;
        *(long *)(param_1 + lVar6 + 8) = param_5;
        uVar7 = param_3 + 1;
      }
    }
  }
  return uVar7;
}

