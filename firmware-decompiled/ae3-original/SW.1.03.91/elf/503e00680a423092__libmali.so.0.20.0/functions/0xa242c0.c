// 功能：功能未能确认；通过 *plVar4 + 0x3d8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a242c0
// address: 0xa242c0
// body: available
// range: 0xa242c0-0xa243c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a242c0(long param_1,undefined8 *param_2)

{
  short sVar1;
  char cVar2;
  code *pcVar3;
  long *plVar4;
  
  plVar4 = (long *)0x0;
  pcVar3 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + 0x10) + 0x28);
  if (pcVar3 != (code *)&LAB_005bb2fc) {
    plVar4 = (long *)(*pcVar3)();
  }
  if ((undefined8 *)(param_1 + 0x18) != param_2) {
    while ((((sVar1 = *(short *)param_2[3], sVar1 == 0 || (sVar1 == 0x2d)) ||
            ((ushort)(sVar1 - 3U) < 3)) ||
           (((sVar1 == 2 || ((ushort)(sVar1 - 0xcU) < 2)) ||
            ((*(code **)(*plVar4 + 0x3d8) != (code *)&LAB_0066181c &&
             (cVar2 = (**(code **)(*plVar4 + 0x3d8))(plVar4,param_2), cVar2 != '\0'))))))) {
      if (((uint)*param_2 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) != 0) {
          param_2 = (undefined8 *)param_2[1];
        }
      }
      param_2 = (undefined8 *)param_2[1];
      if ((undefined8 *)(param_1 + 0x18) == param_2) {
        return param_2;
      }
    }
  }
  return param_2;
}

