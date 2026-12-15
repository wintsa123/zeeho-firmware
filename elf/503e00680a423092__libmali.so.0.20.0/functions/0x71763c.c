// 功能：功能未能确认；通过 *plVar4 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0071763c
// address: 0x71763c
// body: available
// range: 0x71763c-0x71773b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0071763c(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  byte bVar6;
  
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0x20) * 3;
  if (puVar5 == puVar1) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0;
    do {
      plVar4 = (long *)*puVar5;
      if (DAT_013e46b0 == 0) {
LAB_007176f8:
        bVar2 = (**(code **)(*plVar4 + 0x18))(plVar4,param_2);
      }
      else {
        lVar3 = FUN_00715888(DAT_013e46b0,plVar4);
        if (lVar3 == 0) {
          plVar4 = (long *)*puVar5;
          goto LAB_007176f8;
        }
        FUN_010086d0();
        bVar2 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_2);
        FUN_01008760(lVar3);
      }
      bVar6 = bVar2 | bVar6;
      lVar3 = (**(code **)(*(long *)*puVar5 + 0x68))((long *)*puVar5);
      if (lVar3 != 0) {
        FUN_00717048(param_1 + 0x10,puVar5);
      }
      puVar5 = puVar5 + 3;
    } while (puVar1 != puVar5);
  }
  return bVar6;
}

