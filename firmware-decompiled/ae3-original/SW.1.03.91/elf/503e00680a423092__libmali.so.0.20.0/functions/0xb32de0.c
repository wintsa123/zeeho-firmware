// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00b32de0
// address: 0xb32de0
// body: available
// range: 0xb32de0-0xb32ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb32f78 to 0xb32718 FUN_00b32718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb32ff4 to 0xb32718 FUN_00b32718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b32de0(long *param_1,long param_2)

{
  char cVar1;
  
  FUN_00b32a00(param_1,PTR_DAT_01385188);
  FUN_00b32a00(param_1,PTR_DAT_013859e8);
  if ((*(code **)(*param_1 + 400) == (code *)&LAB_005c53d8) ||
     (cVar1 = (**(code **)(*param_1 + 400))(param_1), cVar1 != '\0')) {
    FUN_00b32a00(param_1,PTR_DAT_013855b0);
  }
  FUN_00b32a00(param_1,PTR_DAT_01385628);
  FUN_00b32a00(param_1,PTR_DAT_013858c8);
  if (DAT_013f03a8 != '\0') {
    FUN_00b32a00(param_1,PTR_DAT_013855a8);
  }
  FUN_00b32a00(param_1,PTR_DAT_013861c0);
  FUN_00b32718(param_1,PTR_DAT_01385b50);
  FUN_00b32718(param_1,PTR_DAT_01385b58);
  FUN_00b32718(param_1,PTR_DAT_01385830);
  if (*(code **)(*param_1 + 0x1e0) != (code *)&LAB_00b2fc9c) {
    (**(code **)(*param_1 + 0x1e0))(param_1);
  }
  if (param_2 == 0) {
    return;
  }
  FUN_00b31c58(param_1,param_2,1);
  if (*(code **)(*param_1 + 0x1a0) != (code *)&LAB_005c53e0) {
    (**(code **)(*param_1 + 0x1a0))(param_1);
  }
  FUN_00b32718(param_1,PTR_DAT_013861d0);
  FUN_00b32718(param_1,PTR_DAT_01385bf8);
  if ((*(code **)(*param_1 + 200) == (code *)&LAB_00b2fc78) ||
     (cVar1 = (**(code **)(*param_1 + 200))(param_1), cVar1 != '\0')) {
    FUN_00b32718(param_1,PTR_DAT_01385608);
    FUN_00b32718(param_1,PTR_DAT_01385620);
    return;
  }
  FUN_00b32718(param_1,PTR_DAT_01385620);
  return;
}

