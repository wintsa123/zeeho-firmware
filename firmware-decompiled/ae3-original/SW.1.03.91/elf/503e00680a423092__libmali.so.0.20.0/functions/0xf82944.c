// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00f82944
// address: 0xf82944
// body: available
// range: 0xf82944-0xf82aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f82944(long *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  plVar5 = param_1 + 3;
  *param_1 = param_2;
  param_1[1] = (long)plVar5;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x10;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0;
  puVar6 = *(undefined8 **)(param_2 + 0x28);
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  if (puVar3 != puVar6) {
    do {
      while( true ) {
        plVar4 = (long *)*puVar3;
        puVar3 = puVar3 + 1;
        cVar1 = (**(code **)(*plVar4 + 0x10))(plVar4);
        if (cVar1 != '\0') break;
        uVar2 = *(uint *)(param_1 + 2);
        if (*(uint *)((long)param_1 + 0x14) <= uVar2) {
          FUN_00ffe354(param_1 + 1,plVar5,0,8);
          uVar2 = *(uint *)(param_1 + 2);
        }
        *(long **)(param_1[1] + (ulong)uVar2 * 8) = plVar4;
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        if (puVar6 == puVar3) goto LAB_00f829f8;
      }
    } while (puVar6 != puVar3);
LAB_00f829f8:
    puVar3 = *(undefined8 **)(param_2 + 0x20);
    puVar6 = *(undefined8 **)(param_2 + 0x28);
    while (puVar6 != puVar3) {
      while( true ) {
        plVar4 = (long *)*puVar3;
        puVar3 = puVar3 + 1;
        cVar1 = (**(code **)(*plVar4 + 0x10))(plVar4);
        if (cVar1 == '\0') break;
        uVar2 = *(uint *)(param_1 + 2);
        if (*(uint *)((long)param_1 + 0x14) <= uVar2) {
          FUN_00ffe354(param_1 + 1,plVar5,0,8);
          uVar2 = *(uint *)(param_1 + 2);
        }
        *(long **)(param_1[1] + (ulong)uVar2 * 8) = plVar4;
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        if (puVar6 == puVar3) {
          return;
        }
      }
    }
  }
  return;
}

