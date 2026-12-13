// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x268 处的操作。
// rea decompile_all
// name: FUN_00280900
// address: 0x280900
// body: available
// range: 0x280900-0x2809df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28094c to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00280900(long param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x1e8);
  if ((uVar1 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 0x148,0);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 0x198,0);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 8,0);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 0x58,0);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 0xa8,0);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    FUN_0027d060(param_1,param_1 + 0xf8,0);
  }
  FUN_002f1580(param_1);
  FUN_003a4640(*(undefined8 *)(param_1 + 0x268));
  *(undefined8 *)(param_1 + 0x268) = 0;
  FUN_003a4640(param_1);
  return;
}

