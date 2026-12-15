// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dda494
// address: 0xdda494
// body: available
// range: 0xdda494-0xdda58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dda494(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong local_20 [4];
  
  puVar2 = (undefined8 *)*param_1;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar2 + (ulong)*(uint *)(param_1 + 2) * 5;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_20[3] = 0;
  if (puVar2 != puVar1) {
    do {
      if (puVar2 != (undefined8 *)0x0) {
        puVar2[2] = 0;
        puVar2[1] = local_20[0] & 6;
        puVar2[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar2 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar2 = &PTR_LAB_013acb40;
        puVar2[4] = local_20[3];
      }
      puVar2 = puVar2 + 5;
    } while (puVar2 != puVar1);
    if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
      FUN_00f0f6e0(local_20);
    }
  }
  return;
}

