// 功能：功能未能确认；通过 *param_2 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ee98d4
// address: 0xee98d4
// body: available
// range: 0xee98d4-0xee99c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee98d4(undefined8 param_1,long *param_2)

{
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [64];
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  local_4c = 2;
  local_58 = auStack_48;
  local_2c = 2;
  local_38 = auStack_28;
  local_a8 = auStack_98;
  local_50 = 0;
  local_30 = 0;
  local_10 = 0;
  local_c = 0;
  local_8[0] = 0;
  local_9c = 8;
  local_a0 = 0;
  local_18 = local_8;
  (**(code **)(*param_2 + 0x50))(param_2,&local_a8);
  FUN_00ee948c(param_1,&DAT_012f97b0,4,param_2,&local_18);
  if (local_18 != local_8) {
    free(local_18);
  }
  if (local_38 != auStack_28) {
    free(local_38);
  }
  if (local_58 != auStack_48) {
    free(local_58);
  }
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  return;
}

