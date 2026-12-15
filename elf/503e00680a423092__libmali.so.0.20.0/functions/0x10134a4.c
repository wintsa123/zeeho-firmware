// 功能：功能未能确认。
// rea decompile_all
// name: FUN_010134a4
// address: 0x10134a4
// body: available
// range: 0x10134a4-0x101361b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010134a4(byte *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  bVar2 = *param_1;
  if (-1 < (char)bVar2) {
    return (ulong)bVar2 | 0x100000000;
  }
  pbVar1 = param_1 + param_2;
  uVar4 = (uint)bVar2;
  if ((((pbVar1 != param_1 + 1) && ((bVar2 & 0xe0) == 0xc0)) && ((param_1[1] & 0xc0) == 0x80)) &&
     (uVar3 = (uVar4 & 0x1f) << 6 | param_1[1] & 0x3f, 0x7f < uVar3)) {
    return (ulong)uVar3 | 0x200000000;
  }
  if (((pbVar1 != param_1 + 2) && ((uVar4 & 0xf0) == 0xe0)) &&
     (((param_1[1] & 0xc0) == 0x80 && ((param_1[2] & 0xc0) == 0x80)))) {
    uVar3 = (uVar4 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    if ((0x7ff < uVar3 - 0xd800) && (0x7ff < uVar3)) {
      return (ulong)uVar3 | 0x300000000;
    }
  }
  if (((((pbVar1 == param_1 + 3) || ((uVar4 & 0xf8) != 0xf0)) || ((param_1[1] & 0xc0) != 0x80)) ||
      (((param_1[2] & 0xc0) != 0x80 || ((param_1[3] & 0xc0) != 0x80)))) ||
     (uVar4 = (uVar4 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | param_1[3] & 0x3f |
              (param_1[2] & 0x3f) << 6, 0xfffff < uVar4 - 0x10000)) {
    return 0;
  }
  return (ulong)uVar4 | 0x400000000;
}

