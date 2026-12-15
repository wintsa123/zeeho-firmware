// 功能：功能未能确认；函数体调用了 FUN_00e9a81c、FUN_00e9ac00。
// rea decompile_all
// name: FUN_00e9ae64
// address: 0xe9ae64
// body: available
// range: 0xe9ae64-0xe9af3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe9aec0 to 0xe9a81c FUN_00e9a81c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe9aefc to 0xe9ac00 FUN_00e9ac00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe9af38 to 0xe9a81c FUN_00e9a81c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9ae64(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  
  cVar2 = *(char *)(param_2 + 8);
  cVar3 = cVar2;
  if (cVar2 == '\x10') {
    cVar3 = *(char *)(**(long **)(param_2 + 0x10) + 8);
  }
  if (cVar3 == '\v') {
    FUN_00e9a81c(0x2e,param_1,param_2,0);
    return;
  }
  lVar4 = *param_1;
  lVar5 = lVar4;
  if (*(char *)(lVar4 + 8) == '\x10') {
    lVar5 = **(long **)(lVar4 + 0x10);
  }
  if (cVar2 == '\x10') {
    if (*(char *)(**(long **)(param_2 + 0x10) + 8) != '\x0f') goto LAB_00e9aea8;
    uVar1 = *(uint *)(**(long **)(param_2 + 0x10) + 8);
  }
  else {
    if (cVar2 != '\x0f') goto LAB_00e9aea8;
    uVar1 = *(uint *)(param_2 + 8);
  }
  if (*(uint *)(lVar5 + 8) >> 8 != uVar1 >> 8) {
    FUN_00e9ac00(param_1,param_2,0);
    return;
  }
LAB_00e9aea8:
  if (param_2 == lVar4) {
    return;
  }
  FUN_00e9a81c(0x30,param_1,param_2,0);
  return;
}

