// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a33a90
// address: 0xa33a90
// body: available
// range: 0xa33a90-0xa33be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a33a90(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 == (undefined8 *)puVar2[2]) goto LAB_00a33b04;
    if ((undefined *)*puVar6 != &DAT_013eaa68) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar2[2] == puVar6) goto LAB_00a33b04;
      } while ((undefined *)*puVar6 != &DAT_013eaa68);
    }
    plVar3 = (long *)puVar6[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013eaa68);
  }
  uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eaa68);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 == (undefined8 *)puVar2[2]) {
LAB_00a33b04:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xa33b10);
      (*pcVar1)();
    }
    if ((undefined *)*puVar6 != &DAT_013eb090) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar2[2] == puVar6) goto LAB_00a33b04;
      } while ((undefined *)*puVar6 != &DAT_013eb090);
    }
    plVar3 = (long *)puVar6[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013eb090);
  }
  uVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eb090);
  FUN_00a338a0(param_1,param_2,uVar4,uVar5);
  return 0;
}

