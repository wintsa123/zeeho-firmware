// 功能：功能未能确认；通过 *plVar2 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b71e28
// address: 0xb71e28
// body: available
// range: 0xb71e28-0xb71eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb71eac to 0xb71344 FUN_00b71344 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b71e28(long param_1,undefined8 param_2)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  cVar1 = FUN_00f01448();
  if (cVar1 == '\0') {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                               (*(long **)(param_1 + 8),&DAT_013eff40,1);
    if (((plVar2 != (long *)0x0) &&
        (lVar3 = (**(code **)(*plVar2 + 0x60))(plVar2,&DAT_013eff40), lVar3 != 0)) &&
       (cVar1 = FUN_00babe08(*(undefined8 *)(lVar3 + 0x78)), cVar1 != '\0')) {
      uVar4 = FUN_00b71344(param_2);
      return uVar4;
    }
  }
  return 0;
}

