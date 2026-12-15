// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b6a60
// address: 0x4b6a60
// body: available
// range: 0x4b6a60-0x4b6b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b6a60(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 & 0x7fff;
  uVar4 = uVar3 >> 10;
  uVar1 = (param_1 & 0x8000) * 0x10000;
  uVar2 = (uint)param_1;
  if ((&DAT_011bf350)[param_1 >> 10] == '\0') {
    uVar3 = uVar2 & 0x3ff | 0x400;
  }
  else {
    if (0x7c00 < uVar3) {
      return (uVar2 & 0xffff8000) << 0x10 | uVar3 << 0xd | 0x7fc00000;
    }
    if (uVar3 == 0x7c00) {
      return uVar1 | 0x7f800000;
    }
    if ((param_1 & 0x7fff) == 0) {
      return uVar1;
    }
    if (uVar3 < 0x400) {
      uVar4 = 0x16 - (int)LZCOUNT(uVar3);
      uVar3 = uVar3 << (ulong)((int)LZCOUNT(uVar3) - 0x15U & 0x1f);
    }
    else {
      uVar3 = uVar2 & 0x3ff | 0x400;
    }
  }
  uVar3 = uVar3 * 0x1000;
  uVar2 = (int)(uVar3 - 0x800000) >> 0x1f;
  return uVar3 + uVar1 + (uVar2 & uVar3) + (uVar2 + uVar4 + 0x7e) * 0x800000;
}

