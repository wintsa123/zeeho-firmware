// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b5b4b0
// address: 0xb5b4b0
// body: available
// range: 0xb5b4b0-0xb5b57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5b568 to 0xb5ae44 FUN_00b5ae44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b5b4b0(long param_1,long param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  if ((*(ushort *)(param_2 + 0x12) >> 0xe & 1) == 0) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar5 = (undefined8 *)puVar2[1];
    if (puVar5 == (undefined8 *)puVar2[2]) {
LAB_00b5b534:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xb5b540);
      (*pcVar1)();
    }
    if ((undefined *)*puVar5 != &DAT_013e9774) {
      do {
        puVar5 = puVar5 + 2;
        if ((undefined8 *)puVar2[2] == puVar5) goto LAB_00b5b534;
      } while ((undefined *)*puVar5 != &DAT_013e9774);
    }
    plVar3 = (long *)puVar5[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013e9774);
  }
  uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013e9774);
  FUN_009dcd7c(uVar4,param_2);
  uVar4 = FUN_00b5ae44(param_2);
  return uVar4;
}

