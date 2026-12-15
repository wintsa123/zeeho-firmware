// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e9b7c0
// address: 0xe9b7c0
// body: available
// range: 0xe9b7c0-0xe9b8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9b7c0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 **ppuVar4;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  local_60 = (undefined8 *)FUN_00f04f18(*param_1);
  local_48 = 0x800000002;
  local_58 = param_1;
  local_50 = &local_40;
  local_40 = local_60;
  puStack_38 = param_1;
  uVar1 = FUN_00f07ec8(*local_60,&local_40,2,0);
  if (local_50 != &local_40) {
    free(local_50);
  }
  thunk_FUN_00f09308(uVar1,0);
  uVar2 = FUN_00e98624();
  uVar3 = FUN_00f04f48(*param_1);
  ppuVar4 = (undefined8 **)FUN_00e9566c(uVar3,0,0);
  uVar3 = FUN_00f04f3c(*param_1);
  local_48 = FUN_00e9566c(uVar3,1,0);
  local_60._0_5_ = (uint5)(uint)local_60;
  local_50 = ppuVar4;
  uVar1 = FUN_00e9b3a8(uVar1,uVar2,&local_50,2,0,&local_60,0);
  uVar2 = FUN_00f04f48(*param_1);
  FUN_00e9a81c(0x2e,uVar1,uVar2,0);
  return;
}

