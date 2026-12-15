// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00eca318
// address: 0xeca318
// body: available
// range: 0xeca318-0xeca3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eca318(long param_1,long *param_2,undefined4 param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_30;
  long local_28;
  long *local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  lVar1 = *param_2;
  uVar2 = *(undefined8 *)(lVar1 + 0x18);
  if (param_5 == 0) {
    param_5 = FUN_00e939c8(uVar2);
  }
  local_30 = uVar2;
  local_28 = lVar1;
  local_20 = param_2;
  uVar2 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
  local_18 = FUN_00e9566c(uVar2,param_3,0);
  local_10 = param_4;
  local_8 = param_5;
  uVar2 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x38) + 0x28),0x89,
                       &local_30,2);
  FUN_00ec96bc(uVar2,&local_20,4,param_1,param_6);
  return;
}

