// 功能：功能未能确认；函数体调用了 FUN_00ed0014。
// rea decompile_all
// name: FUN_00ed0314
// address: 0xed0314
// body: available
// range: 0xed0314-0xed0733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed04ac to 0xed0014 FUN_00ed0014 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ed0314(long *param_1,long *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if (*(byte *)(param_1 + 2) - 0x18 == *(byte *)(param_2 + 2) - 0x18) {
    uVar6 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    uVar8 = (uint)uVar6;
    if (uVar8 == (*(uint *)((long)param_2 + 0x14) & 0xfffffff)) {
      if ((param_3 >> 1 & 1) == 0) {
        if (*param_1 == *param_2) goto LAB_00ed0384;
      }
      else {
        lVar9 = *param_1;
        if (*(char *)(lVar9 + 8) == '\x10') {
          lVar9 = **(long **)(lVar9 + 0x10);
        }
        lVar10 = *param_2;
        if (*(char *)(lVar10 + 8) == '\x10') {
          lVar10 = **(long **)(lVar10 + 0x10);
        }
        if (lVar9 == lVar10) {
LAB_00ed0384:
          if (uVar8 != 0) {
            bVar3 = *(byte *)((long)param_1 + 0x17) & 0x40;
            bVar4 = *(byte *)((long)param_2 + 0x17) & 0x40;
            lVar9 = uVar6 * -0x18;
            if ((param_3 >> 1 & 1) == 0) {
              if (bVar4 == 0) {
                if (bVar3 == 0) {
                  lVar10 = 0;
                  do {
                    lVar11 = lVar10 + lVar9;
                    lVar12 = lVar10 + lVar9;
                    lVar10 = lVar10 + 0x18;
                    if (**(long **)((long)param_1 + lVar11) != **(long **)((long)param_2 + lVar12))
                    {
                      return 0;
                    }
                  } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 0x18);
                }
                else {
                  lVar10 = 0;
                  do {
                    puVar2 = (undefined8 *)(param_1[-1] + lVar10);
                    lVar11 = lVar10 + lVar9;
                    lVar10 = lVar10 + 0x18;
                    if (*(long *)*puVar2 != **(long **)((long)param_2 + lVar11)) {
                      return 0;
                    }
                  } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 0x18);
                }
              }
              else if (bVar3 == 0) {
                lVar10 = 0;
                do {
                  lVar11 = lVar10 + lVar9;
                  puVar2 = (undefined8 *)(param_2[-1] + lVar10);
                  lVar10 = lVar10 + 0x18;
                  if (**(long **)((long)param_1 + lVar11) != *(long *)*puVar2) {
                    return 0;
                  }
                } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
              else {
                lVar9 = 0;
                do {
                  puVar2 = (undefined8 *)(param_2[-1] + lVar9);
                  puVar1 = (undefined8 *)(param_1[-1] + lVar9);
                  lVar9 = lVar9 + 0x18;
                  if (*(long *)*puVar2 != *(long *)*puVar1) {
                    return 0;
                  }
                } while (lVar9 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
            }
            else if (bVar4 == 0) {
              if (bVar3 == 0) {
                lVar10 = 0;
                do {
                  lVar11 = **(long **)((long)param_1 + lVar10 + lVar9);
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                    lVar12 = **(long **)((long)param_2 + lVar10 + lVar9);
                    cVar5 = *(char *)(lVar12 + 8);
                  }
                  else {
                    lVar12 = **(long **)((long)param_2 + lVar10 + lVar9);
                    cVar5 = *(char *)(lVar12 + 8);
                  }
                  if (cVar5 == '\x10') {
                    lVar12 = **(long **)(lVar12 + 0x10);
                  }
                  lVar10 = lVar10 + 0x18;
                  if (lVar11 != lVar12) {
                    return 0;
                  }
                } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
              else {
                lVar10 = 0;
                do {
                  lVar11 = **(long **)(param_1[-1] + lVar10);
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                    lVar12 = **(long **)((long)param_2 + lVar10 + lVar9);
                    cVar5 = *(char *)(lVar12 + 8);
                  }
                  else {
                    lVar12 = **(long **)((long)param_2 + lVar10 + lVar9);
                    cVar5 = *(char *)(lVar12 + 8);
                  }
                  if (cVar5 == '\x10') {
                    lVar12 = **(long **)(lVar12 + 0x10);
                  }
                  lVar10 = lVar10 + 0x18;
                  if (lVar11 != lVar12) {
                    return 0;
                  }
                } while (lVar10 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
            }
            else {
              lVar10 = param_2[-1];
              if (bVar3 == 0) {
                lVar11 = 0;
                do {
                  lVar12 = **(long **)((long)param_1 + lVar11 + lVar9);
                  if (*(char *)(lVar12 + 8) == '\x10') {
                    lVar12 = **(long **)(lVar12 + 0x10);
                    lVar13 = **(long **)(lVar10 + lVar11);
                    cVar5 = *(char *)(lVar13 + 8);
                  }
                  else {
                    lVar13 = **(long **)(lVar10 + lVar11);
                    cVar5 = *(char *)(lVar13 + 8);
                  }
                  if (cVar5 == '\x10') {
                    lVar13 = **(long **)(lVar13 + 0x10);
                  }
                  lVar11 = lVar11 + 0x18;
                  if (lVar12 != lVar13) {
                    return 0;
                  }
                } while (lVar11 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
              else {
                lVar9 = 0;
                do {
                  lVar11 = **(long **)(param_1[-1] + lVar9);
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                  }
                  puVar2 = (undefined8 *)(lVar10 + lVar9);
                  lVar9 = lVar9 + 0x18;
                  lVar12 = *(long *)*puVar2;
                  if (*(char *)(lVar12 + 8) == '\x10') {
                    lVar12 = **(long **)(lVar12 + 0x10);
                  }
                  if (lVar11 != lVar12) {
                    return 0;
                  }
                } while (lVar9 != ((ulong)(uVar8 - 1) + 1) * 0x18);
              }
            }
          }
          uVar7 = FUN_00ed0014(param_1,param_2,(uint)param_3 & 1);
          return uVar7;
        }
      }
    }
  }
  return 0;
}

