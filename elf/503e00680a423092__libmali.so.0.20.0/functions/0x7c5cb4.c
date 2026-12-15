// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007c5cb4
// address: 0x7c5cb4
// body: available
// range: 0x7c5cb4-0x7c5d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c5cb4(byte *param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  
  if ((param_2 & 1) != 0) {
    bVar1 = *param_1;
    bVar2 = param_1[1];
    *param_1 = bVar1 & 1 | (byte)(((uint)(param_2 >> 1) & 1 & bVar1 >> 1 & 1) << 1) |
               (byte)(((uint)(param_2 >> 2) & 1 & bVar1 >> 2 & 1) << 2) |
               (byte)(((uint)(param_2 >> 3) & 1 & bVar1 >> 3 & 1) << 3) |
               (byte)(((uint)(param_2 >> 4) & 1 & bVar1 >> 4 & 1) << 4) |
               (byte)(((uint)(param_2 >> 5) & 1 & bVar1 >> 5 & 1) << 5) |
               (byte)(((uint)(param_2 >> 6) & 1 & bVar1 >> 6 & 1) << 6) |
               (byte)(((uint)(param_2 >> 7) & 1 & (uint)(bVar1 >> 7)) << 7);
    param_1[1] = bVar2 & 0xf0 |
                 (byte)(param_2 >> 8) & 1 & bVar2 & 1 |
                 (byte)(((uint)(param_2 >> 9) & 1 & bVar2 >> 1 & 1) << 1) |
                 (byte)(((uint)(param_2 >> 10) & 1 & bVar2 >> 2 & 1) << 2) |
                 (byte)(((uint)(param_2 >> 0xb) & 1 & bVar2 >> 3 & 1) << 3);
  }
  return;
}

