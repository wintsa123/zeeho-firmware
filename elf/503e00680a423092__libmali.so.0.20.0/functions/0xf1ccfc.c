// 功能：功能未能确认；函数体调用了 FUN_005deaf0、FUN_00f1aa38。
// rea decompile_all
// name: FUN_00f1ccfc
// address: 0xf1ccfc
// body: available
// range: 0xf1ccfc-0xf1cda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf1cd60 to 0xf1aa38 FUN_00f1aa38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1ccfc(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [12];
  
  auVar4 = FUN_005deaf0(param_1 + 0x138);
  plVar1 = auVar4._0_8_;
  if (*(long *)(param_1 + 0x138) == *(long *)(param_1 + 0x140)) {
    plVar3 = (long *)(*(long *)(param_1 + 0x138) + (ulong)*(uint *)(param_1 + 0x14c) * 8);
  }
  else {
    plVar3 = (long *)(*(long *)(param_1 + 0x140) + (ulong)*(uint *)(param_1 + 0x148) * 8);
  }
  if (plVar1 != plVar3) {
    lVar2 = *plVar1;
    while ((lVar2 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar3))) {
      lVar2 = *plVar1;
    }
  }
  if ((auVar4._8_4_ & 0xff) == 0) {
    return;
  }
  FUN_00f1aa38(param_1,param_2);
  return;
}

