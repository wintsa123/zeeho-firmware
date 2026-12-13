// 功能：功能未能确认；函数体调用了 FUN_00f7ffc8。
// rea decompile_all
// name: FUN_00f6219c
// address: 0xf6219c
// body: available
// range: 0xf6219c-0xf6226f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00f6219c(undefined8 param_1,ulong *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  
  if (((byte)param_2[1] & 1) == 0) {
    return 1;
  }
  puVar2 = (undefined *)(*param_2 & 0xfffffffffffffff8);
  if (puVar2 == (undefined *)0x0) {
    if ((*(byte *)((long)param_2 + 9) & 0xc) != 8) {
      return 0;
    }
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
    uVar1 = FUN_00f7ffc8(param_2[3]);
    *param_2 = uVar1 | *param_2 & 7;
    if (uVar1 == 0) {
      return 0;
    }
    puVar2 = (undefined *)(uVar1 & 0xfffffffffffffff8);
    if ((puVar2 == (undefined *)0x0) && ((*(byte *)((long)param_2 + 9) & 0xc) == 8)) {
      *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
      puVar2 = (undefined *)FUN_00f7ffc8(param_2[3]);
      *param_2 = (ulong)puVar2 | *param_2 & 7;
    }
  }
  if (PTR_DAT_013bca28 == puVar2) {
    return 0;
  }
  return *(byte *)((long)param_2 + 9) >> 1 & 1;
}

