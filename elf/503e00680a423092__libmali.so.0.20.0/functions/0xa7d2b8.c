// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a7d2b8
// address: 0xa7d2b8
// body: available
// range: 0xa7d2b8-0xa7d3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a7d2b8(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  FUN_00ec4f80(*param_2);
  cVar2 = FUN_00ed9328();
  if (cVar2 != '\0') {
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
      puVar6 = (undefined8 *)puVar3[1];
      if (puVar6 == (undefined8 *)puVar3[2]) {
LAB_00a7d378:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xa7d384);
        (*pcVar1)();
      }
      if ((undefined *)*puVar6 != &DAT_013e9850) {
        do {
          puVar6 = puVar6 + 2;
          if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00a7d378;
        } while ((undefined *)*puVar6 != &DAT_013e9850);
      }
      plVar4 = (long *)puVar6[1];
    }
    else {
      plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013e9850);
    }
    (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013e9850);
    uVar7 = FUN_009e930c();
  }
  puVar3 = operator_new(0x10);
  *puVar3 = param_2;
  puVar3[1] = uVar7;
  pvVar5 = *(void **)(param_1 + 0x70);
  *(undefined8 **)(param_1 + 0x70) = puVar3;
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  return 0;
}

