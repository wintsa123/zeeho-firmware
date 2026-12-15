// 功能：功能未能确认；函数体调用了 FUN_009a4df4、FUN_00972f24。
// rea decompile_all
// name: FUN_00973648
// address: 0x973648
// body: available
// range: 0x973648-0x97371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9736f0 to 0x9a4df4 FUN_009a4df4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x973708 to 0x9a4df4 FUN_009a4df4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x97371c to 0x9a4df4 FUN_009a4df4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00973648(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_3 + 8);
  if ((*(char *)(param_1 + 0xedd) == '\0') || (DAT_013e7698 != '\0')) {
    lVar2 = *(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28);
  }
  else {
    lVar2 = *(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28);
    if (*(char *)(lVar2 + 0x30) == '\0') {
      FUN_009a4df4(param_2,param_3);
      return;
    }
  }
  lVar2 = FUN_00972f24(param_1,lVar2);
  lVar3 = *(long *)(lVar2 + 0x158);
  if (lVar3 == 0) {
    FUN_009a4df4(lVar2,param_3);
    return;
  }
  lVar1 = lVar2;
  if (DAT_013e7698 == '\0') {
    lVar1 = param_2;
  }
  FUN_009a4df4(lVar1,param_3);
  if (*(char *)(*(long *)(lVar2 + 0x50) + 0x30) == '\0') {
    return;
  }
  FUN_009a4df4(lVar3,param_3);
  return;
}

