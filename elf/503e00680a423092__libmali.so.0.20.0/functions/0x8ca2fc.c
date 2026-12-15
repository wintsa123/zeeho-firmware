// 功能：功能未能确认；函数体调用了 FUN_00fd8db0。
// rea decompile_all
// name: FUN_008ca2fc
// address: 0x8ca2fc
// body: available
// range: 0x8ca2fc-0x8ca447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_008ca2fc(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  *param_1 = *param_1 & 0x80000000 | *param_2 & 0x7fffffff;
  *(byte *)((long)param_1 + 3) =
       *(byte *)((long)param_1 + 3) & 0x7f | *(byte *)((long)param_2 + 3) & 0x80;
  if ((param_1[4] < 0x41) && (param_2[4] < 0x41)) {
    uVar3 = *(ulong *)(param_2 + 2);
    *(ulong *)(param_1 + 2) = uVar3;
    uVar1 = param_2[4];
    param_1[4] = uVar1;
    uVar2 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
    if (uVar1 < 0x41) {
      *(ulong *)(param_1 + 2) = uVar2 & uVar3;
    }
    else {
      uVar1 = (int)((ulong)uVar1 + 0x3f >> 6) - 1;
      *(ulong *)(uVar3 + (ulong)uVar1 * 8) = *(ulong *)(uVar3 + (ulong)uVar1 * 8) & uVar2;
    }
  }
  else {
    FUN_00fd8db0();
  }
  if ((0x40 < param_1[8]) || (0x40 < param_2[8])) {
    FUN_00fd8db0();
    return param_1;
  }
  uVar3 = *(ulong *)(param_2 + 6);
  *(ulong *)(param_1 + 6) = uVar3;
  uVar1 = param_2[8];
  param_1[8] = uVar1;
  uVar2 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
  if (uVar1 < 0x41) {
    *(ulong *)(param_1 + 6) = uVar2 & uVar3;
    return param_1;
  }
  uVar1 = (int)((ulong)uVar1 + 0x3f >> 6) - 1;
  *(ulong *)(uVar3 + (ulong)uVar1 * 8) = *(ulong *)(uVar3 + (ulong)uVar1 * 8) & uVar2;
  return param_1;
}

