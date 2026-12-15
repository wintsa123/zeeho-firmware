// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00eef290
// address: 0xeef290
// body: available
// range: 0xeef290-0xeef2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00eef290(byte *param_1)

{
  byte *pbVar1;
  
  if (*param_1 - 4 < 0x1b) {
    if (((param_1[1] & 0x7f) == 2) || (pbVar1 = (byte *)0x0, *(int *)(param_1 + 0xc) != 0)) {
      pbVar1 = (byte *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8);
      if ((*(ulong *)(param_1 + 0x10) >> 2 & 1) == 0) {
        pbVar1 = (byte *)0x0;
      }
      return pbVar1;
    }
  }
  else {
    pbVar1 = param_1 + 8;
    if (1 < (*param_1 - 1 & 0xff)) {
      pbVar1 = (byte *)0x0;
    }
  }
  return pbVar1;
}

