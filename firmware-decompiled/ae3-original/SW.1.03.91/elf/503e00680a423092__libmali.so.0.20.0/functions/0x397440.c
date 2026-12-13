// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00397440
// address: 0x397440
// body: available
// range: 0x397440-0x39757b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00397440(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 *puVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
  if (((uint)(uVar5 >> 0x17) & 0xf) != 0xc) {
    uVar1 = (uint)uVar5 & 0x3fffff;
    uVar5 = (ulong)(uVar1 >> 0xc) & 0xff;
    uVar2 = (uint)uVar5;
    if (((uVar1 >> 0x14 & 1) != 0) && (0x13 < uVar2)) {
      if (uVar2 < 0x18) {
        return (uint)(byte)(&DAT_011a4322)[(ulong)(uVar2 - 0x14) * 0x24];
      }
      if (uVar2 - 0x3e < 2) {
        return (uint)(byte)(&DAT_011a4842)[(ulong)(uVar2 - 0x3e) * 0x24];
      }
    }
    if (uVar2 < 0xf3) {
      return (uint)(byte)(&DAT_011a192a)[uVar5 * 0x24];
    }
    return 0;
  }
  uVar1 = (uint)uVar5 & 0x3fffff;
  uVar3 = (ulong)(uVar1 >> 0xc) & 0xff;
  uVar2 = (uint)uVar3;
  if (((uVar1 >> 0x14 & 1) != 0) && (0x13 < uVar2)) {
    if (uVar2 < 0x18) {
      puVar4 = (undefined2 *)(&DAT_011a4320 + (ulong)(uVar2 - 0x14) * 0x24);
      goto LAB_003974fc;
    }
    if (uVar2 - 0x3e < 2) {
      puVar4 = (undefined2 *)(&DAT_011a4840 + (ulong)(uVar2 - 0x3e) * 0x24);
      goto LAB_003974fc;
    }
  }
  if (uVar2 < 0xf3) {
    puVar4 = (undefined2 *)(&DAT_011a1928 + uVar3 * 0x24);
  }
  else {
    puVar4 = &DAT_011a3c30;
  }
LAB_003974fc:
  if ((uVar5 >> 0x23 & 1) == 0) {
    return (uint)*(byte *)(puVar4 + 1) * 2;
  }
  return (uint)*(byte *)(puVar4 + 1) * 3;
}

