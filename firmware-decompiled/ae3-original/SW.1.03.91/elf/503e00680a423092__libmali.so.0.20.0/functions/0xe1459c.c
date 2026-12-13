// 功能：功能未能确认；通过 *plVar3 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00e1459c
// address: 0xe1459c
// body: available
// range: 0xe1459c-0xe1466f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e1459c(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar2[1];
    if (puVar7 == (undefined8 *)puVar2[2]) {
LAB_00e1460c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xe14618);
      (*pcVar1)();
    }
    if ((undefined *)*puVar7 != &DAT_013f6040) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar2[2] == puVar7) goto LAB_00e1460c;
      } while ((undefined *)*puVar7 != &DAT_013f6040);
    }
    plVar3 = (long *)puVar7[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f6040);
  }
  lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f6040);
  uVar8 = *(undefined8 *)(lVar4 + 0x28);
  pvVar5 = operator_new(0x10);
  *(undefined8 *)((long)pvVar5 + 8) = uVar8;
  pvVar6 = *(void **)(param_1 + 0x28);
  *(void **)(param_1 + 0x28) = pvVar5;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return 0;
}

