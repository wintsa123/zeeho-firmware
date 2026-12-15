// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00397220
// address: 0x397220
// body: available
// range: 0x397220-0x39733f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00397220(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ushort *puVar6;
  uint uVar7;
  
  if (*param_1 == 0) {
    return *param_2 == 0;
  }
  if (*param_2 == 0) {
    return false;
  }
  uVar1 = (uint)*param_1 & 0x3fffff;
  uVar2 = (uint)*param_2 & 0x3fffff;
  uVar5 = (ulong)(uVar1 >> 0xc) & 0xff;
  uVar4 = (uint)uVar5;
  if (uVar4 != (uVar2 >> 0xc & 0xff)) {
    return false;
  }
  uVar3 = uVar4 - 0x3e;
  if (uVar3 < 2) {
    uVar7 = uVar1 >> 0x14 & 1;
    if (uVar7 != (uVar2 >> 0x14 & 1)) {
      return false;
    }
  }
  else {
    uVar7 = uVar1 >> 0x14 & 1;
  }
  if ((uVar7 != 0) && (0x13 < uVar4)) {
    if (uVar4 < 0x18) {
      puVar6 = (ushort *)(&DAT_011a4320 + (ulong)(uVar4 - 0x14) * 0x24);
      goto LAB_00397290;
    }
    if (uVar3 < 2) {
      puVar6 = (ushort *)(&DAT_011a4840 + (ulong)uVar3 * 0x24);
      goto LAB_00397290;
    }
  }
  if (uVar4 < 0xf3) {
    puVar6 = (ushort *)(&DAT_011a1928 + uVar5 * 0x24);
  }
  else {
    puVar6 = &DAT_011a3c30;
  }
LAB_00397290:
  if ((*puVar6 >> 5 & 1) == 0) {
    return true;
  }
  if (((uVar1 >> 5 & 0xf) == (uVar2 >> 5 & 0xf)) && ((uVar1 >> 9 & 7) == (uVar2 >> 9 & 7))) {
    return (uVar1 >> 4 & 1) == (uVar2 >> 4 & 1);
  }
  return false;
}

