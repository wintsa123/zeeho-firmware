// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00b2acc0
// address: 0xb2acc0
// body: available
// range: 0xb2acc0-0xb2aecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b2acc0(undefined4 param_1,char param_2)

{
  switch(param_1) {
  case 0xed:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d2a0 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  default:
    break;
  case 0xef:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d280 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf0:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d240 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf1:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129f0d0 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf2:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d320 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf4:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d260 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf5:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d2c0 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf6:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d300 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf7:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129f110 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf8:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129d2e0 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xf9:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129f170 + (ulong)(byte)(param_2 - 3) * 4);
    }
    break;
  case 0xfa:
    if ((byte)(param_2 - 3U) < 5) {
      return *(undefined4 *)(&DAT_0129f0f0 + (ulong)(byte)(param_2 - 3) * 4);
    }
  }
  return 0x1d6;
}

