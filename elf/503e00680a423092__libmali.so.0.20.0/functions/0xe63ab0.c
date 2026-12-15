// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e63ab0
// address: 0xe63ab0
// body: available
// range: 0xe63ab0-0xe63b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e63ab0(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (0x7f7ffffe < param_1 - 1) {
    return 0x3f800000;
  }
  uVar3 = param_1 & 0x7fffff;
  if (param_1 >> 0x17 == 0) {
    uVar3 = param_1 * 0x200;
    if (uVar3 < 0x10000) {
      iVar4 = 0x10;
      iVar2 = 0x18;
      uVar5 = uVar3;
    }
    else {
      iVar2 = 8;
      iVar4 = 0;
      uVar5 = (param_1 & 0x7fffff) >> 7;
    }
    if (0xff < uVar5) {
      uVar5 = uVar5 >> 8;
      iVar2 = iVar4;
    }
    uVar3 = (uVar3 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar2 & 0x1f)) >> 8;
  }
  uVar3 = uVar3 >> 0x11 & 0x3f;
  if (uVar3 == 1) {
    return 0x3f7c0000;
  }
  if (uVar3 == 0x3e) {
    return 0x3f820000;
  }
  bVar1 = (&DAT_012b4390)[(int)uVar3];
  if ((bVar1 >> 4 & 1) == 0) {
    return (bVar1 & 0xf) << 0x12 | 0x3f800000;
  }
  return (bVar1 & 0xf) << 0x13 | 0x3f000000;
}

