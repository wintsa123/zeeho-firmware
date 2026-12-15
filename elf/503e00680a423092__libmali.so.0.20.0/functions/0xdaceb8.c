// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00daceb8
// address: 0xdaceb8
// body: available
// range: 0xdaceb8-0xdad007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00daceb8(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 == (undefined8 *)puVar2[2]) goto LAB_00dacf2c;
    if ((undefined *)*puVar6 != &DAT_013f51f0) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar2[2] == puVar6) goto LAB_00dacf2c;
      } while ((undefined *)*puVar6 != &DAT_013f51f0);
    }
    plVar3 = (long *)puVar6[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f51f0);
  }
  uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f51f0);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 == (undefined8 *)puVar2[2]) {
LAB_00dacf2c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xdacf38);
      (*pcVar1)();
    }
    if ((undefined *)*puVar6 != &DAT_013f5430) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar2[2] == puVar6) goto LAB_00dacf2c;
      } while ((undefined *)*puVar6 != &DAT_013f5430);
    }
    plVar3 = (long *)puVar6[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f5430);
  }
  lVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f5430);
  *(undefined8 *)(param_1 + 0x38) = param_2;
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  *(long *)(param_1 + 0x48) = lVar5 + 0x28;
  return 0;
}

