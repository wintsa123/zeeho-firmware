// 功能：功能未能确认；可见将 2 写入 plVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00524ee0
// address: 0x524ee0
// body: available
// range: 0x524ee0-0x5250d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00524ee0(undefined8 param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  if (((int)param_2[1] == 1) && (*(int *)*param_2 == 0)) {
    return param_2;
  }
  if (((int)param_3[1] == 1) && (*(int *)*param_3 == 0)) {
    return param_3;
  }
  plVar3 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar3 != (long *)0x0) {
    lVar4 = FUN_003d5880(param_1,8);
    *plVar3 = lVar4;
    if (lVar4 != 0) {
      *(undefined4 *)(plVar3 + 1) = 2;
      uVar8 = (int)param_3[1] + (int)param_2[1];
      if (uVar8 != 2) {
        if (uVar8 < 3) {
          uVar5 = uVar8;
          while( true ) {
            *(undefined4 *)(lVar4 + (ulong)uVar5 * 4) = 0;
            uVar5 = uVar5 + 1;
            if (*(uint *)(plVar3 + 1) <= uVar5) break;
            lVar4 = *plVar3;
          }
        }
        else {
          lVar4 = FUN_003d5880(param_1,(ulong)uVar8 << 2);
          if (lVar4 == 0) {
            return (long *)0x0;
          }
          uVar6 = 0;
          if ((int)plVar3[1] != 0) {
            do {
              *(undefined4 *)(lVar4 + uVar6 * 4) = *(undefined4 *)(*plVar3 + uVar6 * 4);
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar5;
            } while (uVar5 < *(uint *)(plVar3 + 1));
          }
          *plVar3 = lVar4;
        }
      }
      *(uint *)(plVar3 + 1) = uVar8;
      uVar6 = 0;
      if ((int)param_3[1] != 0) {
        do {
          while (iVar2 = (int)uVar6, (int)param_2[1] == 0) {
            *(undefined4 *)(*plVar3 + uVar6 * 4) = 0;
            uVar6 = (ulong)(iVar2 + 1U);
            if (*(uint *)(param_3 + 1) <= iVar2 + 1U) goto LAB_00524ff0;
          }
          uVar7 = 0;
          uVar8 = 0;
          do {
            uVar5 = uVar8 + iVar2;
            uVar1 = (ulong)uVar8;
            uVar8 = uVar8 + 1;
            uVar1 = (ulong)*(uint *)(*plVar3 + (ulong)uVar5 * 4) +
                    (ulong)*(uint *)(*param_2 + uVar1 * 4) * (ulong)*(uint *)(*param_3 + uVar6 * 4)
                    + uVar7;
            *(int *)(*plVar3 + (ulong)uVar5 * 4) = (int)uVar1;
            uVar7 = uVar1 >> 0x20;
          } while (uVar8 < *(uint *)(param_2 + 1));
          *(int *)(*plVar3 + (ulong)(*(uint *)(param_2 + 1) + iVar2) * 4) = (int)(uVar1 >> 0x20);
          uVar6 = (ulong)(iVar2 + 1U);
        } while (iVar2 + 1U < *(uint *)(param_3 + 1));
      }
LAB_00524ff0:
      iVar2 = FUN_00523b80(param_1,plVar3);
      if (iVar2 != 0) {
        return plVar3;
      }
    }
  }
  return (long *)0x0;
}

