// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00de5234
// address: 0xde5234
// body: available
// range: 0xde5234-0xde5357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00de5234(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  char local_d8;
  byte local_d7;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined1 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_b8 = &local_d8;
  local_60 = auStack_40;
  local_d7 = 1;
  local_b0 = auStack_a0;
  local_d8 = '\0';
  local_a8 = 0;
  local_a4 = 8;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_d0 = param_1;
  local_c8 = param_4;
  local_c0 = param_2;
  local_58 = local_60;
  FUN_00de40d8(&local_b8,param_3);
  if ((local_a8 != 0) && (*local_b8 == '\0')) {
    uVar1 = (ulong)local_a8;
    local_a8 = local_a8 - 1;
                    /* WARNING: Could not recover jumptable at 0x00de5354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_00de5358 +
                      (long)".,,,\n\n"[*(ushort *)(*(long *)(local_b0 + uVar1 * 8 + -8) + 0x18)] * 4
                      ))();
    return uVar1;
  }
  uVar1 = (ulong)local_d7;
  if (local_60 != local_58) {
    free(local_58);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  return uVar1;
}

