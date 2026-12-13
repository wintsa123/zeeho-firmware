// 功能：功能未能确认；函数体调用了 FUN_00ed54bc。
// rea decompile_all
// name: FUN_00ed5a9c
// address: 0xed5a9c
// body: available
// range: 0xed5a9c-0xed5b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed5b00 to 0xed54bc FUN_00ed54bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xed5b08 to 0xed54bc FUN_00ed54bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xed5b34 to 0xed54bc FUN_00ed54bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed5a9c(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_2 + 8);
  cVar2 = cVar1;
  if (cVar1 == '\x10') {
    cVar2 = *(char *)(**(long **)(param_2 + 0x10) + 8);
  }
  if (cVar2 == '\v') {
    FUN_00ed54bc(0x2e,param_1,param_2,param_3,param_4);
    return;
  }
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 8) == '\x10') {
    lVar4 = **(long **)(lVar4 + 0x10);
  }
  lVar3 = param_2;
  if (cVar1 == '\x10') {
    lVar3 = **(long **)(param_2 + 0x10);
  }
  if (*(uint *)(lVar4 + 8) >> 8 == *(uint *)(lVar3 + 8) >> 8) {
    FUN_00ed54bc(0x30,param_1,param_2,param_3,param_4);
    return;
  }
  FUN_00ed54bc(0x31,param_1,param_2,param_3,param_4);
  return;
}

