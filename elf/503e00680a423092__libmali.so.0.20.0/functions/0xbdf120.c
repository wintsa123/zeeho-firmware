// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00bdf120
// address: 0xbdf120
// body: available
// range: 0xbdf120-0xbdf20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bdf120(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  local_38 = &local_18;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_28 = 2;
  local_30 = local_38;
  if (*(uint *)(param_1 + 0x3c) <= uVar2) {
    FUN_00bdef80(param_1 + 0x30,0);
    uVar2 = *(uint *)(param_1 + 0x38);
  }
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)uVar2 * 0x48;
  if (lVar1 != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x30) + (ulong)uVar2 * 0x48) = 0;
    *(undefined8 *)(lVar1 + 8) = 0;
    FUN_00ffe140(lVar1 + 0x10,lVar1 + 0x30,2,&local_38);
    *(undefined8 *)(lVar1 + 0x40) = local_8;
    uVar2 = *(uint *)(param_1 + 0x38);
  }
  uVar2 = uVar2 + 1;
  *(uint *)(param_1 + 0x38) = uVar2;
  if (local_38 != local_30) {
    free(local_30);
    uVar2 = *(uint *)(param_1 + 0x38);
  }
  return *(long *)(param_1 + 0x30) + (ulong)uVar2 * 0x48 + -0x48;
}

