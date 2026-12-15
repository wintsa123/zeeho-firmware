// 功能：功能未能确认；检查条件 param_1 < 0x43e0000000000000。
// rea decompile_all
// name: FUN_004b7720
// address: 0x4b7720
// body: available
// range: 0x4b7720-0x4b77b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b7720(ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(param_1 >> 0x34);
  uVar2 = 0x43d - uVar3;
  if (uVar2 < 0x40) {
    uVar1 = (param_1 & 0xfffffffffffff) * 0x400 + 0x4000000000000000;
    return ((uVar1 >> ((ulong)uVar2 & 0x3f) & 1) +
            *(long *)(&DAT_011bfa40 + (param_2 & 0xffffffff) * 8) >> ((ulong)(uVar3 - 0x3fe) & 0x3f)
           ) + uVar1 >> ((ulong)uVar2 & 0x3f);
  }
  if (0x43efffffffffffff < param_1) {
    return -(ulong)(param_1 < 0x7ff0000000000001);
  }
  if (param_1 < 0x43e0000000000000) {
    return *(long *)(
                    " !!!!!!!!!!!!!!\"11111111111111111111111111111111111111111111111111111112BCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCJSbccccccccccccccdssssssssssssssssssssssssssssssssssssssssssssssssssssssst"
                    + (param_2 & 0xffffffff) * 8 + 200) - param_1 >> 0x3f;
  }
  return param_1 << 0xb | 0x8000000000000000;
}

