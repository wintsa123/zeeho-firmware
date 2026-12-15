// 功能：功能未能确认；通过 *plVar3 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d630bc
// address: 0xd630bc
// body: available
// range: 0xd630bc-0xd631b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd63194 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d630bc(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 == (undefined8 *)puVar2[2]) {
LAB_00d63128:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xd63134);
      (*pcVar1)();
    }
    if ((undefined *)*puVar6 != &DAT_013f8218) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar2[2] == puVar6) goto LAB_00d63128;
      } while ((undefined *)*puVar6 != &DAT_013f8218);
    }
    plVar3 = (long *)puVar6[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f8218);
  }
  lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f8218);
  pvVar5 = operator_new(0x30);
  *(undefined4 *)((long)pvVar5 + 0x20) = 0;
  *(long *)((long)pvVar5 + 8) = lVar4 + 0xe8;
  *(undefined8 *)((long)pvVar5 + 0x10) = 0;
  *(undefined4 *)((long)pvVar5 + 0x18) = 0;
  *(undefined4 *)((long)pvVar5 + 0x1c) = 0;
  *(undefined8 *)((long)pvVar5 + 0x28) = 0;
  pvVar7 = *(void **)(param_1 + 0x28);
  *(void **)(param_1 + 0x28) = pvVar5;
  if (pvVar7 == (void *)0x0) {
    return;
  }
  FUN_00d62fd8(pvVar7);
  operator_delete(pvVar7);
  return;
}

